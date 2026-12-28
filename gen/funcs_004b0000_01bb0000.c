#define LIFTED 1
#include "rt.h"
void F_1b71a30(CPU* __restrict);
void F_1b74bb0(CPU* __restrict);
void F_1b82cf0(CPU* __restrict);
void F_1b830a0(CPU* __restrict);
void F_1b90420(CPU* __restrict);
void F_1b90500(CPU* __restrict);
void F_1b90570(CPU* __restrict);
void F_1b90620(CPU* __restrict);
void F_1b90670(CPU* __restrict);
void F_1b906e0(CPU* __restrict);
void F_1b90720(CPU* __restrict);
void F_1b90750(CPU* __restrict);
void F_1b907b0(CPU* __restrict);
void F_1b90a30(CPU* __restrict);
void F_1b90a50(CPU* __restrict);
void F_1b90ae0(CPU* __restrict);
void F_1b90b50(CPU* __restrict);
void F_1b90c60(CPU* __restrict);
void F_1b90ca0(CPU* __restrict);
void F_1b90cc0(CPU* __restrict);
void F_1b90cf0(CPU* __restrict);
void F_1b90e10(CPU* __restrict);
void F_1b90eb0(CPU* __restrict);
void F_1b90f70(CPU* __restrict);
void F_1b91bb0(CPU* __restrict);
void F_1b922f0(CPU* __restrict);
void F_1b92ed0(CPU* __restrict);
void F_1b93bd0(CPU* __restrict);
void F_1b940f0(CPU* __restrict);
void F_1bb0090(CPU* __restrict);
void F_1bb0120(CPU* __restrict);
void F_1bb0140(CPU* __restrict);
void F_1bb0490(CPU* __restrict);
void F_1bb04c0(CPU* __restrict);
void F_1bb0540(CPU* __restrict);
void F_1bb0560(CPU* __restrict);
void F_1bb0660(CPU* __restrict);
void F_1bb0730(CPU* __restrict);
void F_1bb07c0(CPU* __restrict);
void F_1bb07e0(CPU* __restrict);
void F_1bb1eb0(CPU* __restrict);
void F_1bb1ef0(CPU* __restrict);
void F_1bb1f60(CPU* __restrict);
void F_1bb2060(CPU* __restrict);
void F_1bb26c0(CPU* __restrict);
void F_1bb2de0(CPU* __restrict);
void F_1bb32f0(CPU* __restrict);
void F_1bb3560(CPU* __restrict);
void F_1bb3790(CPU* __restrict);
void F_1bb3f10(CPU* __restrict);
void F_1bb3f30(CPU* __restrict);
void F_1bb4010(CPU* __restrict);
void F_1bb40e0(CPU* __restrict);
void F_1bb4120(CPU* __restrict);
void F_1bb4140(CPU* __restrict);
void F_1bb4260(CPU* __restrict);
void F_1bb4480(CPU* __restrict);
void F_1bb44a0(CPU* __restrict);
void F_1bb46e0(CPU* __restrict);
void F_1bb4740(CPU* __restrict);
void F_1bb4760(CPU* __restrict);
void F_1bb48a0(CPU* __restrict);
void F_1bb48c0(CPU* __restrict);
void F_1bb4e30(CPU* __restrict);
void F_1bb6140(CPU* __restrict);
void F_1bb6150(CPU* __restrict);
void F_1bb6190(CPU* __restrict);
void F_1bb6260(CPU* __restrict);
void F_1bb6310(CPU* __restrict);
void F_1bb6320(CPU* __restrict);
void F_1bb63c0(CPU* __restrict);
void F_1bb6400(CPU* __restrict);
void F_1bb6420(CPU* __restrict);
void F_1bb6fd0(CPU* __restrict);
void F_1bb7310(CPU* __restrict);
void F_1bb7330(CPU* __restrict);
void F_1bb73a0(CPU* __restrict);
void F_1bb74f0(CPU* __restrict);
void F_1bb78d0(CPU* __restrict);
void F_1bb7af0(CPU* __restrict);
void F_1bb7b00(CPU* __restrict);
void F_1bb7b40(CPU* __restrict);
void F_1bb7b50(CPU* __restrict);
void F_1bb7b80(CPU* __restrict);
void F_1bb7b90(CPU* __restrict);
void F_1bb7bd0(CPU* __restrict);
void F_1bb7be0(CPU* __restrict);
void F_1bb7c00(CPU* __restrict);
void F_1bb7d20(CPU* __restrict);
void F_1bb7d80(CPU* __restrict);
void F_1bb7df0(CPU* __restrict);
void F_1bb7ee0(CPU* __restrict);
void F_1bb7f30(CPU* __restrict);
void F_1bb7fa0(CPU* __restrict);
void F_1bb8160(CPU* __restrict);
void F_1bbe5b0(CPU* __restrict);
void F_1bbe670(CPU* __restrict);
void F_1be73d0(CPU* __restrict);
void F_1be73f0(CPU* __restrict);
void F_1be7650(CPU* __restrict);
void F_1be7780(CPU* __restrict);
void F_1be7830(CPU* __restrict);
void F_1be7940(CPU* __restrict);
void F_1be7980(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd3ab4(CPU* __restrict);
void F_1cd9804(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1ce48b0(CPU* __restrict);
void F_501fa0(CPU* __restrict);
void F_81daa0(CPU* __restrict);
void F_828ab0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1bb0090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x3_ = c->x[3];
L_1bb0090:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(11) = R(9);
    if (CC_E(&F)) {
    R(10) = R(0);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb00dc; }
    goto L_1bb00a8;
L_1bb00a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb00c7; }
    goto L_1bb00ad;
L_1bb00ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb010d; }
    goto L_1bb00b2;
L_1bb00b2:
    R(0) = (uint32_t)(LD32((R(10)+0x1e4ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(10)+0x1e4ull), 4);
    goto L_1bb00ef;
L_1bb00c7:
    R(0) = (uint32_t)(LD32((R(10)+0x1e0ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(10)+0x1e0ull), 4);
    goto L_1bb00ef;
L_1bb00dc:
    R(0) = (uint32_t)(LD32((R(10)+0x1e8ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(10)+0x1e8ull), 4);
    goto L_1bb00ef;
L_1bb00ef:
    x_CVTPS2PD(&x3_, x3_);
    R(8) = 0x1d3de14ull;
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(11);
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x1bb010bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bb010d;
L_1bb010d:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[3] = x3_; return;
}

void F_1bb0120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_1bb0120:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = R(0);
    }
    R(1) = R(10);
    c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; TAIL F_1bb0140(c); return;
}

void F_1bb0140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1bb0140:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)+0x1ecull), 4);
    R(7) = R(8);
    x3_ = XLD((R(1)+0x1e0ull), 4);
    R(11) = R(2);
    XSTS((R(4)+0x20ull), x6_, 16);
    R(10) = R(1);
    x6_ = XLD((R(1)+0x1e4ull), 4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb0475; }
    goto L_1bb0175;
L_1bb0175:
    R(0) = (uint32_t)(LD16((R(10)+0x48ull)));
    R(2) = (uint32_t)(0x1ull);
    STS64((R(4)+0x48ull), R(5));
    R(5) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x60ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb01bb; }
    goto L_1bb0193;
L_1bb0193:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = R(11);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1bb01a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(5) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_1bb01bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb0470; }
    goto L_1bb01c4;
L_1bb01c4:
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x5_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x50ull), R(6));
    R(6) = (uint32_t)(0x1ull);
    STS64((R(4)+0x58ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1bb01f0;
L_1bb01f0:
    x0_ = XLD((R(10)+0x1f0ull), 4);
    x_SUBSS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    XST((R(10)+0x1f0ull), x0_, 4);
    if (CC_AE(&F)) { goto L_1bb0214; }
    goto L_1bb020b;
L_1bb020b:
    XST((R(10)+0x1f0ull), x3_, 4);
    goto L_1bb0214;
L_1bb0214:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1bb02df; }
    goto L_1bb0220;
L_1bb0220:
    R(9) = (uint32_t)(LD16((R(10)+0x48ull)));
    R(3) = (uint32_t)((R(5)+0xfffffffffffffffdull));
    R(2) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    goto L_1bb0230;
L_1bb0230:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb0257; }
    goto L_1bb0235;
L_1bb0235:
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLD((R(11)+R(0)*4), 4);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x1f0ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1bb0257; }
    goto L_1bb024e;
L_1bb024e:
    XST((R(10)+0x1f0ull), x0_, 4);
    goto L_1bb0257;
L_1bb0257:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb027e; }
    goto L_1bb025e;
L_1bb025e:
    R(0) = (uint32_t)((R(6)+R(8)));
    x0_ = XLD((R(11)+R(0)*4), 4);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x1f0ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1bb027e; }
    goto L_1bb0275;
L_1bb0275:
    XST((R(10)+0x1f0ull), x0_, 4);
    goto L_1bb027e;
L_1bb027e:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb02a7; }
    goto L_1bb0285;
L_1bb0285:
    R(0) = (uint32_t)((R(8)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLD((R(11)+R(0)*4), 4);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x1f0ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1bb02a7; }
    goto L_1bb029e;
L_1bb029e:
    XST((R(10)+0x1f0ull), x0_, 4);
    goto L_1bb02a7;
L_1bb02a7:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb02d0; }
    goto L_1bb02ae;
L_1bb02ae:
    R(0) = (uint32_t)((R(8)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLD((R(11)+R(0)*4), 4);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x1f0ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1bb02d0; }
    goto L_1bb02c7;
L_1bb02c7:
    XST((R(10)+0x1f0ull), x0_, 4);
    goto L_1bb02d0;
L_1bb02d0:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1bb02d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1bb0230; }
    goto L_1bb02df;
L_1bb02df:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1bb0324; }
    goto L_1bb02e4;
L_1bb02e4:
    R(9) = (uint32_t)(LD16((R(10)+0x48ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    goto L_1bb02f3;
L_1bb02f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb031a; }
    goto L_1bb02f8;
L_1bb02f8:
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLD((R(11)+R(0)*4), 4);
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x1f0ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1bb031a; }
    goto L_1bb0311;
L_1bb0311:
    XST((R(10)+0x1f0ull), x0_, 4);
    goto L_1bb031a;
L_1bb031a:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1bb0322ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1bb02f3; }
    goto L_1bb0324;
L_1bb0324:
    x1_ = x5_;
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_DIVSS(&x1_, XLD((R(10)+0x1f0ull), 4));
    x_MINSS(&x1_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1bb040e; }
    goto L_1bb033f;
L_1bb033f:
    R(2) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(0)*4));
    goto L_1bb0360;
L_1bb0360:
    R(0) = (uint32_t)(LD16((R(10)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    if (CC_NE(&F)) { goto L_1bb0378; }
    goto L_1bb036d;
L_1bb036d:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+R(0)*4)));
    ST32((R(7)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_1bb0386;
L_1bb0378:
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(11)+R(0)*4), 4));
    XST((R(7)+R(0)*4), x0_, 4);
    goto L_1bb0386;
L_1bb0386:
    R(0) = (uint32_t)(LD16((R(10)+0x48ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb039d; }
    goto L_1bb0391;
L_1bb0391:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD32((R(11)+R(1)*4)));
    ST32((R(7)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_1bb03ae;
L_1bb039d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(11)+R(0)*4), 4));
    XST((R(7)+R(0)*4), x0_, 4);
    goto L_1bb03ae;
L_1bb03ae:
    R(0) = (uint32_t)(LD16((R(10)+0x48ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(8)+0x1ull));
    if (CC_NE(&F)) { goto L_1bb03c8; }
    goto L_1bb03bd;
L_1bb03bd:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+R(0)*4)));
    ST32((R(7)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_1bb03d6;
L_1bb03c8:
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(11)+R(0)*4), 4));
    XST((R(7)+R(0)*4), x0_, 4);
    goto L_1bb03d6;
L_1bb03d6:
    R(0) = (uint32_t)(LD16((R(10)+0x48ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(8)+0x2ull));
    if (CC_NE(&F)) { goto L_1bb03f0; }
    goto L_1bb03e5;
L_1bb03e5:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+R(0)*4)));
    ST32((R(7)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_1bb03fe;
L_1bb03f0:
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(11)+R(0)*4), 4));
    XST((R(7)+R(0)*4), x0_, 4);
    goto L_1bb03fe;
L_1bb03fe:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1bb0408ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1bb0360; }
    goto L_1bb040e;
L_1bb040e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1bb0455; }
    goto L_1bb0412;
L_1bb0412:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1bb0428;
L_1bb0428:
    R(0) = (uint32_t)(LD16((R(10)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb043b; }
    goto L_1bb0431;
L_1bb0431:
    R(0) = (uint32_t)(LD32((R(11)+R(8)*4)));
    ST32((R(7)+R(8)*4), (uint64_t)(uint32_t)R(0));
    goto L_1bb044a;
L_1bb043b:
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(11)+R(8)*4), 4));
    XST((R(7)+R(8)*4), x0_, 4);
    goto L_1bb044a;
L_1bb044a:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1bb0453ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1bb0428; }
    goto L_1bb0455;
L_1bb0455:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1bb045bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1bb01f0; }
    goto L_1bb0461;
L_1bb0461:
    R(14) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_1bb0470;
L_1bb0470:
    R(5) = LDS64((R(4)+0x48ull));
    goto L_1bb0475;
L_1bb0475:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1bb0490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1bb0490:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(2);
    }
    ST32((R(0)+0x1f4ull), 0x3f800000ull);
    ST32((R(0)+0x1f0ull), 0x3f800000ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1bb04c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1bb04c0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(8) = R(0);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb04f1; }
    goto L_1bb04d1;
L_1bb04d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb04e6; }
    goto L_1bb04d6;
L_1bb04d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb04fa; }
    goto L_1bb04db;
L_1bb04db:
    XST((R(8)+0x1e4ull), x2_, 4);
    goto L_1bb04fa;
L_1bb04e6:
    XST((R(8)+0x1e0ull), x2_, 4);
    goto L_1bb04fa;
L_1bb04f1:
    XST((R(8)+0x1e8ull), x2_, 4);
    goto L_1bb04fa;
L_1bb04fa:
    x2_ = XLD((R(8)+0x1e8ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_1bb0531; }
    goto L_1bb050b;
L_1bb050b:
    x1_ = XLD((R(8)+0x1f8ull), 4);
    x0_ = XLDS(0x1f6e018ull, 4);
    x_CVTDQ2PS(&x1_, x1_);
    x_MULSS(&x1_, x2_);
    x_DIVSS(&x0_, x1_);
    XST((R(8)+0x1ecull), x0_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1bb0531:
    ST32((R(8)+0x1ecull), 0x3f800000ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1bb0540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1bb0540:
    R(0) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; TAIL F_1bb0560(c); return;
}

void F_1bb0560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1bb0560:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64(0x20b4960ull, R(0));
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    ST32((R(1)+0x1e4ull), 0x3e4ccccdull);
    ST32((R(1)+0x1e8ull), 0x3f800000ull);
    { uint64_t a_ = LD32((R(1)+0x108ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb05db; }
    goto L_1bb05a2;
L_1bb05a2:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1bb05b0;
L_1bb05b0:
    R(0) = LD64((R(3)+0x110ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = LD64((R(3)));
    R(1) = R(3);
    x2_ = XLD((R(0)+R(6)+0x8ull), 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x68ull)); R(4) -= 8; STS64(R(4), 0x1bb05c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb063e; }
    goto L_1bb05cd;
L_1bb05cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x108ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1bb05d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1bb05b0; }
    goto L_1bb05db;
L_1bb05db:
    R(0) = (R(3)+0x1f8ull);
    R(1) = (uint32_t)(0x10ull);
    goto L_1bb05f0;
L_1bb05f0:
    ST64((R(0)), R(5));
    ST64((R(0)+0x80ull), R(5));
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1bb0602ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1bb05f0; }
    goto L_1bb0604;
L_1bb0604:
    x1_ = XLD((R(3)+0x1ecull), 4);
    R(1) = R(3);
    x2_ = XLD((R(3)+0x1f0ull), 4);
    x3_ = XLD((R(3)+0x1f4ull), 4);
    XST((R(3)+0x1e0ull), x1_, 4);
    XST((R(3)+0x1e4ull), x2_, 4);
    XST((R(3)+0x1e8ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x1bb063cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1bb1f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bb063e;
L_1bb063e:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1bb0660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1bb0660:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x20b6ee0ull;
    R(8) = (uint32_t)(0xd0ull);
    R(4) -= 8; STS64(R(4), 0x1bb0678ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = 0x1d3f098ull;
    R(1) = 0x20b6ee0ull;
    R(4) -= 8; STS64(R(4), 0x1bb068bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1b90570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x1bb07c0ull;
    ST32(0x20b6f00ull, 0x10100ull);
    ST64(0x20b6f20ull, R(1));
    R(0) = 0x1bb0540ull;
    R(1) = 0x20b6e30ull;
    ST64(0x20b6f08ull, R(0));
    ST64(0x20b6f38ull, R(1));
    R(0) = 0x1bb1eb0ull;
    R(1) = 0x1bb1ef0ull;
    ST64(0x20b6f18ull, R(0));
    ST64(0x20b6f40ull, R(1));
    R(0) = 0x20b6ee0ull;
    R(1) = 0x1bb0730ull;
    ST32(0x20b6f30ull, 0x3ull);
    ST64(0x20b6f48ull, R(1));
    R(1) = 0x501fa0ull;
    ST64(0x20b6fa0ull, R(1));
    ST32(0x20b6f84ull, 0xaull);
    ST64(0x20b6f88ull, 0x310ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1bb0730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x3_ = c->x[3];
L_1bb0730:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(11) = R(9);
    if (CC_E(&F)) {
    R(10) = R(0);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb077c; }
    goto L_1bb0748;
L_1bb0748:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb0767; }
    goto L_1bb074d;
L_1bb074d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb07ad; }
    goto L_1bb0752;
L_1bb0752:
    R(0) = (uint32_t)(LD32((R(10)+0x1f4ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(10)+0x1f4ull), 4);
    goto L_1bb078f;
L_1bb0767:
    R(0) = (uint32_t)(LD32((R(10)+0x1f0ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(10)+0x1f0ull), 4);
    goto L_1bb078f;
L_1bb077c:
    R(0) = (uint32_t)(LD32((R(10)+0x1ecull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    x3_ = XLD((R(10)+0x1ecull), 4);
    goto L_1bb078f;
L_1bb078f:
    x_CVTPS2PD(&x3_, x3_);
    R(8) = 0x1d3de14ull;
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(11);
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x1bb07abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bb07ad;
L_1bb07ad:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[3] = x3_; return;
}

void F_1bb07c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_1bb07c0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = R(0);
    }
    R(1) = R(10);
    c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; TAIL F_1bb07e0(c); return;
}

void F_1bb07e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1bb07e0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(7) = R(8);
    R(15) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb1ddb; }
    goto L_1bb0805;
L_1bb0805:
    ST64((R(0)+0x20ull), R(12));
    R(12) = (uint32_t)(0x1ull);
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(13) = (uint32_t)(LDS32((R(4)+0x1b0ull)));
    R(0) = (uint32_t)(LD16((R(3)+0x48ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb084b; }
    goto L_1bb082d;
L_1bb082d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(2) = R(15);
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1bb0846ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1bb1dcb;
L_1bb084b:
    x1_ = XLD((R(3)+0x1ecull), 4);
    rt_ucomi(&F, x1_.f[0], (XLD((R(3)+0x1e0ull), 4)).f[0]);
    XSTS((R(4)+0x130ull), x8_, 16);
    XSTS((R(4)+0x120ull), x9_, 16);
    XSTS((R(4)+0x110ull), x10_, 16);
    XSTS((R(4)+0x100ull), x11_, 16);
    XSTS((R(4)+0xe0ull), x13_, 16);
    XSTS((R(4)+0xd0ull), x14_, 16);
    XSTS((R(4)+0xc0ull), x15_, 16);
    if (CC_NE(&F)) { goto L_1bb08bd; }
    goto L_1bb089b;
L_1bb089b:
    x0_ = XLD((R(3)+0x1f0ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x1e4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1bb08bd; }
    goto L_1bb08ac;
L_1bb08ac:
    x0_ = XLD((R(3)+0x1f4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x1e8ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1bb08ed; }
    goto L_1bb08bd;
L_1bb08bd:
    x2_ = XLD((R(3)+0x1f0ull), 4);
    R(1) = R(3);
    x3_ = XLD((R(3)+0x1f4ull), 4);
    XST((R(3)+0x1e4ull), x2_, 4);
    XST((R(3)+0x1e8ull), x3_, 4);
    XST((R(3)+0x1e0ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1bb08edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1bb1f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1bb08ed;
L_1bb08ed:
    x13_ = XLDS(0x1f6db88ull, 4);
    x5_ = XLD(0x20b6fb0ull, 4);
    x11_ = XLDS(0x1f70010ull, 4);
    x14_ = XLD((R(3)+0x2fcull), 4);
    x_XORPS(&x5_, x11_);
    x15_ = XLD((R(3)+0x300ull), 4);
    x8_ = XLD((R(3)+0x304ull), 4);
    x9_ = XLD((R(3)+0x308ull), 4);
    x10_ = XLD((R(3)+0x30cull), 4);
    XSTS((R(4)+0x150ull), x6_, 16);
    XSTS((R(4)+0x140ull), x7_, 16);
    XSTS((R(4)+0x88ull), x14_, 4);
    XSTS((R(4)+0x54ull), x15_, 4);
    XSTS((R(4)+0x24ull), x8_, 4);
    XSTS((R(4)+0x60ull), x9_, 4);
    XSTS((R(4)+0x198ull), x10_, 4);
    XST(0x20b6fb0ull, x5_, 4);
    XSTS((R(4)+0xf0ull), x12_, 16);
    x_DIVSS(&x13_, XLD((R(3)+0x2f8ull), 4));
    XSTS((R(4)+0x8cull), x13_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb0bf8; }
    goto L_1bb099e;
L_1bb099e:
    { uint64_t a_ = LD8((R(3)+0x48ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb1c7c; }
    goto L_1bb09a8;
L_1bb09a8:
    x12_ = XLD((R(3)+0x1f8ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLD((R(3)+0x1fcull), 4);
    x7_ = XLD((R(3)+0x278ull), 4);
    x6_ = XLD((R(3)+0x27cull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1bb0b4f; }
    goto L_1bb09d7;
L_1bb09d7:
    R(2) = R(15);
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffcull));
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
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
    R(1) = (R(7)+0x4ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_1bb0a00;
L_1bb0a00:
    x_MULSS(&x6_, x15_);
    x1_ = x5_;
    x_ADDSS(&x1_, XLD((R(2)+R(1)+0xfffffffffffffffcull), 4));
    x_XORPS(&x5_, XLDS(0x1f70010ull, 16));
    x0_ = x12_;
    x_MULSS(&x0_, x9_);
    x2_ = x5_;
    x_XORPS(&x5_, XLDS(0x1f70010ull, 16));
    x3_ = x1_;
    x_MULSS(&x11_, x10_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x12_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x7_, x15_);
    x_ADDSS(&x3_, x11_);
    x11_ = x5_;
    x_SUBSS(&x3_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x3_, x6_);
    x_MULSS(&x3_, x13_);
    XST((R(1)+0xfffffffffffffffcull), x3_, 4);
    x_ADDSS(&x2_, XLD((R(2)+R(1)), 4));
    x4_ = x2_;
    x_MULSS(&x4_, x8_);
    x_ADDSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x4_, x12_);
    x_SUBSS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x4_, x7_);
    x_MULSS(&x4_, x13_);
    XST((R(1)), x4_, 4);
    x_ADDSS(&x11_, XLD((R(2)+R(1)+0x4ull), 4));
    x6_ = x11_;
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x4_, x15_);
    x_ADDSS(&x6_, x1_);
    x_SUBSS(&x6_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x6_, x3_);
    x3_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x5_, x3_);
    x12_ = x5_;
    x_XORPS(&x5_, x3_);
    x_MULSS(&x6_, x13_);
    XST((R(1)+0x4ull), x6_, 4);
    x_ADDSS(&x12_, XLD((R(2)+R(1)+0x8ull), 4));
    x7_ = x12_;
    x_MULSS(&x7_, x8_);
    x_ADDSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x7_, x2_);
    x_SUBSS(&x7_, x0_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x7_, x13_);
    XST((R(1)+0x8ull), x7_, 4);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb0b3full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb0a00; }
    goto L_1bb0b45;
L_1bb0b45:
    XST(0x20b6fb0ull, x5_, 4);
    goto L_1bb0b57;
L_1bb0b4f:
    x3_ = XLDS(0x1f70010ull, 4);
    goto L_1bb0b57;
L_1bb0b57:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1bb0bd1; }
    goto L_1bb0b5c;
L_1bb0b5c:
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (R(7)+R(9)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1bb0b69;
L_1bb0b69:
    x1_ = x5_;
    x_MULSS(&x11_, x10_);
    x_ADDSS(&x1_, XLD((R(1)+R(15)), 4));
    x0_ = x12_;
    x_MULSS(&x6_, x15_);
    x_MULSS(&x0_, x9_);
    x_XORPS(&x5_, x3_);
    x2_ = x1_;
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x11_);
    x11_ = x12_;
    x12_ = x1_;
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x2_, x6_);
    x6_ = x7_;
    x_MULSS(&x2_, x13_);
    XST((R(1)), x2_, 4);
    x7_ = x2_;
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb0bc7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb0b69; }
    goto L_1bb0bc9;
L_1bb0bc9:
    XST(0x20b6fb0ull, x5_, 4);
    goto L_1bb0bd1;
L_1bb0bd1:
    XST((R(3)+0x1f8ull), x12_, 4);
    XST((R(3)+0x1fcull), x11_, 4);
    XST((R(3)+0x278ull), x7_, 4);
    XST((R(3)+0x27cull), x6_, 4);
    goto L_1bb1d73;
L_1bb0bf8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb0dd1; }
    goto L_1bb0c02;
L_1bb0c02:
    R(0) = (uint32_t)(LD8((R(3)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb1c7c; }
    goto L_1bb0c10;
L_1bb0c10:
    x0_ = XLD((R(3)+0x280ull), 4);
    x1_ = XLD((R(3)+0x1f8ull), 4);
    x2_ = XLD((R(3)+0x200ull), 4);
    x3_ = XLD((R(3)+0x278ull), 4);
    x6_ = XLD((R(3)+0x1fcull), 4);
    x7_ = XLD((R(3)+0x204ull), 4);
    x12_ = XLD((R(3)+0x27cull), 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = XLD((R(3)+0x284ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x198ull), x1_, 4);
    XSTS((R(4)+0x5cull), x2_, 4);
    XSTS((R(4)+0x20ull), x3_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb0d85; }
    goto L_1bb0c7b;
L_1bb0c7b:
    goto L_1bb0c80;
L_1bb0c80:
    x0_ = x1_;
    x_MULSS(&x12_, x15_);
    x_MULSS(&x0_, x9_);
    x3_ = x5_;
    x_ADDSS(&x3_, XLD((R(15)), 4));
    x2_ = x5_;
    x_MULSS(&x6_, x10_);
    x_ADDSS(&x2_, XLD((R(15)+0x4ull), 4));
    x_MULSS(&x7_, x10_);
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x4_ = x3_;
    x_XORPS(&x5_, x11_);
    x_MULSS(&x4_, x8_);
    x1_ = x2_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x4_, x6_);
    x_SUBSS(&x4_, x0_);
    x_SUBSS(&x4_, x12_);
    x12_ = XLDS((R(4)+0x5cull), 4);
    x0_ = x12_;
    XSTS((R(4)+0x5cull), x2_, 4);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x4_, x13_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x24ull), 4);
    x_MULSS(&x0_, x14_);
    XST((R(7)), x4_, 4);
    x_ADDSS(&x1_, x7_);
    x7_ = x12_;
    x12_ = XLDS((R(4)+0x20ull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x198ull), 4);
    XSTS((R(4)+0x198ull), x3_, 4);
    x6_ = x0_;
    x0_ = XLDS((R(4)+0x24ull), 4);
    x3_ = x4_;
    XSTS((R(4)+0x20ull), x3_, 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x_MULSS(&x1_, x13_);
    XST((R(7)+0x4ull), x1_, 4);
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLDS((R(4)+0x198ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb0d77ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb0c80; }
    goto L_1bb0d7d;
L_1bb0d7d:
    XST(0x20b6fb0ull, x5_, 4);
    goto L_1bb0d85;
L_1bb0d85:
    XST((R(3)+0x1f8ull), x1_, 4);
    x1_ = XLDS((R(4)+0x24ull), 4);
    XST((R(3)+0x280ull), x1_, 4);
    XST((R(3)+0x200ull), x2_, 4);
    XST((R(3)+0x1fcull), x6_, 4);
    XST((R(3)+0x204ull), x7_, 4);
    XST((R(3)+0x278ull), x3_, 4);
    XST((R(3)+0x27cull), x12_, 4);
    XST((R(3)+0x284ull), x0_, 4);
    goto L_1bb1d73;
L_1bb0dd1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb13f3; }
    goto L_1bb0ddb;
L_1bb0ddb:
    R(0) = (uint32_t)(LD8((R(3)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb1c7c; }
    goto L_1bb0de9;
L_1bb0de9:
    x0_ = XLD((R(3)+0x1f8ull), 4);
    x7_ = XLD((R(3)+0x278ull), 4);
    x1_ = XLD((R(3)+0x20cull), 4);
    x2_ = XLD((R(3)+0x214ull), 4);
    x3_ = XLD((R(3)+0x21cull), 4);
    x6_ = XLD((R(3)+0x224ull), 4);
    x8_ = XLD((R(3)+0x284ull), 4);
    x9_ = XLD((R(3)+0x28cull), 4);
    x10_ = XLD((R(3)+0x294ull), 4);
    x11_ = XLD((R(3)+0x29cull), 4);
    x12_ = XLD((R(3)+0x2a4ull), 4);
    x4_ = XLD((R(3)+0x1fcull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(3)+0x200ull), 4);
    XSTS((R(4)+0x40ull), x7_, 4);
    x7_ = XLD((R(3)+0x280ull), 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = XLD((R(3)+0x208ull), 4);
    XSTS((R(4)+0x44ull), x7_, 4);
    x7_ = XLD((R(3)+0x288ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(3)+0x210ull), 4);
    XSTS((R(4)+0x48ull), x7_, 4);
    x7_ = XLD((R(3)+0x290ull), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLD((R(3)+0x218ull), 4);
    XSTS((R(4)+0x4cull), x7_, 4);
    x7_ = XLD((R(3)+0x298ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(3)+0x220ull), 4);
    XSTS((R(4)+0x50ull), x7_, 4);
    x7_ = XLD((R(3)+0x2a0ull), 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = XLD((R(3)+0x204ull), 4);
    XSTS((R(4)+0x54ull), x7_, 4);
    x7_ = XLD((R(3)+0x27cull), 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    XSTS((R(4)+0x58ull), x7_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x6cull), x3_, 4);
    XSTS((R(4)+0x68ull), x6_, 4);
    XSTS((R(4)+0x84ull), x8_, 4);
    XSTS((R(4)+0x80ull), x9_, 4);
    XSTS((R(4)+0x7cull), x10_, 4);
    XSTS((R(4)+0x78ull), x11_, 4);
    XSTS((R(4)+0x64ull), x12_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb12db; }
    goto L_1bb0f4c;
L_1bb0f4c:
    R(1) = (R(7)+0x8ull);
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(15)+0x8ull);
    goto L_1bb0f60;
L_1bb0f60:
    x1_ = XLDS((R(4)+0x24ull), 4);
    x11_ = x5_;
    x2_ = XLDS((R(4)+0x60ull), 4);
    x9_ = x5_;
    x3_ = XLDS((R(4)+0x198ull), 4);
    x8_ = x5_;
    x_ADDSS(&x11_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x9_, XLD((R(0)), 4));
    x_ADDSS(&x8_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x4_, x3_);
    x7_ = x5_;
    x_ADDSS(&x7_, XLD((R(0)+0x8ull), 4));
    x10_ = x5_;
    x6_ = x5_;
    x5_ = XLDS((R(4)+0x28ull), 4);
    x12_ = x11_;
    x_ADDSS(&x10_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0xcull), 4));
    x0_ = x5_;
    x_MULSS(&x12_, x1_);
    x_MULSS(&x0_, x2_);
    x5_ = x10_;
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x12_, x4_);
    x4_ = x9_;
    x_MULSS(&x4_, x1_);
    x_SUBSS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x12_, x13_);
    x0_ = XLDS((R(4)+0x5cull), 4);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x84ull), 4);
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x5_, x13_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, x3_);
    x3_ = x8_;
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x80ull), 4);
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x0_, x2_);
    x2_ = x7_;
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, x13_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x198ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x7cull), 4);
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x13_);
    x0_ = XLDS((R(4)+0x6cull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x198ull), 4));
    x1_ = x6_;
    x_MULSS(&x1_, XLDS((R(4)+0x24ull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(1)+0xfffffffffffffffcull), x5_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x0_, x14_);
    XST((R(1)), x4_, 4);
    XST((R(7)+R(0)+0xfffffffffffffff8ull), x12_, 4);
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SUBSS(&x2_, x0_);
    XST((R(1)+0x4ull), x3_, 4);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x2_, x13_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x198ull), 4));
    XST((R(1)+0x8ull), x2_, 4);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x0_, x14_);
    x14_ = XLDS((R(4)+0x30ull), 4);
    XSTS((R(4)+0x20ull), x14_, 4);
    x14_ = XLDS((R(4)+0x34ull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x64ull), 4);
    x_MULSS(&x0_, x15_);
    XSTS((R(4)+0x70ull), x14_, 4);
    x14_ = XLDS((R(4)+0x38ull), 4);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x6cull), x14_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x14_ = XLDS((R(4)+0x3cull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x1_, x13_);
    XSTS((R(4)+0x34ull), x8_, 4);
    x8_ = XLDS((R(4)+0x44ull), 4);
    XSTS((R(4)+0x44ull), x5_, 4);
    x5_ = XLD(0x20b6fb0ull, 4);
    x_XORPS(&x5_, XLDS(0x1f70010ull, 16));
    XST((R(1)+0xcull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x28ull), x11_, 4);
    x11_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(4)+0x2cull), x10_, 4);
    x10_ = XLDS((R(4)+0x4cull), 4);
    XSTS((R(4)+0x30ull), x9_, 4);
    x9_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x38ull), x7_, 4);
    x7_ = XLDS((R(4)+0x40ull), 4);
    XSTS((R(4)+0x3cull), x6_, 4);
    x6_ = XLDS((R(4)+0x54ull), 4);
    XSTS((R(4)+0x68ull), x14_, 4);
    x14_ = XLDS((R(4)+0x88ull), 4);
    XSTS((R(4)+0x48ull), x4_, 4);
    x4_ = XLDS((R(4)+0x74ull), 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    XSTS((R(4)+0x58ull), x7_, 4);
    XSTS((R(4)+0x84ull), x8_, 4);
    XSTS((R(4)+0x80ull), x9_, 4);
    XSTS((R(4)+0x7cull), x10_, 4);
    XSTS((R(4)+0x78ull), x11_, 4);
    XSTS((R(4)+0x64ull), x6_, 4);
    XSTS((R(4)+0x40ull), x12_, 4);
    XSTS((R(4)+0x4cull), x3_, 4);
    XSTS((R(4)+0x50ull), x2_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    XST(0x20b6fb0ull, x5_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb12b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb0f60; }
    goto L_1bb12bc;
L_1bb12bc:
    x1_ = XLDS((R(4)+0x20ull), 4);
    x2_ = XLDS((R(4)+0x70ull), 4);
    x3_ = XLDS((R(4)+0x6cull), 4);
    x6_ = XLDS((R(4)+0x68ull), 4);
    x12_ = XLDS((R(4)+0x64ull), 4);
    goto L_1bb12db;
L_1bb12db:
    x5_ = XLDS((R(4)+0x28ull), 4);
    x14_ = XLDS((R(4)+0x34ull), 4);
    XST((R(3)+0x204ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(3)+0x278ull), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XST((R(3)+0x280ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XST((R(3)+0x288ull), x0_, 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    XST((R(3)+0x290ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    XST((R(3)+0x1f8ull), x5_, 4);
    x5_ = XLDS((R(4)+0x2cull), 4);
    XST((R(3)+0x210ull), x14_, 4);
    x14_ = XLDS((R(4)+0x38ull), 4);
    XST((R(3)+0x298ull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    XST((R(3)+0x200ull), x5_, 4);
    x5_ = XLDS((R(4)+0x30ull), 4);
    XST((R(3)+0x218ull), x14_, 4);
    x14_ = XLDS((R(4)+0x3cull), 4);
    XST((R(3)+0x2a0ull), x0_, 4);
    XST((R(3)+0x208ull), x5_, 4);
    XST((R(3)+0x220ull), x14_, 4);
    XST((R(3)+0x1fcull), x4_, 4);
    XST((R(3)+0x20cull), x1_, 4);
    XST((R(3)+0x214ull), x2_, 4);
    XST((R(3)+0x21cull), x3_, 4);
    XST((R(3)+0x224ull), x6_, 4);
    XST((R(3)+0x27cull), x7_, 4);
    XST((R(3)+0x284ull), x8_, 4);
    XST((R(3)+0x28cull), x9_, 4);
    XST((R(3)+0x294ull), x10_, 4);
    XST((R(3)+0x29cull), x11_, 4);
    XST((R(3)+0x2a4ull), x12_, 4);
    goto L_1bb1d73;
L_1bb13f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb1c7c; }
    goto L_1bb13fd;
L_1bb13fd:
    { uint64_t a_ = LD8((R(3)+0x48ull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb1c7c; }
    goto L_1bb1407;
L_1bb1407:
    x5_ = XLD((R(3)+0x278ull), 4);
    x0_ = XLD((R(3)+0x1f8ull), 4);
    x1_ = XLD((R(3)+0x20cull), 4);
    x3_ = XLD((R(3)+0x214ull), 4);
    x4_ = XLD((R(3)+0x21cull), 4);
    x6_ = XLD((R(3)+0x224ull), 4);
    x7_ = XLD((R(3)+0x22cull), 4);
    x8_ = XLD((R(3)+0x234ull), 4);
    x9_ = XLD((R(3)+0x27cull), 4);
    x10_ = XLD((R(3)+0x284ull), 4);
    x11_ = XLD((R(3)+0x28cull), 4);
    x12_ = XLD((R(3)+0x294ull), 4);
    x13_ = XLD((R(3)+0x29cull), 4);
    x14_ = XLD((R(3)+0x2a4ull), 4);
    x15_ = XLD((R(3)+0x2acull), 4);
    x2_ = XLD((R(3)+0x1fcull), 4);
    XSTS((R(4)+0x30ull), x5_, 4);
    x5_ = XLD((R(3)+0x280ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(3)+0x200ull), 4);
    XSTS((R(4)+0x2cull), x5_, 4);
    x5_ = XLD((R(3)+0x288ull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLD((R(3)+0x208ull), 4);
    XSTS((R(4)+0x28ull), x5_, 4);
    x5_ = XLD((R(3)+0x290ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(3)+0x210ull), 4);
    XSTS((R(4)+0x64ull), x5_, 4);
    x5_ = XLD((R(3)+0x298ull), 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLD((R(3)+0x218ull), 4);
    XSTS((R(4)+0x68ull), x5_, 4);
    x5_ = XLD((R(3)+0x2a0ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(3)+0x220ull), 4);
    XSTS((R(4)+0x6cull), x5_, 4);
    x5_ = XLD((R(3)+0x2a8ull), 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = XLD((R(3)+0x228ull), 4);
    XSTS((R(4)+0x70ull), x5_, 4);
    x5_ = XLD((R(3)+0x2b0ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(3)+0x230ull), 4);
    XSTS((R(4)+0x20ull), x5_, 4);
    x5_ = XLD((R(3)+0x2b4ull), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLD((R(3)+0x204ull), 4);
    XSTS((R(4)+0x5cull), x5_, 4);
    x5_ = XLD(0x20b6fb0ull, 4);
    XSTS((R(4)+0x90ull), x0_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    XSTS((R(4)+0x78ull), x3_, 4);
    XSTS((R(4)+0x7cull), x4_, 4);
    XSTS((R(4)+0x80ull), x6_, 4);
    XSTS((R(4)+0x84ull), x7_, 4);
    XSTS((R(4)+0x58ull), x8_, 4);
    XSTS((R(4)+0x94ull), x9_, 4);
    XSTS((R(4)+0x98ull), x10_, 4);
    XSTS((R(4)+0x9cull), x11_, 4);
    XSTS((R(4)+0xa0ull), x12_, 4);
    XSTS((R(4)+0xa4ull), x13_, 4);
    XSTS((R(4)+0xa8ull), x14_, 4);
    XSTS((R(4)+0xacull), x15_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb1b09; }
    goto L_1bb1600;
L_1bb1600:
    R(1) = (R(7)+0x8ull);
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(15)+0x8ull);
    goto L_1bb1610;
L_1bb1610:
    x4_ = XLDS((R(4)+0x24ull), 4);
    x15_ = x5_;
    x3_ = XLDS((R(4)+0x54ull), 4);
    x14_ = x5_;
    x_MULSS(&x2_, XLDS((R(4)+0x198ull), 4));
    x13_ = x5_;
    x_ADDSS(&x15_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x14_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x13_, XLD((R(0)), 4));
    x12_ = x5_;
    x11_ = x5_;
    x_ADDSS(&x12_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x11_, XLD((R(0)+0x8ull), 4));
    x10_ = x5_;
    x9_ = x5_;
    x_ADDSS(&x10_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x9_, XLD((R(0)+0x10ull), 4));
    x8_ = x5_;
    x1_ = x15_;
    x5_ = XLDS((R(4)+0x50ull), 4);
    x7_ = x14_;
    x_ADDSS(&x8_, XLD((R(0)+0x14ull), 4));
    x0_ = x5_;
    x_MULSS(&x1_, x4_);
    x5_ = XLDS((R(4)+0x60ull), 4);
    x6_ = x13_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x7_, x4_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x6_, x4_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x88ull), 4);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x94ull), 4);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, XLDS((R(4)+0x8cull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x90ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x198ull), 4));
    XSTS((R(4)+0xb4ull), x1_, 4);
    x1_ = XLDS((R(4)+0x8cull), 4);
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x98ull), 4);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x0_, x5_);
    x5_ = x12_;
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x7_, x1_);
    x0_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x198ull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x9cull), 4);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x44ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x6_, x1_);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x198ull), 4));
    x_ADDSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x64ull), 4);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0xa0ull), 4);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x4_ = x11_;
    x_MULSS(&x0_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x7cull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x198ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0xa4ull), 4);
    x_MULSS(&x0_, x3_);
    x3_ = x10_;
    x_MULSS(&x3_, XLDS((R(4)+0x24ull), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x3cull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, x1_);
    x0_ = XLDS((R(4)+0x80ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x198ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x6cull), 4);
    x_MULSS(&x0_, x2_);
    x2_ = x9_;
    x_MULSS(&x2_, XLDS((R(4)+0x24ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0xa8ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x54ull), 4));
    x_SUBSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x1_);
    x0_ = XLDS((R(4)+0x84ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x198ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x88ull), 4));
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0xacull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x54ull), 4));
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x2_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, XLDS((R(4)+0x24ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x198ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x88ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x5cull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x54ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(4)+0xb0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    XSTS((R(4)+0x90ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_MULSS(&x1_, XLDS((R(4)+0x8cull), 4));
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLDS((R(4)+0x44ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = XLDS((R(4)+0x3cull), 4);
    XSTS((R(4)+0x80ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x84ull), x0_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x50ull), x15_, 4);
    XSTS((R(4)+0x4cull), x14_, 4);
    XSTS((R(4)+0x48ull), x13_, 4);
    XSTS((R(4)+0x44ull), x12_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x12_ = XLDS((R(4)+0x64ull), 4);
    x13_ = XLDS((R(4)+0x68ull), 4);
    x14_ = XLDS((R(4)+0x6cull), 4);
    x15_ = XLDS((R(4)+0x70ull), 4);
    XST((R(1)+0x4ull), x5_, 4);
    XSTS((R(4)+0x64ull), x5_, 4);
    x5_ = XLD(0x20b6fb0ull, 4);
    x_XORPS(&x5_, XLDS(0x1f70010ull, 16));
    XST((R(1)+0x10ull), x2_, 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = XLDS((R(4)+0xb4ull), 4);
    XST((R(0)+R(7)+0xfffffffffffffff8ull), x0_, 4);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(1)+0xfffffffffffffffcull), x7_, 4);
    XST((R(1)), x6_, 4);
    XST((R(1)+0x8ull), x4_, 4);
    XST((R(1)+0xcull), x3_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x40ull), x11_, 4);
    x11_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x3cull), x10_, 4);
    x10_ = XLDS((R(4)+0x2cull), 4);
    XSTS((R(4)+0x38ull), x9_, 4);
    x9_ = XLDS((R(4)+0x30ull), 4);
    XSTS((R(4)+0x70ull), x2_, 4);
    x2_ = XLDS((R(4)+0xb0ull), 4);
    XSTS((R(4)+0x34ull), x8_, 4);
    XSTS((R(4)+0x94ull), x9_, 4);
    XSTS((R(4)+0x98ull), x10_, 4);
    XSTS((R(4)+0x9cull), x11_, 4);
    XSTS((R(4)+0xa0ull), x12_, 4);
    XSTS((R(4)+0xa4ull), x13_, 4);
    XSTS((R(4)+0xa8ull), x14_, 4);
    XSTS((R(4)+0xacull), x15_, 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x2cull), x7_, 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    XSTS((R(4)+0x68ull), x4_, 4);
    XSTS((R(4)+0x6cull), x3_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    XST(0x20b6fb0ull, x5_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb1acfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb1610; }
    goto L_1bb1ad5;
L_1bb1ad5:
    x0_ = XLDS((R(4)+0x90ull), 4);
    x1_ = XLDS((R(4)+0x74ull), 4);
    x3_ = XLDS((R(4)+0x78ull), 4);
    x4_ = XLDS((R(4)+0x7cull), 4);
    x6_ = XLDS((R(4)+0x80ull), 4);
    x7_ = XLDS((R(4)+0x84ull), 4);
    x8_ = XLDS((R(4)+0x58ull), 4);
    goto L_1bb1b09;
L_1bb1b09:
    x5_ = XLDS((R(4)+0x50ull), 4);
    XST((R(3)+0x204ull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    XST((R(3)+0x278ull), x0_, 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    XST((R(3)+0x280ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    XST((R(3)+0x1f8ull), x5_, 4);
    x5_ = XLDS((R(4)+0x4cull), 4);
    XST((R(3)+0x288ull), x0_, 4);
    x0_ = XLDS((R(4)+0x64ull), 4);
    XST((R(3)+0x200ull), x5_, 4);
    x5_ = XLDS((R(4)+0x48ull), 4);
    XST((R(3)+0x290ull), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    XST((R(3)+0x208ull), x5_, 4);
    x5_ = XLDS((R(4)+0x44ull), 4);
    XST((R(3)+0x298ull), x0_, 4);
    x0_ = XLDS((R(4)+0x6cull), 4);
    XST((R(3)+0x210ull), x5_, 4);
    x5_ = XLDS((R(4)+0x40ull), 4);
    XST((R(3)+0x2a0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    XST((R(3)+0x218ull), x5_, 4);
    x5_ = XLDS((R(4)+0x3cull), 4);
    XST((R(3)+0x2a8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(3)+0x220ull), x5_, 4);
    x5_ = XLDS((R(4)+0x38ull), 4);
    XST((R(3)+0x2b0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x5cull), 4);
    XST((R(3)+0x228ull), x5_, 4);
    x5_ = XLDS((R(4)+0x34ull), 4);
    XST((R(3)+0x2b4ull), x0_, 4);
    XST((R(3)+0x230ull), x5_, 4);
    XST((R(3)+0x1fcull), x2_, 4);
    XST((R(3)+0x20cull), x1_, 4);
    XST((R(3)+0x214ull), x3_, 4);
    XST((R(3)+0x21cull), x4_, 4);
    XST((R(3)+0x224ull), x6_, 4);
    XST((R(3)+0x22cull), x7_, 4);
    XST((R(3)+0x234ull), x8_, 4);
    XST((R(3)+0x27cull), x9_, 4);
    XST((R(3)+0x284ull), x10_, 4);
    XST((R(3)+0x28cull), x11_, 4);
    XST((R(3)+0x294ull), x12_, 4);
    XST((R(3)+0x29cull), x13_, 4);
    XST((R(3)+0x2a4ull), x14_, 4);
    XST((R(3)+0x2acull), x15_, 4);
    goto L_1bb1d73;
L_1bb1c7c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb1d73; }
    goto L_1bb1c85;
L_1bb1c85:
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    R(11) = (R(3)+0x1fcull);
    STS64((R(4)+0x190ull), R(5));
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x1a0ull), R(6));
    R(8) = R(13);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x198ull), R(13));
    goto L_1bb1cb1;
L_1bb1cb1:
    R(0) = (uint32_t)(LD16((R(3)+0x48ull)));
    R(1) = (R(15)+R(7));
    R(2) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb1deb; }
    goto L_1bb1cc5;
L_1bb1cc5:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = (R(9)+R(9));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(5) = (R(9)+R(9)*2);
    R(0) = (uint32_t)((R(13)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb1d14; }
    goto L_1bb1ce1;
L_1bb1ce1:
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    goto L_1bb1cf0;
L_1bb1cf0:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(9)*4)));
    ST32((R(2)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(6)*4)));
    ST32((R(2)+R(6)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(5)*4)));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)+R(5)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb1d12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb1cf0; }
    goto L_1bb1d14;
L_1bb1d14:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb1d3e; }
    goto L_1bb1d1d;
L_1bb1d1d:
    R(10) = (R(9)*4);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1bb1d30;
L_1bb1d30:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(1)+R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb1d3cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb1d30; }
    goto L_1bb1d3e;
L_1bb1d3e:
    R(8) = LDS64((R(4)+0x198ull));
    goto L_1bb1d46;
L_1bb1d46:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x198ull), R(8));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb1d5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb1cb1; }
    goto L_1bb1d63;
L_1bb1d63:
    R(6) = LDS64((R(4)+0x1a0ull));
    R(5) = LDS64((R(4)+0x190ull));
    goto L_1bb1d73;
L_1bb1d73:
    x15_ = XLDS((R(4)+0xc0ull), 16);
    x14_ = XLDS((R(4)+0xd0ull), 16);
    x13_ = XLDS((R(4)+0xe0ull), 16);
    x12_ = XLDS((R(4)+0xf0ull), 16);
    x11_ = XLDS((R(4)+0x100ull), 16);
    x10_ = XLDS((R(4)+0x110ull), 16);
    x9_ = XLDS((R(4)+0x120ull), 16);
    x8_ = XLDS((R(4)+0x130ull), 16);
    x7_ = XLDS((R(4)+0x140ull), 16);
    x6_ = XLDS((R(4)+0x150ull), 16);
    goto L_1bb1dcb;
L_1bb1dcb:
    R(12) = LDS64((R(4)+0x1a8ull));
    R(13) = LDS64((R(4)+0x160ull));
    goto L_1bb1ddb;
L_1bb1ddb:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1bb1deb:
    x6_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x3_ = XLD((R(11)), 4);
    x7_ = XLD((R(11)+0x7cull), 4);
    x4_ = XLD((R(11)+0x80ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb1e8b; }
    goto L_1bb1e11;
L_1bb1e11:
    R(8) = (R(9)*4);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1bb1e20;
L_1bb1e20:
    x1_ = x5_;
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x1_, XLD((R(1)), 4));
    x0_ = x6_;
    x_MULSS(&x4_, x15_);
    x_MULSS(&x0_, x9_);
    x_XORPS(&x5_, x11_);
    x2_ = x1_;
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x3_);
    x3_ = x6_;
    x6_ = x1_;
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x2_, x4_);
    x4_ = x7_;
    x_MULSS(&x2_, x13_);
    XST((R(2)+R(1)), x2_, 4);
    x7_ = x2_;
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb1e79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb1e20; }
    goto L_1bb1e7b;
L_1bb1e7b:
    R(8) = LDS64((R(4)+0x198ull));
    XST(0x20b6fb0ull, x5_, 4);
    goto L_1bb1e8b;
L_1bb1e8b:
    XST((R(11)+0xfffffffffffffffcull), x6_, 4);
    XST((R(11)), x3_, 4);
    XST((R(11)+0x7cull), x7_, 4);
    XST((R(11)+0x80ull), x4_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb1ea5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb1d46;
}

void F_1bb1eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1bb1eb0:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x10ull);
    if (CC_E(&F)) {
    R(0) = R(2);
    }
    { uint64_t a_ = R(0), b_ = 0x1f8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1bb1ed0;
L_1bb1ed0:
    ST64((R(0)), R(2));
    ST64((R(0)+0x80ull), R(2));
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; rt_loop_tick(c, 0x1bb1ee2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  } goto L_1bb1ed0; }
    goto L_1bb1ee4;
L_1bb1ee4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1bb1ef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_1bb1ef0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(8) = R(0);
    }
    R(0) = LD64((R(8)+0x28ull));
    R(1) = (uint32_t)(LD32((R(0)+0x7c8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb1f2d; }
    goto L_1bb1f0b;
L_1bb1f0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb1f21; }
    goto L_1bb1f10;
L_1bb1f10:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb1f53; }
    goto L_1bb1f17;
L_1bb1f17:
    XST((R(8)+0x1f4ull), x2_, 4);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_1bb1f21:
    XST((R(8)+0x1f0ull), x2_, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_1bb1f2d:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x0_, XLDS(0x1f6df80ull, 4));
    x_MINSS(&x0_, x2_);
    XST((R(8)+0x1ecull), x0_, 4);
    goto L_1bb1f53;
L_1bb1f53:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_1bb1f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1bb1f60:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x28ull));
    R(3) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    x7_ = x1_;
    x_MULSS(&x7_, XLDS(0x1f6de98ull, 4));
    x0_ = XLD((R(0)+0x7c8ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x8_, 16);
    x_DIVSS(&x7_, x0_);
    XSTS((R(4)+0x30ull), x9_, 16);
    x9_ = XLDS(0x1f6db88ull, 4);
    x0_ = x7_;
    x6_ = x9_;
    XSTS((R(4)+0x20ull), x10_, 16);
    x10_ = x3_;
    x_DIVSS(&x6_, x2_);
    R(4) -= 8; STS64(R(4), 0x1bb1fc0ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x8_ = x0_;
    x_ADDSS(&x6_, x6_);
    x0_ = x7_;
    x_DIVSS(&x8_, x6_);
    x6_ = x8_;
    x_MULSS(&x6_, x10_);
    x1_ = x6_;
    x_ADDSS(&x1_, x9_);
    XST((R(3)+0x304ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1bb1feeull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x0_, XLDS(0x1f6e1f0ull, 4));
    x1_ = x9_;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x_SUBSS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_DIVSS(&x8_, x10_);
    x10_ = XLDS((R(4)+0x20ull), 16);
    XST((R(3)+0x30cull), x1_, 4);
    x1_ = x8_;
    x_ADDSS(&x1_, x9_);
    XST((R(3)+0x308ull), x0_, 4);
    x_SUBSS(&x9_, x8_);
    XST((R(3)+0x2fcull), x0_, 4);
    x8_ = XLDS((R(4)+0x40ull), 16);
    XST((R(3)+0x2f8ull), x1_, 4);
    XST((R(3)+0x300ull), x9_, 4);
    x9_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1bb2060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1bb2060:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST32(0x2123a58ull, 0x0ull);
    R(13) = (uint32_t)(0x1ull);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(13));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(14) = 0x2123a50ull;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb20e1; }
    goto L_1bb2096;
L_1bb2096:
    goto L_1bb20a0;
L_1bb20a0:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb20d1; }
    goto L_1bb20ae;
L_1bb20ae:
    goto L_1bb20b0;
L_1bb20b0:
    R(2) = (R(8)*4);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD32((R(2)+R(14)+0x8ull)));
    R(0) = (R(2)+R(9)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+R(14)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1bb20cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1bb20b0; }
    goto L_1bb20d1;
L_1bb20d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(11)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1bb20dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1bb20a0; }
    goto L_1bb20e1;
L_1bb20e1:
    STS64((R(4)+0x60ull), R(3));
    R(0) = (uint32_t)((R(11)*8));
    STS64((R(4)+0x30ull), R(5));
    R(6) = (uint32_t)((R(11)+R(11)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(15));
    STS64((R(4)+0x78ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb22d8; }
    goto L_1bb2112;
L_1bb2112:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb2692; }
    goto L_1bb2121;
L_1bb2121:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = 0x2123a58ull;
    goto L_1bb2130;
L_1bb2130:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb2270; }
    goto L_1bb2138;
L_1bb2138:
    R(5) = (uint32_t)((R(6)+R(6)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = 0x2123a58ull;
    goto L_1bb2150;
L_1bb2150:
    R(11) = (uint32_t)(LD32((R(14))));
    R(14) = (R(14)+0x4ull);
    R(10) = (uint32_t)(LD32((R(13))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    XST((R(7)+R(8)*4), x0_, 4);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1bb226aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1bb2150; }
    goto L_1bb2270;
L_1bb2270:
    R(0) = (uint32_t)(LD32((R(13))));
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(0)+R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(7)+R(8)*4), x0_, 4);
    { uint64_t a_ = LDS64((R(4)+0x78ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x78ull), r_);
    }
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1bb22cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1bb2130; }
    goto L_1bb22d3;
L_1bb22d3:
    goto L_1bb2692;
L_1bb22d8:
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb2692; }
    goto L_1bb22e1;
L_1bb22e1:
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(12) = 0x2123a5cull;
    STS64((R(4)+0x8ull), R(1));
    R(2) = 0x2123a64ull;
    R(15) = (uint32_t)(0x2ull);
    goto L_1bb2300;
L_1bb2300:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1bb25a5; }
    goto L_1bb230e;
L_1bb230e:
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(13) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(5) = (uint32_t)((R(0)*4));
    R(0) = (R(0)*4);
    STS32((R(4)), (uint64_t)(uint32_t)R(5));
    R(5) = (uint32_t)(LDS32((R(4)+0x78ull)));
    STS64((R(4)+0x18ull), R(0));
    goto L_1bb2340;
L_1bb2340:
    R(10) = (uint32_t)(LD32((R(12))));
    R(3) = (uint32_t)((R(5)+0x6ull));
    R(11) = (uint32_t)(LD32((R(13)+0xfffffffffffffff4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(10) = (uint32_t)(LD32((R(12))));
    R(11) = (uint32_t)(LD32((R(13)+0xfffffffffffffff8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x2_ = XLD((R(7)+R(9)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(10) = (uint32_t)(LD32((R(12))));
    R(11) = (uint32_t)(LD32((R(13)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(10)+0x1ull));
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    x1_ = XLD((R(7)+R(8)*4), 4);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(13) = (R(13)+0x10ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    x0_ = XLD((R(7)+R(2)*4), 4);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(11) = (uint32_t)(LD32((R(13)+0xfffffffffffffff0ull)));
    R(10) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1bb2586ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1bb2340; }
    goto L_1bb258c;
L_1bb258c:
    R(13) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(14) = 0x2123a50ull;
    R(5) = (uint32_t)(LDS32((R(4))));
    R(0) = LDS64((R(4)+0x18ull));
    R(1) = LDS64((R(4)+0x8ull));
    goto L_1bb25a5;
L_1bb25a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1bb2665; }
    goto L_1bb25ae;
L_1bb25ae:
    R(14) = (R(14)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(3) = (uint32_t)((R(5)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1bb25c4;
L_1bb25c4:
    R(11) = (uint32_t)(LD32((R(14))));
    R(14) = (R(14)+0x4ull);
    R(10) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    XST((R(7)+R(8)*4), x0_, 4);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1bb265aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1bb25c4; }
    goto L_1bb2660;
L_1bb2660:
    R(1) = LDS64((R(4)+0x8ull));
    goto L_1bb2665;
L_1bb2665:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    R(14) = 0x2123a50ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(2) = 0x2123a64ull;
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x8ull), R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1bb268cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1bb2300; }
    goto L_1bb2692;
L_1bb2692:
    R(15) = LDS64((R(4)+0x20ull));
    R(12) = LDS64((R(4)+0x28ull));
    R(5) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1bb26c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1bb26c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST32(0x2123a58ull, 0x0ull);
    R(13) = (uint32_t)(0x1ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(13));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(3) = 0x2123a50ull;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb273f; }
    goto L_1bb26f5;
L_1bb26f5:
    goto L_1bb2700;
L_1bb2700:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb272f; }
    goto L_1bb270e;
L_1bb270e:
    goto L_1bb2710;
L_1bb2710:
    R(2) = (R(8)*4);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD32((R(2)+R(3)+0x8ull)));
    R(0) = (R(2)+R(9)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1bb272dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1bb2710; }
    goto L_1bb272f;
L_1bb272f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(11)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1bb273dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1bb2700; }
    goto L_1bb273f;
L_1bb273f:
    STS64((R(4)+0x50ull), R(5));
    R(0) = (uint32_t)((R(11)*8));
    STS64((R(4)+0x20ull), R(12));
    R(6) = (uint32_t)((R(11)+R(11)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x18ull), R(14));
    STS64((R(4)+0x10ull), R(15));
    STS64((R(4)+0x68ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb2982; }
    goto L_1bb2770;
L_1bb2770:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb2db6; }
    goto L_1bb277f;
L_1bb277f:
    x3_ = XLDS(0x1f70010ull, 4);
    R(13) = 0x2123a58ull;
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bb2791;
L_1bb2791:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb28e8; }
    goto L_1bb2799;
L_1bb2799:
    R(5) = (uint32_t)((R(6)+R(6)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = 0x2123a58ull;
    goto L_1bb27b0;
L_1bb27b0:
    R(11) = (uint32_t)(LD32((R(14))));
    R(14) = (R(14)+0x4ull);
    R(10) = (uint32_t)(LD32((R(13))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x_XORPS(&x1_, x3_);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x3_);
    XST((R(7)+R(8)*4), x0_, 4);
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(2)*4), x1_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x_XORPS(&x1_, x3_);
    x2_ = XLD((R(7)+R(9)*4), 4);
    x_XORPS(&x0_, x3_);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x_XORPS(&x1_, x3_);
    x2_ = XLD((R(7)+R(9)*4), 4);
    x_XORPS(&x0_, x3_);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x_XORPS(&x1_, x3_);
    x2_ = XLD((R(7)+R(9)*4), 4);
    x_XORPS(&x0_, x3_);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    XST((R(7)+R(8)*4), x0_, 4);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1bb28e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1bb27b0; }
    goto L_1bb28e8;
L_1bb28e8:
    R(2) = (uint32_t)(LD32((R(13))));
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+R(6)));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((R(0)+R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    x0_ = XLD((R(7)+R(1)*4), 4);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x3_);
    XST((R(7)+R(1)*4), x0_, 4);
    x1_ = XLD((R(7)+R(8)*4), 4);
    x2_ = XLD((R(7)+R(9)*4), 4);
    x_XORPS(&x1_, x3_);
    x0_ = XLD((R(7)+R(2)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    x_XORPS(&x0_, x3_);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(6)+0x1ull));
    XST((R(7)+R(8)*4), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(7)+R(1)*4), x2_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    XST((R(7)+R(2)*4), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS64((R(4)+0x68ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x68ull), r_);
    }
    x0_ = XLD((R(7)+R(1)*4), 4);
    x_XORPS(&x0_, x3_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(1)*4), x0_, 4);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1bb2977ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1bb2791; }
    goto L_1bb297d;
L_1bb297d:
    goto L_1bb2db6;
L_1bb2982:
    x0_ = XLD((R(7)+0x4ull), 4);
    R(0) = (uint32_t)((R(6)+0x1ull));
    x3_ = XLDS(0x1f70010ull, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x_XORPS(&x0_, x3_);
    XST((R(7)+0x4ull), x0_, 4);
    x0_ = XLD((R(7)+R(0)*4), 4);
    x_XORPS(&x0_, x3_);
    XST((R(7)+R(0)*4), x0_, 4);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb2db6; }
    goto L_1bb29b2;
L_1bb29b2:
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(12) = 0x2123a5cull;
    STS64((R(4)+0x8ull), R(1));
    R(15) = (uint32_t)(0x2ull);
    goto L_1bb29d0;
L_1bb29d0:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1bb2c96; }
    goto L_1bb29df;
L_1bb29df:
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(5) = (uint32_t)((R(0)*4));
    STS32((R(4)), (uint64_t)(uint32_t)R(5));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1bb2a00;
L_1bb2a00:
    R(11) = (uint32_t)(LD32((R(3)+R(14)*4+0x8ull)));
    R(10) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x_XORPS(&x1_, x3_);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x3_);
    XST((R(7)+R(8)*4), x0_, 4);
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x_XORPS(&x1_, x3_);
    x2_ = XLD((R(7)+R(9)*4), 4);
    x_XORPS(&x0_, x3_);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(11) = (uint32_t)(LD32((R(3)+R(14)*4+0xcull)));
    R(3) = (uint32_t)((R(5)+0x6ull));
    R(10) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x_XORPS(&x1_, x3_);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x3_);
    XST((R(7)+R(8)*4), x0_, 4);
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x2_ = XLD((R(7)+R(9)*4), 4);
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x_XORPS(&x1_, x3_);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    x_XORPS(&x0_, x3_);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(10) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(0) = 0x2123a50ull;
    R(11) = (uint32_t)(LD32((R(0)+R(14)*4+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)((R(11)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    x1_ = XLD((R(7)+R(8)*4), 4);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x1_, x3_);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    x0_ = XLD((R(7)+R(2)*4), 4);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x3_);
    XST((R(7)+R(8)*4), x0_, 4);
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x_XORPS(&x1_, x3_);
    x2_ = XLD((R(7)+R(9)*4), 4);
    x_XORPS(&x0_, x3_);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(10) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(3) = 0x2123a50ull;
    R(11) = (uint32_t)(LD32((R(3)+R(14)*4+0x14ull)));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x_XORPS(&x1_, x3_);
    x0_ = XLD((R(7)+R(2)*4), 4);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x3_);
    XST((R(7)+R(8)*4), x0_, 4);
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x_XORPS(&x1_, x3_);
    x2_ = XLD((R(7)+R(9)*4), 4);
    x_XORPS(&x0_, x3_);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(8)*4), x0_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1bb2c88ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1bb2a00; }
    goto L_1bb2c8e;
L_1bb2c8e:
    R(13) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(5) = (uint32_t)(LDS32((R(4))));
    goto L_1bb2c96;
L_1bb2c96:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1bb2d64; }
    goto L_1bb2c9f;
L_1bb2c9f:
    R(0) = 0x2123a50ull;
    R(0) = (R(0)+0x8ull);
    R(14) = (R(0)+R(14)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((R(5)*2));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1bb2cbc;
L_1bb2cbc:
    R(11) = (uint32_t)(LD32((R(14))));
    R(14) = (R(14)+0x4ull);
    R(10) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x2_ = XLD((R(7)+R(9)*4), 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x_XORPS(&x1_, x3_);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x3_);
    XST((R(7)+R(8)*4), x0_, 4);
    R(0) = (uint32_t)((R(10)+0x1ull));
    XST((R(7)+R(2)*4), x1_, 4);
    XST((R(7)+R(1)*4), x2_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(7)+R(8)*4), 4);
    x0_ = XLD((R(7)+R(2)*4), 4);
    x_XORPS(&x1_, x3_);
    x2_ = XLD((R(7)+R(9)*4), 4);
    x_XORPS(&x0_, x3_);
    R(0) = (uint32_t)(LD32((R(7)+R(1)*4)));
    XST((R(7)+R(8)*4), x0_, 4);
    ST32((R(7)+R(9)*4), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(1)*4), x2_, 4);
    XST((R(7)+R(2)*4), x1_, 4);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1bb2d5eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1bb2cbc; }
    goto L_1bb2d64;
L_1bb2d64:
    R(2) = (uint32_t)(LD32((R(12))));
    R(3) = 0x2123a50ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(6)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS64((R(4)+0x8ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x8ull), r_);
    }
    x0_ = XLD((R(7)+R(1)*4), 4);
    x_XORPS(&x0_, x3_);
    XST((R(7)+R(1)*4), x0_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+R(1)*4), 4);
    x_XORPS(&x0_, x3_);
    XST((R(7)+R(1)*4), x0_, 4);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1bb2db0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1bb29d0; }
    goto L_1bb2db6;
L_1bb2db6:
    R(15) = LDS64((R(4)+0x10ull));
    R(14) = LDS64((R(4)+0x18ull));
    R(12) = LDS64((R(4)+0x20ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1bb2de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1bb2de0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(2)+0x10ull), 4);
    R(9) = R(1);
    x4_ = XLD((R(2)+0x14ull), 4);
    x3_ = x5_;
    x_SUBSS(&x5_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x2_ = x4_;
    x_ADDSS(&x2_, XLD((R(2)+0x1cull), 4));
    x_SUBSS(&x4_, XLD((R(2)+0x1cull), 4));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x0_ = x3_;
    x8_ = XLD((R(2)+0x4ull), 4);
    x1_ = x2_;
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)), 4);
    x6_ = x8_;
    x_ADDSS(&x6_, XLD((R(2)+0xcull), 4));
    x_SUBSS(&x8_, XLD((R(2)+0xcull), 4));
    x7_ = x9_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_ADDSS(&x7_, XLD((R(2)+0x8ull), 4));
    x_SUBSS(&x9_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x1_, x6_);
    x_SUBSS(&x6_, x2_);
    x_ADDSS(&x0_, x7_);
    x_SUBSS(&x7_, x3_);
    XST((R(2)+0x4ull), x1_, 4);
    x1_ = x5_;
    x_ADDSS(&x1_, x8_);
    XST((R(2)+0x14ull), x6_, 4);
    x6_ = XLD((R(2)+0x34ull), 4);
    x_SUBSS(&x8_, x5_);
    XST((R(2)), x0_, 4);
    x2_ = x6_;
    x_ADDSS(&x2_, XLD((R(2)+0x3cull), 4));
    x_SUBSS(&x6_, XLD((R(2)+0x3cull), 4));
    XST((R(2)+0xcull), x1_, 4);
    x0_ = x9_;
    x_SUBSS(&x0_, x4_);
    XST((R(2)+0x1cull), x8_, 4);
    x8_ = XLD((R(2)+0x24ull), 4);
    x_ADDSS(&x4_, x9_);
    x9_ = XLD((R(2)+0x20ull), 4);
    x1_ = x2_;
    XST((R(2)+0x10ull), x7_, 4);
    x5_ = x9_;
    x7_ = XLD((R(2)+0x30ull), 4);
    x_SUBSS(&x9_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x5_, XLD((R(2)+0x28ull), 4));
    XST((R(2)+0x8ull), x0_, 4);
    x3_ = x7_;
    x_ADDSS(&x3_, XLD((R(2)+0x38ull), 4));
    x_SUBSS(&x7_, XLD((R(2)+0x38ull), 4));
    XST((R(2)+0x18ull), x4_, 4);
    x4_ = x8_;
    x10_ = XLD(0x2121a58ull, 4);
    x_ADDSS(&x4_, XLD((R(2)+0x2cull), 4));
    x_SUBSS(&x8_, XLD((R(2)+0x2cull), 4));
    x0_ = x3_;
    x_ADDSS(&x0_, x5_);
    x_SUBSS(&x5_, x3_);
    x_SUBSS(&x2_, x4_);
    x_ADDSS(&x1_, x4_);
    XST((R(2)+0x20ull), x0_, 4);
    XST((R(2)+0x34ull), x5_, 4);
    XST((R(2)+0x30ull), x2_, 4);
    x2_ = x7_;
    x_ADDSS(&x2_, x8_);
    XST((R(2)+0x24ull), x1_, 4);
    x1_ = x9_;
    x_SUBSS(&x1_, x6_);
    x_ADDSS(&x6_, x9_);
    x0_ = x1_;
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x2_, x10_);
    XST((R(2)+0x28ull), x0_, 4);
    XST((R(2)+0x2cull), x2_, 4);
    x_SUBSS(&x7_, x8_);
    R(10) = (uint32_t)(0x10ull);
    x0_ = x7_;
    x_ADDSS(&x7_, x6_);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x0_, x10_);
    XST((R(2)+0x3cull), x7_, 4);
    XST((R(2)+0x38ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x14030ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb32bd; }
    goto L_1bb2f99;
L_1bb2f99:
    XSTS((R(4)+0x40ull), x11_, 16);
    R(8) = 0x2121a50ull;
    XSTS((R(4)+0x30ull), x12_, 16);
    R(1) = 0x2121a58ull;
    XSTS((R(4)+0x20ull), x13_, 16);
    { uint64_t a_ = R(2), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    goto L_1bb2fd0;
L_1bb2fd0:
    x10_ = XLD((R(1)+0x8ull), 4);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x14_ = XLD((R(8)+0xcull), 4);
    x12_ = x10_;
    x15_ = XLD((R(8)+0x8ull), 4);
    x13_ = x14_;
    x1_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x_ADDSS(&x13_, x14_);
    x11_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x5_ = x1_;
    x8_ = XLD((R(2)+0xfffffffffffffff0ull), 4);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x6_ = XLD((R(2)), 4);
    x_ADDSS(&x5_, x8_);
    x9_ = XLD((R(2)+0xfffffffffffffff4ull), 4);
    x_SUBSS(&x8_, x1_);
    x1_ = XLD((R(2)+0x8ull), 4);
    x0_ = x13_;
    x7_ = XLD((R(2)+0x4ull), 4);
    x3_ = x1_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x6_);
    x_SUBSS(&x6_, x1_);
    x_MULSS(&x13_, x10_);
    x_SUBSS(&x12_, x0_);
    x0_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x4_ = x0_;
    x_ADDSS(&x4_, x9_);
    x_SUBSS(&x9_, x0_);
    x0_ = XLD((R(2)+0xcull), 4);
    x2_ = x0_;
    x_SUBSS(&x13_, x11_);
    x_ADDSS(&x2_, x7_);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x5_);
    x_SUBSS(&x5_, x3_);
    x3_ = x8_;
    x1_ = x2_;
    x_ADDSS(&x1_, x4_);
    XST((R(2)+0xfffffffffffffff0ull), x0_, 4);
    x_SUBSS(&x4_, x2_);
    x_SUBSS(&x3_, x7_);
    x0_ = x14_;
    x2_ = x15_;
    x_ADDSS(&x7_, x8_);
    XST((R(2)+0xfffffffffffffff4ull), x1_, 4);
    x1_ = x15_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x0_);
    XST((R(2)), x1_, 4);
    x1_ = x10_;
    x0_ = x11_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x11_, x3_);
    XST((R(2)+0x4ull), x2_, 4);
    x2_ = x6_;
    x_ADDSS(&x2_, x9_);
    x_SUBSS(&x9_, x6_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x10_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x11_, x10_);
    x_MULSS(&x13_, x7_);
    XST((R(2)+0xfffffffffffffff8ull), x1_, 4);
    x1_ = x12_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x12_, x9_);
    x_SUBSS(&x1_, x0_);
    XST((R(2)+0xfffffffffffffffcull), x11_, 4);
    x_ADDSS(&x12_, x13_);
    XST((R(2)+0x8ull), x1_, 4);
    XST((R(2)+0xcull), x12_, 4);
    x10_ = XLD((R(1)), 4);
    x11_ = XLD((R(1)+0x4ull), 4);
    x13_ = x15_;
    x1_ = XLD((R(2)+0x28ull), 4);
    x_ADDSS(&x13_, x15_);
    x8_ = XLD((R(2)+0x10ull), 4);
    x3_ = x1_;
    x6_ = XLD((R(2)+0x20ull), 4);
    x12_ = x10_;
    x9_ = XLD((R(2)+0x14ull), 4);
    x_ADDSS(&x3_, x6_);
    x7_ = XLD((R(2)+0x24ull), 4);
    x_SUBSS(&x6_, x1_);
    x0_ = x13_;
    x4_ = x9_;
    x_ADDSS(&x4_, XLD((R(2)+0x1cull), 4));
    x_SUBSS(&x9_, XLD((R(2)+0x1cull), 4));
    x_MULSS(&x0_, x11_);
    x5_ = x8_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x_ADDSS(&x5_, XLD((R(2)+0x18ull), 4));
    x_SUBSS(&x8_, XLD((R(2)+0x18ull), 4));
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x13_, x10_);
    x0_ = XLD((R(2)+0x2cull), 4);
    x2_ = x0_;
    x_ADDSS(&x2_, x7_);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x5_);
    x_SUBSS(&x5_, x3_);
    x3_ = x8_;
    x_SUBSS(&x13_, x11_);
    x1_ = x2_;
    x_ADDSS(&x1_, x4_);
    XST((R(2)+0x10ull), x0_, 4);
    x_SUBSS(&x4_, x2_);
    x0_ = x15_;
    x_SUBSS(&x3_, x7_);
    x_ADDSS(&x7_, x8_);
    x_MULSS(&x15_, x5_);
    XST((R(2)+0x14ull), x1_, 4);
    x2_ = x6_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x9_);
    x1_ = x14_;
    x_SUBSS(&x9_, x6_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x14_, x4_);
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    x_SUBSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x15_, x14_);
    x_MULSS(&x11_, x3_);
    XST((R(2)+0x20ull), x1_, 4);
    x1_ = x10_;
    x_MULSS(&x1_, x3_);
    XST((R(2)+0x24ull), x15_, 4);
    x_MULSS(&x10_, x2_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x13_, x7_);
    x_ADDSS(&x11_, x10_);
    XST((R(2)+0x18ull), x1_, 4);
    x1_ = x12_;
    x_MULSS(&x1_, x7_);
    XST((R(2)+0x1cull), x11_, 4);
    x_MULSS(&x12_, x9_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x12_, x13_);
    XST((R(2)+0x28ull), x1_, 4);
    XST((R(2)+0x2cull), x12_, 4);
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+0x14030ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb329aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb2fd0; }
    goto L_1bb32a0;
L_1bb32a0:
    x15_ = XLDS((R(4)), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    goto L_1bb32bd;
L_1bb32bd:
    R(11) = (R(4)+0xa8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1bb32f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1bb32f0:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x14030ull)));
    R(6) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x80ull), R(3));
    R(3) = R(1);
    R(8) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb3369; }
    goto L_1bb3317;
L_1bb3317:
    R(4) -= 8; STS64(R(4), 0x1bb331cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1bb2de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x14030ull)));
    R(8) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb3369; }
    goto L_1bb332f;
L_1bb332f:
    STS64((R(4)+0x88ull), R(7));
    R(7) = (uint32_t)((R(8)+0x18ull));
    goto L_1bb3340;
L_1bb3340:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb334bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1bb3790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x14030ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((R(7)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1bb335full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1bb3340; }
    goto L_1bb3361;
L_1bb3361:
    R(7) = LDS64((R(4)+0x88ull));
    goto L_1bb3369;
L_1bb3369:
    R(0) = (uint32_t)((R(8)+R(8)));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14030ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb34cf; }
    goto L_1bb3389;
L_1bb3389:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb3558; }
    goto L_1bb3392;
L_1bb3392:
    XSTS((R(4)+0x60ull), x6_, 16);
    R(10) = (R(9)*4);
    XSTS((R(4)+0x50ull), x7_, 16);
    R(1) = (R(6)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x40ull), x8_, 16);
    R(11) = R(9);
    XSTS((R(4)+0x30ull), x9_, 16);
    R(2) = 0xfffffffffffffffcull;
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x20ull), x10_, 16);
    x10_ = XLDS(0x1f70010ull, 4);
    { uint64_t b_ = R(11), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1bb33e0;
L_1bb33e0:
    x0_ = XLD((R(1)+R(11)*4), 4);
    x8_ = XLD((R(1)), 4);
    x6_ = x0_;
    x1_ = XLD((R(1)+R(9)*8+0xfffffffffffffffcull), 4);
    x_XORPS(&x6_, x10_);
    x9_ = XLD((R(2)+R(1)), 4);
    x_SUBSS(&x6_, x8_);
    x5_ = XLD((R(10)+R(1)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x8_, x0_);
    x0_ = XLD((R(1)+R(9)*8), 4);
    x3_ = x1_;
    x4_ = XLD((R(10)+R(1)), 4);
    x_ADDSS(&x3_, x5_);
    x2_ = x0_;
    x_SUBSS(&x5_, x1_);
    x_ADDSS(&x2_, x4_);
    x7_ = x9_;
    x_ADDSS(&x7_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x9_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x4_, x0_);
    x1_ = x6_;
    x0_ = x3_;
    x_SUBSS(&x1_, x2_);
    x_ADDSS(&x0_, x7_);
    x_SUBSS(&x7_, x3_);
    x_ADDSS(&x2_, x6_);
    XST((R(1)+R(11)*4), x1_, 4);
    x1_ = x8_;
    XST((R(2)+R(1)), x0_, 4);
    x_SUBSS(&x1_, x5_);
    XST((R(10)+R(1)+0xfffffffffffffffcull), x7_, 4);
    x_ADDSS(&x5_, x8_);
    XST((R(10)+R(1)), x2_, 4);
    x0_ = x9_;
    x_SUBSS(&x0_, x4_);
    x_ADDSS(&x4_, x9_);
    XST((R(1)), x1_, 4);
    XST((R(1)+0xfffffffffffffffcull), x0_, 4);
    XST((R(1)+R(9)*8+0xfffffffffffffffcull), x4_, 4);
    XST((R(1)+R(9)*8), x5_, 4);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1bb34a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1bb33e0; }
    goto L_1bb34ad;
L_1bb34ad:
    x10_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_1bb34cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb3558; }
    goto L_1bb34d8;
L_1bb34d8:
    x5_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(9)*4);
    R(1) = (R(6)+0x4ull);
    R(2) = 0xfffffffffffffffcull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(9)+0xffffffffffffffffull);
    R(8) = R(9);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(8), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_1bb3510;
L_1bb3510:
    x4_ = XLD((R(1)+R(2)), 4);
    x3_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x0_ = x4_;
    x1_ = XLD((R(1)+R(8)*4), 4);
    x_ADDSS(&x0_, x3_);
    x2_ = XLD((R(1)), 4);
    x_SUBSS(&x4_, x3_);
    x_SUBSS(&x2_, x1_);
    x_XORPS(&x1_, x5_);
    XST((R(1)+R(2)), x0_, 4);
    x_SUBSS(&x1_, XLD((R(1)), 4));
    XST((R(1)+R(8)*4), x1_, 4);
    XST((R(1)+0xfffffffffffffffcull), x4_, 4);
    XST((R(1)), x2_, 4);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1bb3556ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1bb3510; }
    goto L_1bb3558;
L_1bb3558:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1bb3560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1bb3560:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x14030ull)));
    R(6) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(3));
    R(3) = R(1);
    R(8) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb35cb; }
    goto L_1bb3584;
L_1bb3584:
    R(4) -= 8; STS64(R(4), 0x1bb3589ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1bb2de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x14030ull)));
    R(8) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb35cb; }
    goto L_1bb359c;
L_1bb359c:
    STS64((R(4)+0x78ull), R(7));
    R(7) = (uint32_t)((R(8)+0x18ull));
    goto L_1bb35a5;
L_1bb35a5:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb35b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1bb3790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x14030ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((R(7)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1bb35c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1bb35a5; }
    goto L_1bb35c6;
L_1bb35c6:
    R(7) = LDS64((R(4)+0x78ull));
    goto L_1bb35cb;
L_1bb35cb:
    R(0) = (uint32_t)((R(8)+R(8)));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14030ull)), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb3710; }
    goto L_1bb35e8;
L_1bb35e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb3784; }
    goto L_1bb35f1;
L_1bb35f1:
    XSTS((R(4)+0x50ull), x6_, 16);
    R(10) = (R(9)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x40ull), x7_, 16);
    R(1) = (R(6)+0x4ull);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(11) = R(9);
    XSTS((R(4)+0x30ull), x8_, 16);
    R(2) = 0xfffffffffffffffcull;
    XSTS((R(4)+0x20ull), x9_, 16);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(11), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1bb3630;
L_1bb3630:
    x1_ = XLD((R(1)+R(9)*8+0xfffffffffffffffcull), 4);
    x0_ = XLD((R(1)+R(9)*8), 4);
    x3_ = x1_;
    x9_ = XLD((R(2)+R(1)), 4);
    x2_ = x0_;
    x5_ = XLD((R(10)+R(1)+0xfffffffffffffffcull), 4);
    x7_ = x9_;
    x8_ = XLD((R(1)+R(11)*4), 4);
    x_ADDSS(&x3_, x5_);
    x4_ = XLD((R(10)+R(1)), 4);
    x_SUBSS(&x5_, x1_);
    x_ADDSS(&x7_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x9_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x2_, x4_);
    x6_ = x8_;
    x_ADDSS(&x6_, XLD((R(1)), 4));
    x_SUBSS(&x8_, XLD((R(1)), 4));
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x7_);
    x1_ = x2_;
    x_SUBSS(&x7_, x3_);
    x_ADDSS(&x1_, x6_);
    x_SUBSS(&x6_, x2_);
    XST((R(2)+R(1)), x0_, 4);
    x0_ = x9_;
    x_SUBSS(&x0_, x4_);
    XST((R(1)+R(11)*4), x1_, 4);
    x_ADDSS(&x4_, x9_);
    XST((R(10)+R(1)+0xfffffffffffffffcull), x7_, 4);
    x1_ = x5_;
    XST((R(10)+R(1)), x6_, 4);
    x_ADDSS(&x1_, x8_);
    x_SUBSS(&x8_, x5_);
    XST((R(1)+0xfffffffffffffffcull), x0_, 4);
    XST((R(1)), x1_, 4);
    XST((R(1)+R(9)*8+0xfffffffffffffffcull), x4_, 4);
    XST((R(1)+R(9)*8), x8_, 4);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1bb36eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1bb3630; }
    goto L_1bb36f4;
L_1bb36f4:
    x9_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_1bb3710:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb3784; }
    goto L_1bb3715;
L_1bb3715:
    R(0) = (R(9)*4);
    R(2) = 0xfffffffffffffffcull;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(6)+0x4ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(9);
    R(0) = (R(9)+0xffffffffffffffffull);
    { uint64_t b_ = R(8), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    goto L_1bb3740;
L_1bb3740:
    x4_ = XLD((R(1)+R(2)), 4);
    x3_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x0_ = x4_;
    x1_ = XLD((R(1)+R(8)*4), 4);
    x_ADDSS(&x0_, x3_);
    x2_ = x1_;
    x_SUBSS(&x4_, x3_);
    x_SUBSS(&x2_, XLD((R(1)), 4));
    XST((R(1)+R(2)), x0_, 4);
    x_ADDSS(&x1_, XLD((R(1)), 4));
    XST((R(1)+R(8)*4), x1_, 4);
    XST((R(1)+0xfffffffffffffffcull), x4_, 4);
    XST((R(1)), x2_, 4);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1bb3782ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1bb3740; }
    goto L_1bb3784;
L_1bb3784:
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1bb3790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1bb3790:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(5) = R(1);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(10) = R(11);
    XSTS((R(4)+0x60ull), x9_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    R(13) = (uint32_t)((R(11)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb38eb; }
    goto L_1bb37de;
L_1bb37de:
    R(0) = (R(11)*8);
    R(8) = (uint32_t)(0x4ull);
    R(9) = (R(0)+R(2));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(0x4ull);
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(3) = R(11);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(11)*4);
    R(7) = R(11);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t b_ = R(3), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(3) = r_;
    }
    { uint64_t b_ = R(7), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1bb3820;
L_1bb3820:
    x0_ = XLD((R(2)+R(9)), 4);
    x1_ = XLD((R(1)+R(9)), 4);
    x5_ = x0_;
    x9_ = XLD((R(9)+R(7)*8), 4);
    x3_ = x1_;
    x6_ = XLD((R(9)), 4);
    x7_ = x9_;
    x8_ = XLD((R(8)+R(9)), 4);
    x_ADDSS(&x3_, x6_);
    x4_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x6_, x1_);
    x_ADDSS(&x7_, XLD((R(9)+R(3)*4), 4));
    x_SUBSS(&x9_, XLD((R(9)+R(3)*4), 4));
    x_ADDSS(&x5_, x8_);
    x_SUBSS(&x8_, x0_);
    x0_ = XLD((R(1)+R(9)+0x4ull), 4);
    x2_ = x0_;
    x_ADDSS(&x2_, x4_);
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x7_);
    x_SUBSS(&x7_, x3_);
    x1_ = x2_;
    x_ADDSS(&x1_, x5_);
    XST((R(9)+R(7)*8), x0_, 4);
    x_SUBSS(&x5_, x2_);
    x0_ = x9_;
    x_SUBSS(&x0_, x4_);
    x_ADDSS(&x4_, x9_);
    XST((R(8)+R(9)), x1_, 4);
    x1_ = x6_;
    XST((R(9)), x7_, 4);
    x_ADDSS(&x1_, x8_);
    XST((R(9)+0x4ull), x5_, 4);
    x_SUBSS(&x8_, x6_);
    XST((R(9)+R(3)*4), x0_, 4);
    XST((R(2)+R(9)), x1_, 4);
    XST((R(1)+R(9)), x4_, 4);
    XST((R(1)+R(9)+0x4ull), x8_, 4);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb38e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb3820; }
    goto L_1bb38eb;
L_1bb38eb:
    x10_ = XLD(0x2121a58ull, 4);
    R(8) = (uint32_t)((R(11)+R(13)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1bb3a39; }
    goto L_1bb3901;
L_1bb3901:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = R(10);
    R(3) = (uint32_t)(0x4ull);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(7) = R(10);
    { uint64_t b_ = R(9), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(0)+R(11)*2);
    { uint64_t b_ = R(7), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(7) = r_;
    }
    R(2) = (R(6)+R(1)*4);
    R(1) = (uint32_t)(0x4ull);
    R(0) = (R(11)*8);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(11)*4);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1bb3950;
L_1bb3950:
    x7_ = XLD((R(2)), 4);
    x0_ = XLD((R(2)+R(3)), 4);
    x1_ = XLD((R(2)+R(0)), 4);
    x4_ = x0_;
    x9_ = XLD((R(2)+R(7)*8), 4);
    x3_ = x1_;
    x8_ = XLD((R(2)+R(1)), 4);
    x_ADDSS(&x3_, x7_);
    x6_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x7_, x1_);
    x_ADDSS(&x4_, x8_);
    x5_ = x9_;
    x_ADDSS(&x5_, XLD((R(2)+R(9)*4), 4));
    x_SUBSS(&x9_, XLD((R(2)+R(9)*4), 4));
    x_SUBSS(&x8_, x0_);
    x0_ = XLD((R(2)+R(0)+0x4ull), 4);
    x2_ = x0_;
    x_ADDSS(&x2_, x6_);
    x_SUBSS(&x6_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x5_);
    x_SUBSS(&x5_, x3_);
    x1_ = x2_;
    x_SUBSS(&x2_, x4_);
    x_ADDSS(&x1_, x4_);
    XST((R(2)+R(7)*8), x0_, 4);
    XST((R(2)+R(1)), x1_, 4);
    x1_ = x9_;
    XST((R(2)), x2_, 4);
    x_SUBSS(&x1_, x6_);
    XST((R(2)+0x4ull), x5_, 4);
    x_ADDSS(&x6_, x9_);
    x2_ = x7_;
    x_SUBSS(&x7_, x8_);
    x_ADDSS(&x2_, x8_);
    x0_ = x1_;
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x2_, x10_);
    XST((R(2)+R(9)*4), x0_, 4);
    x0_ = x7_;
    x_SUBSS(&x0_, x6_);
    XST((R(2)+R(3)), x2_, 4);
    x_ADDSS(&x7_, x6_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x7_, x10_);
    XST((R(2)+R(0)), x0_, 4);
    XST((R(2)+R(0)+0x4ull), x7_, 4);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb3a33ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb3950; }
    goto L_1bb3a39;
L_1bb3a39:
    R(0) = (uint32_t)(LD32((R(5)+0x14030ull)));
    R(1) = (uint32_t)((R(13)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1bb3ede; }
    goto L_1bb3a51;
L_1bb3a51:
    STS64((R(4)+0xb8ull), R(12));
    R(2) = (uint32_t)((R(1)+R(11)));
    STS64((R(4)+0xb0ull), R(14));
    R(12) = 0x2121a50ull;
    STS64((R(4)+0xa8ull), R(15));
    R(9) = 0x2121a58ull;
    XSTS((R(4)+0x40ull), x11_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    XSTS((R(4)+0x30ull), x12_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x13_, 16);
    { uint64_t b_ = (uint64_t)(uint32_t)R(11), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    STS64((R(4)+0x108ull), R(3));
    STS32((R(4)+0x100ull), (uint64_t)(uint32_t)R(0));
    goto L_1bb3ab3;
L_1bb3ab3:
    x12_ = XLD((R(12)+0xcull), 4);
    R(14) = (uint32_t)((R(11)+R(2)));
    x13_ = XLD((R(9)+0x8ull), 4);
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    x14_ = XLD((R(9)+0xcull), 4);
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x10_ = x12_;
    x15_ = x13_;
    x_ADDSS(&x10_, x12_);
    x11_ = XLD((R(12)), 4);
    x0_ = x10_;
    x_MULSS(&x10_, x13_);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x10_, x14_);
    x_SUBSS(&x15_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1bb3c99; }
    goto L_1bb3b06;
L_1bb3b06:
    R(0) = (R(3)+R(10)*2);
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(6)+R(0)*4);
    R(7) = R(10);
    R(0) = (R(10)*8);
    R(6) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(15) = (R(10)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t b_ = R(7), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t b_ = R(5), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1bb3b50;
L_1bb3b50:
    x1_ = XLD((R(15)+R(1)), 4);
    x0_ = XLD((R(15)+R(1)+0x4ull), 4);
    x3_ = x1_;
    x8_ = XLD((R(1)+R(5)*8), 4);
    x2_ = x0_;
    x6_ = XLD((R(1)), 4);
    x5_ = x8_;
    x9_ = XLD((R(8)+R(1)), 4);
    x_ADDSS(&x3_, x6_);
    x7_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x6_, x1_);
    x_ADDSS(&x5_, XLD((R(1)+R(7)*4), 4));
    x_SUBSS(&x8_, XLD((R(1)+R(7)*4), 4));
    x_ADDSS(&x2_, x7_);
    x4_ = x9_;
    x_ADDSS(&x4_, XLD((R(6)+R(1)), 4));
    x_SUBSS(&x9_, XLD((R(6)+R(1)), 4));
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x5_);
    x1_ = x2_;
    x_SUBSS(&x5_, x3_);
    x_ADDSS(&x1_, x4_);
    x3_ = x6_;
    x_SUBSS(&x4_, x2_);
    x2_ = x11_;
    x_ADDSS(&x3_, x9_);
    XST((R(1)+R(5)*8), x0_, 4);
    x_SUBSS(&x9_, x6_);
    x0_ = x12_;
    XST((R(8)+R(1)), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x4_);
    x4_ = x8_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x4_, x7_);
    x_ADDSS(&x7_, x8_);
    x_SUBSS(&x1_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x0_);
    XST((R(1)), x1_, 4);
    x0_ = x14_;
    x1_ = x13_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x4_);
    XST((R(1)+0x4ull), x2_, 4);
    x2_ = x14_;
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x0_);
    XST((R(1)+R(7)*4), x1_, 4);
    x0_ = x10_;
    x1_ = x15_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x7_);
    XST((R(6)+R(1)), x2_, 4);
    x2_ = x15_;
    x_MULSS(&x2_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    XST((R(15)+R(1)), x1_, 4);
    XST((R(15)+R(1)+0x4ull), x2_, 4);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb3c83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb3b50; }
    goto L_1bb3c89;
L_1bb3c89:
    R(6) = LDS64((R(4)+0xf8ull));
    R(5) = LDS64((R(4)+0xf0ull));
    goto L_1bb3c99;
L_1bb3c99:
    x13_ = XLD((R(9)), 4);
    R(1) = (uint32_t)((R(2)+R(13)));
    x14_ = XLD((R(9)+0x4ull), 4);
    x10_ = x11_;
    R(15) = (uint32_t)(LDS32((R(4)+0x100ull)));
    x_ADDSS(&x10_, x11_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x15_ = x13_;
    x0_ = x10_;
    x_MULSS(&x10_, x13_);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x10_, x14_);
    x_SUBSS(&x15_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1bb3e81; }
    goto L_1bb3ce7;
L_1bb3ce7:
    R(0) = (R(0)+R(10)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (R(6)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(10)*8);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(7) = (uint32_t)(0x4ull);
    R(14) = (R(10)*4);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(6) = (uint32_t)(0x4ull);
    R(0) = R(10);
    R(5) = R(10);
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t b_ = R(5), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1bb3d30;
L_1bb3d30:
    x0_ = XLD((R(8)+R(14)+0x4ull), 4);
    x1_ = XLD((R(8)+R(14)), 4);
    x2_ = x0_;
    x8_ = XLD((R(8)+R(5)*8), 4);
    x3_ = x1_;
    x6_ = XLD((R(8)), 4);
    x5_ = x8_;
    x9_ = XLD((R(8)+R(7)), 4);
    x_ADDSS(&x3_, x6_);
    x7_ = XLD((R(8)+0x4ull), 4);
    x_SUBSS(&x6_, x1_);
    x_ADDSS(&x5_, XLD((R(8)+R(0)*4), 4));
    x_SUBSS(&x8_, XLD((R(8)+R(0)*4), 4));
    x_ADDSS(&x2_, x7_);
    x4_ = x9_;
    x_ADDSS(&x4_, XLD((R(8)+R(6)), 4));
    x_SUBSS(&x9_, XLD((R(8)+R(6)), 4));
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x5_);
    x1_ = x2_;
    x_SUBSS(&x5_, x3_);
    x_ADDSS(&x1_, x4_);
    x3_ = x6_;
    x_SUBSS(&x4_, x2_);
    x2_ = x14_;
    x_ADDSS(&x3_, x9_);
    XST((R(8)+R(5)*8), x0_, 4);
    x_SUBSS(&x9_, x6_);
    x0_ = x11_;
    XST((R(8)+R(7)), x1_, 4);
    x1_ = x12_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x5_);
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    x_SUBSS(&x1_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x4_);
    x4_ = x8_;
    x_SUBSS(&x4_, x7_);
    x_ADDSS(&x7_, x8_);
    XST((R(8)), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x3_);
    XST((R(8)+0x4ull), x1_, 4);
    x1_ = x13_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x0_);
    XST((R(8)+R(0)*4), x1_, 4);
    x0_ = x10_;
    x1_ = x15_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x7_);
    XST((R(8)+R(6)), x2_, 4);
    x2_ = x15_;
    x_MULSS(&x2_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    XST((R(8)+R(14)), x1_, 4);
    XST((R(8)+R(14)+0x4ull), x2_, 4);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb3e73ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb3d30; }
    goto L_1bb3e79;
L_1bb3e79:
    R(5) = LDS64((R(4)+0xf0ull));
    goto L_1bb3e81;
L_1bb3e81:
    R(0) = (uint32_t)(LD32((R(5)+0x14030ull)));
    R(2) = (uint32_t)((R(2)+R(13)*2));
    { uint64_t a_ = R(3), b_ = LDS64((R(4)+0x108ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (uint32_t)((R(11)+R(2)));
    R(6) = LDS64((R(4)+0xf8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb3ea3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb3ab3; }
    goto L_1bb3ea9;
L_1bb3ea9:
    x15_ = XLDS((R(4)), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    R(15) = LDS64((R(4)+0xa8ull));
    R(14) = LDS64((R(4)+0xb0ull));
    R(12) = LDS64((R(4)+0xb8ull));
    goto L_1bb3ede;
L_1bb3ede:
    R(11) = (R(4)+0xc0ull);
    x6_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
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

void F_1bb3f10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1bb3f10:
    R(0) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; TAIL F_1bb3f30(c); return;
}

void F_1bb3f30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x2_ = c->x[2], x6_ = c->x[6];
L_1bb3f30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(5) = (R(1)+0x1e0ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = XLDS(0x1d3de1cull, 4);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST64(0x20b4960ull, R(0));
    R(7) = R(1);
    goto L_1bb3f70;
L_1bb3f70:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x1bb3f80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    XST((R(5)), x0_, 4);
    R(5) = (R(5)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x1bb3f91ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_1bb3f70; }
    goto L_1bb3f93;
L_1bb3f93:
    ST32((R(7)+0xc1e8ull), 0x4ull);
    ST64((R(7)+0xc1f0ull), R(3));
    ST32((R(7)+0xc1e0ull), 0x3f800000ull);
    { uint64_t a_ = LD32((R(7)+0x108ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb3feb; }
    goto L_1bb3fb6;
L_1bb3fb6:
    R(6) = R(3);
    goto L_1bb3fc0;
L_1bb3fc0:
    R(0) = LD64((R(7)+0x110ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = LD64((R(7)));
    R(1) = R(7);
    x2_ = XLD((R(6)+R(0)+0x8ull), 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x68ull)); R(4) -= 8; STS64(R(4), 0x1bb3fd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb3fed; }
    goto L_1bb3fdd;
L_1bb3fdd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x108ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x1bb3fe9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_1bb3fc0; }
    goto L_1bb3feb;
L_1bb3feb:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bb3fed;
L_1bb3fed:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_1bb4010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1bb4010:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x20b78b0ull;
    R(8) = (uint32_t)(0xd0ull);
    R(4) -= 8; STS64(R(4), 0x1bb4028ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = 0x1d3f338ull;
    R(1) = 0x20b78b0ull;
    R(4) -= 8; STS64(R(4), 0x1bb403bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_1b90570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = 0x1bb4480ull;
    ST32(0x20b78d0ull, 0x10100ull);
    ST64(0x20b78f0ull, R(1));
    R(0) = 0x1bb3f10ull;
    ST64(0x20b78d8ull, R(0));
    R(1) = 0x20b6fc0ull;
    ST64(0x20b7908ull, R(1));
    R(0) = 0x1bb46e0ull;
    R(1) = 0x1bb48a0ull;
    ST64(0x20b78e0ull, R(0));
    ST64(0x20b7910ull, R(1));
    R(0) = 0x1bb4740ull;
    R(1) = 0x1bb4120ull;
    ST64(0x20b78e8ull, R(0));
    ST64(0x20b7918ull, R(1));
    R(0) = 0x20b78b0ull;
    R(1) = 0x1bb40e0ull;
    ST32(0x20b7900ull, 0x4ull);
    ST64(0x20b7970ull, R(1));
    ST32(0x20b7954ull, 0xbull);
    ST64(0x20b7958ull, 0xc208ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1bb40e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1bb40e0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(2);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(2);
    }
    { uint64_t a_ = LD64((R(0)+0xc1f0ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4116; }
    goto L_1bb40fd;
L_1bb40fd:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(0)+0xc1fcull)) * (int64_t)(int32_t)0x14048ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0x4000ull);
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1bb4116ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1b90f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1bb4116;
L_1bb4116:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1bb4120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_1bb4120:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(10);
    }
    R(1) = R(0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; TAIL F_1bb4140(c); return;
}

void F_1bb4140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x3_ = c->x[3];
L_1bb4140:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4222; }
    goto L_1bb414f;
L_1bb414f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb41e6; }
    goto L_1bb4158;
L_1bb4158:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb41a6; }
    goto L_1bb415d;
L_1bb415d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb4259; }
    goto L_1bb4166;
L_1bb4166:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb417b; }
    goto L_1bb416b;
L_1bb416b:
    x0_ = XLD((R(1)+0xc1ecull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(8)), x0_, 4);
    goto L_1bb417b;
L_1bb417b:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4259; }
    goto L_1bb4184;
L_1bb4184:
    R(9) = (uint32_t)(LD32((R(1)+0xc1ecull)));
    R(8) = 0x1d25e64ull;
    R(1) = R(10);
    R(2) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x1bb419full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; return;
L_1bb41a6:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb41bb; }
    goto L_1bb41ab;
L_1bb41ab:
    x0_ = XLD((R(1)+0xc1e8ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(8)), x0_, 4);
    goto L_1bb41bb;
L_1bb41bb:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4259; }
    goto L_1bb41c4;
L_1bb41c4:
    R(9) = (uint32_t)(LD32((R(1)+0xc1e8ull)));
    R(8) = 0x1d25e64ull;
    R(1) = R(10);
    R(2) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x1bb41dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; return;
L_1bb41e6:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb41fb; }
    goto L_1bb41eb;
L_1bb41eb:
    x0_ = XLD((R(1)+0xc1e4ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    XST((R(8)), x0_, 4);
    goto L_1bb41fb;
L_1bb41fb:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4259; }
    goto L_1bb4200;
L_1bb4200:
    R(9) = (uint32_t)(LD32((R(1)+0xc1e4ull)));
    R(8) = 0x1d25e64ull;
    R(1) = R(10);
    R(2) = (uint32_t)(0x20ull);
    R(4) -= 8; STS64(R(4), 0x1bb421bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; return;
L_1bb4222:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4230; }
    goto L_1bb4227;
L_1bb4227:
    R(0) = (uint32_t)(LD32((R(1)+0xc1e0ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_1bb4230;
L_1bb4230:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4259; }
    goto L_1bb4235;
L_1bb4235:
    x3_ = XLD((R(1)+0xc1e0ull), 4);
    R(8) = 0x1d3de14ull;
    x_CVTPS2PD(&x3_, x3_);
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(10);
    R(9) = x3_.q[0];
    R(4) -= 8; STS64(R(4), 0x1bb4259ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x3_ = c->x[3]; 
    goto L_1bb4259;
L_1bb4259:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[3] = x3_; return;
}

void F_1bb4260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1bb4260:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLDS(0x1f6d9e8ull, 4);
    R(6) = 0x2121a50ull;
    ST32(0x2121a54ull, 0x0ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(9) = R(1);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(11) = (uint32_t)(0x2ull);
    ST32(0x2123a50ull, (uint64_t)(uint32_t)R(7));
    ST32(0x2123a54ull, 0x1ull);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x5_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    XST(0x2121a50ull, x0_, 4);
    R(0) = LD64((R(1)+0x14038ull));
    x0_ = XLD((R(0)+0x4000ull), 4);
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    XST((R(6)+R(3)*4), x0_, 4);
    XST((R(6)+R(1)*4), x0_, 4);
    { uint64_t a_ = R(3), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb445b; }
    goto L_1bb42ee;
L_1bb42ee:
    x3_ = XLDS(0x1f70010ull, 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x4_ = XLDS(0x1f6e060ull, 4);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffffeull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = XLDS(0x1f6da20ull, 4);
    R(10) = (R(6)+R(10)*4);
    goto L_1bb4320;
L_1bb4320:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(11) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x_MULSS(&x2_, x5_);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(2), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb439e; }
    goto L_1bb434f;
L_1bb434f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb4383; }
    goto L_1bb4354;
L_1bb4354:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb437b; }
    goto L_1bb4359;
L_1bb4359:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4363; }
    goto L_1bb435e;
L_1bb435e:
    x_XORPS(&x1_, x1_);
    goto L_1bb43aa;
L_1bb4363:
    R(0) = (uint32_t)(0x7fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x14038ull));
    x1_ = XLD((R(0)+R(1)*4), 4);
    goto L_1bb43aa;
L_1bb437b:
    R(0) = (uint32_t)((R(2)+0xffffffffffffc000ull));
    goto L_1bb438a;
L_1bb4383:
    R(0) = (uint32_t)(0x3fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1bb438a;
L_1bb438a:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x14038ull));
    x1_ = XLD((R(0)+R(1)*4), 4);
    x_XORPS(&x1_, x3_);
    goto L_1bb43aa;
L_1bb439e:
    R(0) = LD64((R(9)+0x14038ull));
    x1_ = XLD((R(0)+R(2)*4), 4);
    goto L_1bb43aa;
L_1bb43aa:
    x_SUBSS(&x2_, x6_);
    x_MULSS(&x2_, x4_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(2), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb441d; }
    goto L_1bb43ce;
L_1bb43ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb4402; }
    goto L_1bb43d3;
L_1bb43d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb43fa; }
    goto L_1bb43d8;
L_1bb43d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb43e2; }
    goto L_1bb43dd;
L_1bb43dd:
    x_XORPS(&x0_, x0_);
    goto L_1bb4429;
L_1bb43e2:
    R(0) = (uint32_t)(0x7fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x14038ull));
    x0_ = XLD((R(0)+R(1)*4), 4);
    goto L_1bb4429;
L_1bb43fa:
    R(0) = (uint32_t)((R(2)+0xffffffffffffc000ull));
    goto L_1bb4409;
L_1bb4402:
    R(0) = (uint32_t)(0x3fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1bb4409;
L_1bb4409:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x14038ull));
    x0_ = XLD((R(0)+R(1)*4), 4);
    x_XORPS(&x0_, x3_);
    goto L_1bb4429;
L_1bb441d:
    R(0) = LD64((R(9)+0x14038ull));
    x0_ = XLD((R(0)+R(2)*4), 4);
    goto L_1bb4429;
L_1bb4429:
    XST((R(6)+R(8)*4), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    XST((R(6)+R(8)*4+0x4ull), x0_, 4);
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(10)), x0_, 4);
    XST((R(10)+0x4ull), x1_, 4);
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1bb4450ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1bb4320; }
    goto L_1bb4456;
L_1bb4456:
    x6_ = XLDS((R(4)+0x20ull), 16);
    goto L_1bb445b;
L_1bb445b:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(6);
    R(1) = R(9);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; TAIL F_1bb2060(c); return;
}

void F_1bb4480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_1bb4480:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = R(0);
    }
    R(1) = R(10);
    c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; TAIL F_1bb44a0(c); return;
}

void F_1bb44a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1bb44a0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(8));
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = R(2);
    R(10) = R(8);
    R(6) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb46cc; }
    goto L_1bb44ca;
L_1bb44ca:
    ST64((R(11)+0xffffffffffffffe8ull), R(5));
    R(5) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xc0ull)));
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(1)+0xc1fcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1bb46a4; }
    goto L_1bb44e6;
L_1bb44e6:
    { uint64_t a_ = LD64((R(1)+0xc1f0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb46a4; }
    goto L_1bb44f4;
L_1bb44f4:
    R(0) = (uint32_t)(LD16((R(6)+0x48ull)));
    R(7) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb46a4; }
    goto L_1bb450d;
L_1bb450d:
    ST64((R(11)+0xffffffffffffffc8ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb469d; }
    goto L_1bb451c;
L_1bb451c:
    ST64((R(11)+0x8ull), R(3));
    R(1) = R(8);
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(12) = R(9);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(11)+0xffffffffffffffd0ull), R(13));
    STS64((R(4)+0x58ull), R(1));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x50ull), R(2));
    goto L_1bb4550;
L_1bb4550:
    R(0) = (uint32_t)(LD16((R(6)+0x48ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb45e0; }
    goto L_1bb455f;
L_1bb455f:
    R(11) = (R(5)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = R(11), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = (uint32_t)((R(5)*4));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(10) = (R(5)*2);
    R(2) = R(12);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb45b6; }
    goto L_1bb4588;
L_1bb4588:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    goto L_1bb4590;
L_1bb4590:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(5)*4)));
    ST32((R(1)+R(5)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(10)*4)));
    ST32((R(1)+R(10)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(11)*4)));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)+R(11)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1bb45b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1bb4590; }
    goto L_1bb45b6;
L_1bb45b6:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb464c; }
    goto L_1bb45c3;
L_1bb45c3:
    R(9) = (R(5)*4);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1bb45d0;
L_1bb45d0:
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1bb45dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1bb45d0; }
    goto L_1bb45de;
L_1bb45de:
    goto L_1bb464c;
L_1bb45e0:
    R(1) = LD64((R(6)+0xc1f0ull));
    R(0) = (uint32_t)(LD32((R(6)+0xc1e4ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(14));
    ST32((R(1)+R(13)+0x14030ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(6)+0xc1f0ull));
    R(0) = (uint32_t)(LD32((R(6)+0xc200ull)));
    STS64((R(4)+0x30ull), R(10));
    STS64((R(4)+0x28ull), R(9));
    ST32((R(1)+R(13)+0x14034ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0xc1f8ull), 4);
    R(1) = LD64((R(6)+0xc1f0ull));
    R(9) = (uint32_t)(LD32((R(6)+0xc1e8ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(6)+0xc1e0ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1bb464cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1bb4e30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1bb464c;
L_1bb464c:
    R(2) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(9) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(2), b_ = 0x14048ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(13), b_ = 0x14048ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    STS64((R(4)+0x50ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1bb4685ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1bb4550; }
    goto L_1bb468b;
L_1bb468b:
    R(13) = LDS64((R(4)+0x68ull));
    R(12) = LDS64((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0xa0ull));
    goto L_1bb469d;
L_1bb469d:
    R(14) = LDS64((R(4)+0x60ull));
    goto L_1bb46bf;
L_1bb46a4:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(15) * (int64_t)(int32_t)LDS32((R(4)+0xc8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(15) = (uint32_t)(r_);
    }
    R(2) = R(9);
    R(1) = R(10);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1bb46bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1bb46bf;
L_1bb46bf:
    R(5) = LDS64((R(4)+0x80ull));
    R(7) = LDS64((R(4)+0x78ull));
    goto L_1bb46cc;
L_1bb46cc:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1bb46e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1bb46e0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(3) = R(7);
    }
    R(2) = LD64((R(3)+0xc1f0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4727; }
    goto L_1bb4703;
L_1bb4703:
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3f350ull;
    R(9) = (uint32_t)(0x339ull);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1bb4720ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b830a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0xc1f0ull), R(7));
    goto L_1bb4727;
L_1bb4727:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1bb4740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1bb4740:
    R(0) = R(1);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; TAIL F_1bb4760(c); return;
}

void F_1bb4760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_1bb4760:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0xc1f0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1bb488c; }
    goto L_1bb4777;
L_1bb4777:
    STS64((R(4)+0x40ull), R(5));
    STS64((R(4)+0x20ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(1)+0xc1fcull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb487a; }
    goto L_1bb4794;
L_1bb4794:
    STS64((R(4)+0x48ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x50ull), R(7));
    STS64((R(4)+0x28ull), R(14));
    R(14) = (R(1)+0x1e0ull);
    goto L_1bb47b0;
L_1bb47b0:
    R(7) = LD64((R(3)+0xc1f0ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(8) = (uint32_t)(0x14020ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1bb47caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x2119a50ull;
    R(8) = (uint32_t)(0x8000ull);
    R(4) -= 8; STS64(R(4), 0x1bb47deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x212bb60ull;
    R(8) = (uint32_t)(0x4000ull);
    R(4) -= 8; STS64(R(4), 0x1bb47f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x212fb60ull;
    R(8) = (uint32_t)(0x4000ull);
    R(4) -= 8; STS64(R(4), 0x1bb4806ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x2123b60ull;
    R(8) = (uint32_t)(0x4000ull);
    R(4) -= 8; STS64(R(4), 0x1bb481aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x2127b60ull;
    R(8) = (uint32_t)(0x4000ull);
    R(4) -= 8; STS64(R(4), 0x1bb482eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST32((R(7)+0x14028ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(0) = LD64((R(3)+0xc1f0ull));
    ST64((R(6)+R(0)+0x14038ull), R(14));
    { uint64_t a_ = R(6), b_ = 0x14048ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0xc1fcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb4853ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb47b0; }
    goto L_1bb4859;
L_1bb4859:
    R(14) = LDS64((R(4)+0x28ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    R(15) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1bb487a:
    R(5) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1bb488c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1bb48a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r8_ = c->r[8];
L_1bb48a0:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    R(1) = R(0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[8] = r8_; TAIL F_1bb48c0(c); return;
}

void F_1bb48c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1bb48c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(1)+0xc1e4ull)));
    R(14) = (R(1)+0xc1fcull);
    R(12) = (uint32_t)(LD32((R(14))));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(5) = (uint32_t)(LD32((R(1)+0xc1e8ull)));
    R(7) = R(1);
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = XLD((R(1)+0xc1e0ull), 4);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(12));
    STS8((R(4)+0xa8ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb499d; }
    goto L_1bb4917;
L_1bb4917:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb4948; }
    goto L_1bb491c;
L_1bb491c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb4939; }
    goto L_1bb4921;
L_1bb4921:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb49b7; }
    goto L_1bb492a;
L_1bb492a:
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    ST32((R(1)+0xc1ecull), (uint64_t)(uint32_t)R(0));
    goto L_1bb49b7;
L_1bb4939:
    ST32((R(1)+0xc1e8ull), 0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_1bb4985;
L_1bb4948:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1d3f388ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1bb495d; }
    goto L_1bb4951;
L_1bb4951:
    ST32((R(1)+0xc1e4ull), 0x1000ull);
    goto L_1bb497f;
L_1bb495d:
    R(0) = (uint32_t)(0x100ull);
    goto L_1bb4962;
L_1bb4962:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1bb4979; }
    goto L_1bb496e;
L_1bb496e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1bb4975ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1bb4962; }
    goto L_1bb4977;
L_1bb4977:
    goto L_1bb497f;
L_1bb4979:
    ST32((R(1)+0xc1e4ull), (uint64_t)(uint32_t)R(0));
    goto L_1bb497f;
L_1bb497f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1)+0xc1e4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_1bb4985;
L_1bb4985:
    if (CC_E(&F)) { goto L_1bb49b7; }
    goto L_1bb4987;
L_1bb4987:
    R(1) = LD64((R(1)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x1bb4990ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b71a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    STS8((R(4)+0xa8ull), (uint64_t)(uint8_t)R(15));
    goto L_1bb49b7;
L_1bb499d:
    x_XORPS(&x0_, x0_);
    XST((R(1)+0xc1e0ull), x2_, 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_1bb49b7; }
    goto L_1bb49ad;
L_1bb49ad:
    ST32((R(1)+0xc1e0ull), 0x3f800000ull);
    goto L_1bb49b7;
L_1bb49b7:
    R(2) = LD64((R(7)+0x28ull));
    R(1) = (R(7)+0xc1f8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb49cf; }
    goto L_1bb49c7;
L_1bb49c7:
    R(0) = (uint32_t)(LD32((R(2)+0x7c8ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1bb49cf;
L_1bb49cf:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb49dd; }
    goto L_1bb49d4;
L_1bb49d4:
    R(0) = (uint32_t)(LD32((R(2)+0x7d4ull)));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    goto L_1bb49dd;
L_1bb49dd:
    R(0) = (uint32_t)(LD32((R(7)+0xc1ecull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4a03; }
    goto L_1bb49e7;
L_1bb49e7:
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4a03; }
    goto L_1bb49ef;
L_1bb49ef:
    R(1) = LD64((R(7)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x1bb49f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b71a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    STS8((R(4)+0xa8ull), (uint64_t)(uint8_t)R(15));
    goto L_1bb4a03;
L_1bb4a03:
    R(2) = (uint32_t)(LD32((R(7)+0xc1e4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4a19; }
    goto L_1bb4a0d;
L_1bb4a0d:
    R(1) = LD64((R(7)+0xc1f0ull));
    R(4) -= 8; STS64(R(4), 0x1bb4a19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1bb4260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1bb4a19;
L_1bb4a19:
    R(0) = (uint32_t)(LD32((R(7)+0xc1e4ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0xb0ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb4a41; }
    goto L_1bb4a35;
L_1bb4a35:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(7)+0xc1e8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4c1c; }
    goto L_1bb4a41;
L_1bb4a41:
    R(2) = R(6);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD64((R(7)+0xc1f0ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb4a5d; }
    goto L_1bb4a53;
L_1bb4a53:
    R(0) = (uint32_t)(0x24ull);
    goto L_1bb4e07;
L_1bb4a5d:
    XSTS((R(4)+0x40ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x100ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4a89; }
    goto L_1bb4a69;
L_1bb4a69:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4a89; }
    goto L_1bb4a70;
L_1bb4a70:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4b18; }
    goto L_1bb4a7b;
L_1bb4a7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x800ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4a89; }
    goto L_1bb4a82;
L_1bb4a82:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb4a99; }
    goto L_1bb4a89;
L_1bb4a89:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1bb4a8c;
L_1bb4a8c:
    R(2) = 0x20b70a0ull;
    R(8) = (uint32_t)(0x201ull);
    goto L_1bb4a99;
L_1bb4a99:
    x0_ = XLD((R(7)+0xc1e8ull), 4);
    R(1) = (uint32_t)((R(8)*2+0xfffffffffffffffeull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x7_ = t_; }
    x_XORPS(&x2_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_CVTDQ2PS(&x1_, x1_);
    x_CVTDQ2PS(&x7_, x7_);
    x_CVTDQ2PS(&x0_, x0_);
    x4_ = x7_;
    x_DIVSS(&x4_, x1_);
    x_MULSS(&x1_, XLDS(0x1f6da20ull, 4));
    x_MULSS(&x1_, x0_);
    x_SQRTSS(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb4bd9; }
    goto L_1bb4adf;
L_1bb4adf:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x5_ = x6_;
    R(12) = R(2);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(6);
    R(1) = (R(7)+0x81e0ull);
    x_DIVSS(&x5_, x2_);
    R(5) = (R(2)+R(0)*4);
    { uint64_t a_ = R(12), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    goto L_1bb4b00;
L_1bb4b00:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4b33; }
    goto L_1bb4b05;
L_1bb4b05:
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1bb4b20; }
    goto L_1bb4b0a;
L_1bb4b0a:
    x1_ = XLD((R(5)), 4);
    XST((R(1)), x1_, 4);
    goto L_1bb4bab;
L_1bb4b18:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1bb4b1bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1bb4a8c;
L_1bb4b20:
    x1_ = XLD((R(1)+R(12)+0xffffffffffff7e20ull), 4);
    XST((R(1)), x1_, 4);
    goto L_1bb4bab;
L_1bb4b33:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(11) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    x_CVTDQ2PS(&x2_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x2_, x4_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1bb4b5f; }
    goto L_1bb4b4f;
L_1bb4b4f:
    x0_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x_SUBSS(&x0_, x2_);
    x2_ = x0_;
    goto L_1bb4b65;
L_1bb4b5f:
    R(10) = (uint32_t)(0x1ull);
    goto L_1bb4b65;
L_1bb4b65:
    R(9) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x3_ = t_; }
    x0_ = XLD((R(2)+R(0)*4), 4);
    x_CVTDQ2PS(&x3_, x3_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_E(&F)) { goto L_1bb4ba4; }
    goto L_1bb4b7f;
L_1bb4b7f:
    R(0) = (uint32_t)((R(9)+R(10)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1bb4ba4; }
    goto L_1bb4b87;
L_1bb4b87:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x_SUBSS(&x2_, x3_);
    x1_ = XLD((R(2)+R(0)*4), 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x0_);
    XST((R(1)), x1_, 4);
    goto L_1bb4bab;
L_1bb4ba4:
    XST((R(1)), x0_, 4);
    x1_ = x0_;
    goto L_1bb4bab;
L_1bb4bab:
    x0_ = x5_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x1_);
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    XST((R(1)), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(7)+0xc1e4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1bb4bcbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1bb4b00; }
    goto L_1bb4bd1;
L_1bb4bd1:
    R(12) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    goto L_1bb4bd9;
L_1bb4bd9:
    x7_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(14))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb4c0a; }
    goto L_1bb4be5;
L_1bb4be5:
    R(8) = (R(7)+0x81e0ull);
    R(2) = R(6);
    goto L_1bb4bf0;
L_1bb4bf0:
    R(0) = LD64((R(7)+0xc1f0ull));
    R(2) = (R(2)+0x14048ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST64((R(2)+R(0)+0xffffffffffffffd8ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(14))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1bb4c08ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1bb4bf0; }
    goto L_1bb4c0a;
L_1bb4c0a:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x1bb4c13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(15) = (uint32_t)(LDS8((R(4)+0xa8ull)));
    goto L_1bb4c1c;
L_1bb4c1c:
    { uint64_t a_ = LD32((R(14))), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb4c2e; }
    goto L_1bb4c21;
L_1bb4c21:
    { uint64_t a_ = LD64((R(7)+0xc1f0ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb4d78; }
    goto L_1bb4c2e;
L_1bb4c2e:
    R(2) = LD64((R(7)+0xc1f0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4c57; }
    goto L_1bb4c3a;
L_1bb4c3a:
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3f350ull;
    R(9) = (uint32_t)(0x8d8ull);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1bb4c57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b830a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1bb4c57;
L_1bb4c57:
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3f350ull;
    { int64_t p_ = (int64_t)(int32_t)LD32((R(14))) * (int64_t)(int32_t)0x14048ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0x8dbull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(6));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1bb4c84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b82cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(7)+0xc1f0ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb4ca8; }
    goto L_1bb4c90;
L_1bb4c90:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4c9e; }
    goto L_1bb4c95;
L_1bb4c95:
    R(1) = LD64((R(7)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x1bb4c9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b74bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1bb4c9e;
L_1bb4c9e:
    R(0) = (uint32_t)(0x2bull);
    goto L_1bb4e07;
L_1bb4ca8:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(14))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb4d78; }
    goto L_1bb4cb3;
L_1bb4cb3:
    R(12) = (R(7)+0x81e0ull);
    R(15) = R(6);
    R(13) = (R(7)+0x1e0ull);
    goto L_1bb4cc4;
L_1bb4cc4:
    R(3) = LD64((R(7)+0xc1f0ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = (uint32_t)(0x14020ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb4cdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x2119a50ull;
    R(8) = (uint32_t)(0x8000ull);
    R(4) -= 8; STS64(R(4), 0x1bb4cf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x212bb60ull;
    R(8) = (uint32_t)(0x4000ull);
    R(4) -= 8; STS64(R(4), 0x1bb4d06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x212fb60ull;
    R(8) = (uint32_t)(0x4000ull);
    R(4) -= 8; STS64(R(4), 0x1bb4d1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x2123b60ull;
    R(8) = (uint32_t)(0x4000ull);
    R(4) -= 8; STS64(R(4), 0x1bb4d2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x2127b60ull;
    R(8) = (uint32_t)(0x4000ull);
    R(4) -= 8; STS64(R(4), 0x1bb4d42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(3)+0x14028ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(0) = LD64((R(7)+0xc1f0ull));
    ST64((R(15)+R(0)+0x14020ull), R(12));
    R(0) = LD64((R(7)+0xc1f0ull));
    ST64((R(15)+R(0)+0x14038ull), R(13));
    { uint64_t a_ = R(15), b_ = 0x14048ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(14))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1bb4d72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1bb4cc4; }
    goto L_1bb4d78;
L_1bb4d78:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(14))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb4dd2; }
    goto L_1bb4d7f;
L_1bb4d7f:
    x_DIVSS(&x6_, x8_);
    R(1) = R(6);
    goto L_1bb4d90;
L_1bb4d90:
    R(0) = LD64((R(7)+0xc1f0ull));
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0xc1e0ull), 4));
    XST((R(1)+R(0)+0x1402cull), x0_, 4);
    rt_ucomi(&F, x8_.f[0], (XLD((R(7)+0xc1e0ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1bb4dc4; }
    goto L_1bb4db5;
L_1bb4db5:
    R(0) = LD64((R(7)+0xc1f0ull));
    ST8((R(1)+R(0)+0x14040ull), 0x1ull);
    goto L_1bb4dc4;
L_1bb4dc4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x14048ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(14))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1bb4dd0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1bb4d90; }
    goto L_1bb4dd2;
L_1bb4dd2:
    R(0) = (uint32_t)(LD32((R(7)+0xc1e4ull)));
    ST32((R(7)+0xc200ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb4df2; }
    goto L_1bb4de3;
L_1bb4de3:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1bb4deaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1bb4de3; }
    goto L_1bb4dec;
L_1bb4dec:
    ST32((R(7)+0xc200ull), (uint64_t)(uint32_t)R(6));
    goto L_1bb4df2;
L_1bb4df2:
    { uint64_t a_ = LDS8((R(4)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4e05; }
    goto L_1bb4dfc;
L_1bb4dfc:
    R(1) = LD64((R(7)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x1bb4e05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1b74bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1bb4e05;
L_1bb4e05:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bb4e07;
L_1bb4e07:
    R(13) = LDS64((R(4)+0xb0ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1bb4e30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1bb4e30:
    R(0) = R(4);
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    XST((R(0)+0x10ull), x1_, 4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LD32((R(1)+0x14030ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x8_ = x1_;
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x11_ = XLDS(0x1f6de98ull, 4);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(6) & 0xFFFFFFFFull; x0_ = t_; }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_CVTDQ2PS(&x0_, x0_);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    rt_div_ip = 0x1bb4e99ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, (uint64_t)(uint32_t)R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x_DIVSS(&x1_, x0_);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x14028ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(6));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x0_ = x1_;
    x_MULSS(&x0_, XLDS((R(4)+0x180ull), 4));
    x_MULSS(&x2_, x1_);
    XSTS((R(4)+0x180ull), x0_, 4);
    x_MULSS(&x2_, x11_);
    XSTS((R(4)+0x2cull), x2_, 4);
    if (CC_NE(&F)) { goto L_1bb4ee3; }
    goto L_1bb4edd;
L_1bb4edd:
    ST32((R(1)+0x14028ull), (uint64_t)(uint32_t)R(6));
    goto L_1bb4ee3;
L_1bb4ee3:
    { uint64_t a_ = LD8((R(1)+0x14040ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb4f07; }
    goto L_1bb4eec;
L_1bb4eec:
    { uint64_t a_ = R(1), b_ = 0x8000ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x4020ull);
    R(4) -= 8; STS64(R(4), 0x1bb4f00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8((R(3)+0x14040ull), 0x0ull);
    goto L_1bb4f07;
L_1bb4f07:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(5));
    R(14) = R(5);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LDS32((R(4)+0x170ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb611c; }
    goto L_1bb4f22;
L_1bb4f22:
    STS64((R(4)+0x120ull), R(12));
    R(12) = 0x2127b60ull;
    STS64((R(4)+0x118ull), R(13));
    R(13) = 0x2119a50ull;
    XSTS((R(4)+0x100ull), x6_, 16);
    XSTS((R(4)+0xf0ull), x7_, 16);
    x7_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0xd0ull), x9_, 16);
    x9_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)+0xc0ull), x10_, 16);
    x10_ = XLDS(0x1f6d9f4ull, 4);
    XSTS((R(4)+0xa0ull), x12_, 16);
    x12_ = XLDS(0x1f6e204ull, 4);
    XSTS((R(4)+0x90ull), x13_, 16);
    x13_ = XLDS(0x1f6e060ull, 4);
    XSTS((R(4)+0x80ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XSTS((R(4)+0x70ull), x15_, 16);
    x15_ = XLDS(0x1f6dda0ull, 4);
    STS64((R(4)+0x68ull), R(7));
    goto L_1bb4fc1;
L_1bb4fc1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x14028ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x1a0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x198ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x188ull));
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4)));
    ST32((R(3)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x14028ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(3)+R(0)*4+0x4000ull)));
    R(0) = LDS64((R(4)+0x190ull));
    ST32((R(0)+R(2)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x14028ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x14028ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x14030ull)));
    { uint64_t a_ = LD32((R(3)+0x14028ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1bb60b2; }
    goto L_1bb501e;
L_1bb501e:
    ST32((R(3)+0x14028ull), (uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb506c; }
    goto L_1bb502c;
L_1bb502c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = 0x2119a54ull;
    goto L_1bb5040;
L_1bb5040:
    x0_ = XLD((R(1)+R(3)), 4);
    R(1) = (R(1)+0x4ull);
    R(0) = LD64((R(3)+0x14020ull));
    R(2) = (R(2)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(1)+R(0)+0xfffffffffffffffcull), 4));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(6));
    XST((R(2)+0xfffffffffffffff4ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x14030ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb506aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb5040; }
    goto L_1bb506c;
L_1bb506c:
    R(8) = (uint32_t)(LD32((R(3)+0x14030ull)));
    R(2) = R(13);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb5081ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1bb26c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(13);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb508cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1bb32f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x6_ = t_; }
    R(7) = R(6);
    x_CVTDQ2PS(&x6_, x6_);
    XSTS((R(4)+0x4cull), x6_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0x180ull), 4));
    x_MULSS(&x0_, x10_);
    XSTS((R(4)+0x48ull), x0_, 4);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1bb5599; }
    goto L_1bb50bd;
L_1bb50bd:
    R(0) = 0x212fb64ull;
    R(5) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(14) = 0x212bb64ull;
    STS64((R(4)+0x38ull), R(0));
    R(15) = 0x212bb68ull;
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = 0x212fb68ull;
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = 0x212bb6cull;
    STS64((R(4)+0x60ull), R(0));
    R(13) = 0x212bb60ull;
    { uint64_t a_ = R(15), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = 0x212fb6cull;
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = (R(3)+0x8008ull);
    STS64((R(4)+0x50ull), R(0));
    { uint64_t a_ = R(12), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = 0x212fb60ull;
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x58ull), R(0));
    R(3) = LDS64((R(4)+0x38ull));
    goto L_1bb5140;
L_1bb5140:
    x6_ = XLDS(0x1f6db88ull, 4);
    R(0) = 0x2119a50ull;
    x0_ = XLD((R(0)+R(7)*8+0x10ull), 4);
    x11_ = XLD((R(0)+R(7)*8+0x4ull), 4);
    rt_ucomi(&F, x11_.f[0], (x14_).f[0]);
    x13_ = XLD((R(0)+R(7)*8), 4);
    x15_ = XLD((R(0)+R(7)*8+0x8ull), 4);
    x7_ = XLD((R(0)+R(7)*8+0xcull), 4);
    x9_ = XLD((R(0)+R(7)*8+0x14ull), 4);
    x10_ = XLD((R(0)+R(7)*8+0x1cull), 4);
    x8_ = XLDS(0x1f6e1d0ull, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(0)+R(7)*8+0x18ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    if (CC_BE(&F)) { goto L_1bb51a4; }
    goto L_1bb519e;
L_1bb519e:
    x12_ = x6_;
    goto L_1bb51a8;
L_1bb51a4:
    x12_ = x8_;
    goto L_1bb51a8;
L_1bb51a8:
    rt_ucomi(&F, x11_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1bb51b4; }
    goto L_1bb51ae;
L_1bb51ae:
    x12_ = x14_;
    goto L_1bb51da;
L_1bb51b4:
    rt_ucomi(&F, x13_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1bb51c9; }
    goto L_1bb51ba;
L_1bb51ba:
    x0_ = XLDS(0x1f6dc0cull, 4);
    x_MULSS(&x12_, x0_);
    goto L_1bb51e2;
L_1bb51c9:
    x1_ = x13_;
    x0_ = x11_;
    R(4) -= 8; STS64(R(4), 0x1bb51d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    goto L_1bb51da;
L_1bb51da:
    x0_ = XLDS(0x1f6dc0cull, 4);
    goto L_1bb51e2;
L_1bb51e2:
    rt_ucomi(&F, x7_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1bb51ec; }
    goto L_1bb51e8;
L_1bb51e8:
    x8_ = x6_;
    goto L_1bb51ec;
L_1bb51ec:
    rt_ucomi(&F, x7_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1bb51f8; }
    goto L_1bb51f2;
L_1bb51f2:
    x8_ = x14_;
    goto L_1bb5215;
L_1bb51f8:
    rt_ucomi(&F, x15_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1bb5205; }
    goto L_1bb51fe;
L_1bb51fe:
    x_MULSS(&x8_, x0_);
    goto L_1bb5215;
L_1bb5205:
    x1_ = x15_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1bb5211ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    goto L_1bb5215;
L_1bb5215:
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1bb5223; }
    goto L_1bb521b;
L_1bb521b:
    x6_ = XLDS(0x1f6e1d0ull, 4);
    goto L_1bb5223;
L_1bb5223:
    rt_ucomi(&F, x9_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1bb522f; }
    goto L_1bb5229;
L_1bb5229:
    x6_ = x14_;
    goto L_1bb5258;
L_1bb522f:
    x0_ = XLDS((R(4)+0x28ull), 4);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1bb5249; }
    goto L_1bb523b;
L_1bb523b:
    x1_ = XLDS(0x1f6dc0cull, 4);
    x_MULSS(&x6_, x1_);
    goto L_1bb5260;
L_1bb5249:
    x1_ = x0_;
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x1bb5255ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    goto L_1bb5258;
L_1bb5258:
    x1_ = XLDS(0x1f6dc0cull, 4);
    goto L_1bb5260;
L_1bb5260:
    rt_ucomi(&F, x10_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1bb5270; }
    goto L_1bb5266;
L_1bb5266:
    x3_ = XLDS(0x1f6db88ull, 4);
    goto L_1bb5278;
L_1bb5270:
    x3_ = XLDS(0x1f6e1d0ull, 4);
    goto L_1bb5278;
L_1bb5278:
    rt_ucomi(&F, x10_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1bb5284; }
    goto L_1bb527e;
L_1bb527e:
    x3_ = x14_;
    goto L_1bb52a5;
L_1bb5284:
    x0_ = XLDS((R(4)+0x38ull), 4);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1bb5296; }
    goto L_1bb5290;
L_1bb5290:
    x_MULSS(&x3_, x1_);
    goto L_1bb52a5;
L_1bb5296:
    x1_ = x0_;
    x0_ = x10_;
    R(4) -= 8; STS64(R(4), 0x1bb52a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x0_;
    goto L_1bb52a5;
L_1bb52a5:
    x2_ = XLDS(0x1f6dca8ull, 4);
    x_XORPS(&x0_, x0_);
    R(0) = LDS64((R(4)+0x58ull));
    x_XORPS(&x1_, x1_);
    x4_ = XLDS((R(4)+0x2cull), 4);
    x5_ = x6_;
    x_MULSS(&x7_, x7_);
    x_MULSS(&x11_, x11_);
    x_MULSS(&x13_, x13_);
    x_MULSS(&x15_, x15_);
    x_ADDSS(&x11_, x13_);
    x_MULSS(&x9_, x9_);
    x_ADDSS(&x7_, x15_);
    x_MULSS(&x10_, x10_);
    x_SQRTSS(&x1_, x11_);
    x_SQRTSS(&x0_, x7_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x2_);
    XST((R(0)+R(6)+0xffffffffffff7ff8ull), x1_, 4);
    R(0) = LDS64((R(4)+0x60ull));
    XST((R(3)+R(6)+0xffffffffffff7ff8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(5) & 0xFFFFFFFFull; x11_ = t_; }
    x_CVTDQ2PS(&x11_, x11_);
    x_ADDSS(&x9_, x0_);
    x_XORPS(&x0_, x0_);
    x1_ = x11_;
    x_MULSS(&x1_, x4_);
    x_SQRTSS(&x0_, x9_);
    x_MULSS(&x0_, x2_);
    XST((R(0)+R(6)+0xffffffffffff7ff8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    R(0) = LDS64((R(4)+0x50ull));
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x10_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x10_);
    x_MULSS(&x0_, x2_);
    XST((R(0)+R(6)+0xffffffffffff7ff8ull), x0_, 4);
    R(0) = (uint32_t)((R(5)+0xffffffffffffffffull));
    x_ADDSS(&x1_, XLD((R(6)), 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x10_ = t_; }
    R(0) = (uint32_t)((R(5)+0x1ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x13_ = t_; }
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffeull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x9_ = t_; }
    x_CVTDQ2PS(&x9_, x9_);
    x_CVTDQ2PS(&x10_, x10_);
    x7_ = x9_;
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x7_, x4_);
    x2_ = x10_;
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x7_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    x_CVTDQ2PS(&x13_, x13_);
    x_ADDSS(&x2_, XLD((R(6)+0xfffffffffffffffcull), 4));
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x7_, x12_);
    x4_ = x8_;
    x_SUBSS(&x4_, x2_);
    x2_ = x3_;
    x_ADDSS(&x0_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0xfffffffffffffff8ull), x12_, 4);
    XST((R(6)+0xfffffffffffffffcull), x8_, 4);
    XST((R(6)), x6_, 4);
    XST((R(6)+0x4ull), x3_, 4);
    x3_ = XLDS(0x1f6da34ull, 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x3_);
    R(1) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1bb5411; }
    goto L_1bb5408;
L_1bb5408:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1bb5414;
L_1bb5411:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1bb5414;
L_1bb5414:
    x12_ = XLDS(0x1f6e204ull, 4);
    x1_ = x4_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULSS(&x1_, x3_);
    x_CVTDQ2PS(&x0_, x0_);
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x7_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1bb5445; }
    goto L_1bb543c;
L_1bb543c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1bb5448;
L_1bb5445:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1bb5448;
L_1bb5448:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x5_;
    x_MULSS(&x1_, x3_);
    x_CVTDQ2PS(&x0_, x0_);
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x4_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1bb5470; }
    goto L_1bb5467;
L_1bb5467:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1bb5473;
L_1bb5470:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1bb5473;
L_1bb5473:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x_CVTDQ2PS(&x0_, x0_);
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x5_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1bb549b; }
    goto L_1bb5492;
L_1bb5492:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1bb549e;
L_1bb549b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1bb549e;
L_1bb549e:
    x3_ = XLDS((R(4)+0x180ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    x1_ = XLDS((R(4)+0x48ull), 4);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x15_ = XLDS(0x1f6dda0ull, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x9_, x3_);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x7_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x9_, x7_);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x5_, x1_);
    x_ADDSS(&x10_, x4_);
    XST((R(6)+R(13)+0xffffffffffff7ff8ull), x9_, 4);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x13_, x3_);
    x_ADDSS(&x11_, x5_);
    XST((R(14)+R(6)+0xffffffffffff7ff8ull), x10_, 4);
    x_ADDSS(&x2_, x13_);
    XST((R(15)+R(6)+0xffffffffffff7ff8ull), x11_, 4);
    XST((R(12)+R(6)+0xffffffffffff7ff8ull), x2_, 4);
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = LDS64((R(4)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb5536ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb5140; }
    goto L_1bb553c;
L_1bb553c:
    x7_ = XLDS(0x1f70010ull, 4);
    R(12) = 0x2127b60ull;
    x6_ = XLDS((R(4)+0x4cull), 4);
    R(13) = 0x2119a50ull;
    x8_ = XLDS((R(4)+0x168ull), 4);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x10_ = XLDS(0x1f6d9f4ull, 4);
    x11_ = XLDS(0x1f6de98ull, 4);
    x13_ = XLDS(0x1f6e060ull, 4);
    x9_ = XLDS(0x1f6da9cull, 4);
    R(3) = LDS64((R(4)+0x160ull));
    R(5) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(14) = LDS64((R(4)+0x40ull));
    goto L_1bb5599;
L_1bb5599:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x14030ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1bb55aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x14030ull)));
    R(15) = 0x2123b60ull;
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1bb55caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(6);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1bb5788; }
    goto L_1bb55d8;
L_1bb55d8:
    R(0) = (R(14)+0x1ull);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1bb571f; }
    goto L_1bb55e6;
L_1bb55e6:
    R(6) = (R(14)+0xfffffffffffffffdull);
    R(7) = (uint32_t)(0x2ull);
    R(13) = 0x212bb60ull;
    R(3) = 0x212fb60ull;
    goto L_1bb5600;
L_1bb5600:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x0_, x9_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1bb563d; }
    goto L_1bb5619;
L_1bb5619:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(13)+R(1)*4), 4));
    XST((R(15)+R(0)*4), x0_, 4);
    x0_ = XLD((R(3)+R(1)*4), 4);
    x_ADDSS(&x0_, XLD((R(12)+R(0)*4), 4));
    XST((R(12)+R(0)*4), x0_, 4);
    goto L_1bb563d;
L_1bb563d:
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x0_, x9_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1bb567e; }
    goto L_1bb5659;
L_1bb5659:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(13)+R(1)*4+0x4ull), 4));
    XST((R(15)+R(0)*4), x0_, 4);
    x0_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x_ADDSS(&x0_, XLD((R(12)+R(0)*4), 4));
    XST((R(12)+R(0)*4), x0_, 4);
    goto L_1bb567e;
L_1bb567e:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x0_, x9_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1bb56bc; }
    goto L_1bb5697;
L_1bb5697:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(13)+R(1)*4+0x8ull), 4));
    XST((R(15)+R(0)*4), x0_, 4);
    x0_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x_ADDSS(&x0_, XLD((R(12)+R(0)*4), 4));
    XST((R(12)+R(0)*4), x0_, 4);
    goto L_1bb56bc;
L_1bb56bc:
    R(0) = (uint32_t)((R(7)+0x1ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x0_, x9_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1bb56fd; }
    goto L_1bb56d8;
L_1bb56d8:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(13)+R(1)*4+0xcull), 4));
    XST((R(15)+R(0)*4), x0_, 4);
    x0_ = XLD((R(3)+R(1)*4+0xcull), 4);
    x_ADDSS(&x0_, XLD((R(12)+R(0)*4), 4));
    XST((R(12)+R(0)*4), x0_, 4);
    goto L_1bb56fd;
L_1bb56fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb570aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb5600; }
    goto L_1bb5710;
L_1bb5710:
    R(3) = LDS64((R(4)+0x160ull));
    R(13) = 0x2119a50ull;
    goto L_1bb571f;
L_1bb571f:
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1bb5788; }
    goto L_1bb5724;
L_1bb5724:
    R(13) = 0x212bb60ull;
    R(3) = 0x212fb60ull;
    goto L_1bb5732;
L_1bb5732:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x0_, x9_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1bb576f; }
    goto L_1bb574b;
L_1bb574b:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(13)+R(1)*4), 4));
    XST((R(15)+R(0)*4), x0_, 4);
    x0_ = XLD((R(3)+R(1)*4), 4);
    x_ADDSS(&x0_, XLD((R(12)+R(0)*4), 4));
    XST((R(12)+R(0)*4), x0_, 4);
    goto L_1bb576f;
L_1bb576f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb5777ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb5732; }
    goto L_1bb5779;
L_1bb5779:
    R(3) = LDS64((R(4)+0x160ull));
    R(13) = 0x2119a50ull;
    goto L_1bb5788;
L_1bb5788:
    x8_ = x11_;
    x_DIVSS(&x8_, x6_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1bb5ea0; }
    goto L_1bb579a;
L_1bb579a:
    R(9) = LDS64((R(4)+0x40ull));
    R(15) = 0x2123b64ull;
    x9_ = XLDS(0x1f6db88ull, 4);
    R(12) = 0x2123b68ull;
    x_DIVSS(&x9_, XLDS((R(4)+0x180ull), 4));
    R(13) = 0x2123b6cull;
    { uint64_t a_ = R(15), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(5) = 0x2127b64ull;
    { uint64_t a_ = R(12), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(11) = 0x2127b68ull;
    { uint64_t a_ = R(13), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(10) = 0x2127b6cull;
    { uint64_t a_ = R(5), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(1) = 0x2123b60ull;
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(14) = 0x2127b60ull;
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x50ull), R(1));
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(6) = 0x2119a5cull;
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (R(3)+0xa014ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (uint32_t)(0x2ull);
    goto L_1bb5830;
L_1bb5830:
    x2_ = XLDS((R(4)+0x2cull), 4);
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(1)+R(2)+0xffffffffffff5fecull), 4));
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    x_CVTDQ2PS(&x0_, x0_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    R(0) = (uint32_t)((R(8)+0x1ull));
    x_ADDSS(&x1_, XLD((R(2)+0xfffffffffffffffcull), 4));
    XST((R(2)+0xfffffffffffffffcull), x1_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(15)+R(2)+0xffffffffffff5fecull), 4));
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDSS(&x1_, XLD((R(2)), 4));
    XST((R(2)), x1_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(12)+R(2)+0xffffffffffff5fecull), 4));
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDSS(&x1_, XLD((R(2)+0x4ull), 4));
    XST((R(2)+0x4ull), x1_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(2)+R(13)+0xffffffffffff5fecull), 4));
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    x_ADDSS(&x1_, XLD((R(2)+0x8ull), 4));
    XST((R(2)+0x8ull), x1_, 4);
    x2_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { goto L_1bb5911; }
    goto L_1bb590b;
L_1bb590b:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1bb5932; }
    goto L_1bb5911;
L_1bb5911:
    x0_ = x2_;
    x_MULSS(&x0_, x10_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x1_);
    XST((R(2)+0xfffffffffffffffcull), x2_, 4);
    goto L_1bb5932;
L_1bb5932:
    x2_ = XLD((R(2)), 4);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { goto L_1bb5942; }
    goto L_1bb593c;
L_1bb593c:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1bb5962; }
    goto L_1bb5942;
L_1bb5942:
    x0_ = x2_;
    x_MULSS(&x0_, x10_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x1_);
    XST((R(2)), x2_, 4);
    goto L_1bb5962;
L_1bb5962:
    x2_ = XLD((R(2)+0x4ull), 4);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { goto L_1bb5973; }
    goto L_1bb596d;
L_1bb596d:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1bb5994; }
    goto L_1bb5973;
L_1bb5973:
    x0_ = x2_;
    x_MULSS(&x0_, x10_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x1_);
    XST((R(2)+0x4ull), x2_, 4);
    goto L_1bb5994;
L_1bb5994:
    x2_ = XLD((R(2)+0x8ull), 4);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_A(&F)) { goto L_1bb59a5; }
    goto L_1bb599f;
L_1bb599f:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1bb59c6; }
    goto L_1bb59a5;
L_1bb59a5:
    x0_ = x2_;
    x_MULSS(&x0_, x10_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x1_);
    XST((R(2)+0x8ull), x2_, 4);
    goto L_1bb59c6;
L_1bb59c6:
    x3_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x5_ = XLD((R(2)), 4);
    x6_ = XLD((R(2)+0x4ull), 4);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x5_, x10_);
    x0_ = x3_;
    x_MULSS(&x6_, x10_);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x2_, x10_);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(7), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5a5c; }
    goto L_1bb5a0c;
L_1bb5a0c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5a41; }
    goto L_1bb5a11;
L_1bb5a11:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5a39; }
    goto L_1bb5a16;
L_1bb5a16:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5a21; }
    goto L_1bb5a1b;
L_1bb5a1b:
    x1_ = x14_;
    goto L_1bb5a68;
L_1bb5a21:
    R(0) = (uint32_t)(0x7fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x1_ = XLD((R(0)+R(1)*4), 4);
    goto L_1bb5a68;
L_1bb5a39:
    R(0) = (uint32_t)((R(7)+0xffffffffffffc000ull));
    goto L_1bb5a48;
L_1bb5a41:
    R(0) = (uint32_t)(0x3fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1bb5a48;
L_1bb5a48:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x1_ = XLD((R(0)+R(1)*4), 4);
    x_XORPS(&x1_, x7_);
    goto L_1bb5a68;
L_1bb5a5c:
    R(0) = LD64((R(3)+0x14038ull));
    x1_ = XLD((R(0)+R(7)*4), 4);
    goto L_1bb5a68;
L_1bb5a68:
    x_SUBSS(&x3_, XLDS(0x1f6da20ull, 4));
    x4_ = XLD((R(14)+R(2)+0xffffffffffff5fecull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x3_, x13_);
    XST((R(6)+0xfffffffffffffff4ull), x0_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(7), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5af7; }
    goto L_1bb5aa7;
L_1bb5aa7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5adc; }
    goto L_1bb5aac;
L_1bb5aac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5ad4; }
    goto L_1bb5ab1;
L_1bb5ab1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5abc; }
    goto L_1bb5ab6;
L_1bb5ab6:
    x0_ = x14_;
    goto L_1bb5b03;
L_1bb5abc:
    R(0) = (uint32_t)(0x7fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x0_ = XLD((R(0)+R(1)*4), 4);
    goto L_1bb5b03;
L_1bb5ad4:
    R(0) = (uint32_t)((R(7)+0xffffffffffffc000ull));
    goto L_1bb5ae3;
L_1bb5adc:
    R(0) = (uint32_t)(0x3fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1bb5ae3;
L_1bb5ae3:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x0_ = XLD((R(0)+R(1)*4), 4);
    x_XORPS(&x0_, x7_);
    goto L_1bb5b03;
L_1bb5af7:
    R(0) = LD64((R(3)+0x14038ull));
    x0_ = XLD((R(0)+R(7)*4), 4);
    goto L_1bb5b03;
L_1bb5b03:
    x_MULSS(&x4_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x13_);
    XST((R(6)+0xfffffffffffffff8ull), x4_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(7), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5b80; }
    goto L_1bb5b30;
L_1bb5b30:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5b65; }
    goto L_1bb5b35;
L_1bb5b35:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5b5d; }
    goto L_1bb5b3a;
L_1bb5b3a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5b45; }
    goto L_1bb5b3f;
L_1bb5b3f:
    x1_ = x14_;
    goto L_1bb5b8c;
L_1bb5b45:
    R(0) = (uint32_t)(0x7fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x1_ = XLD((R(0)+R(1)*4), 4);
    goto L_1bb5b8c;
L_1bb5b5d:
    R(0) = (uint32_t)((R(7)+0xffffffffffffc000ull));
    goto L_1bb5b6c;
L_1bb5b65:
    R(0) = (uint32_t)(0x3fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1bb5b6c;
L_1bb5b6c:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x1_ = XLD((R(0)+R(1)*4), 4);
    x_XORPS(&x1_, x7_);
    goto L_1bb5b8c;
L_1bb5b80:
    R(0) = LD64((R(3)+0x14038ull));
    x1_ = XLD((R(0)+R(7)*4), 4);
    goto L_1bb5b8c;
L_1bb5b8c:
    x4_ = XLDS(0x1f6da20ull, 4);
    x3_ = XLD((R(2)+R(5)+0xffffffffffff5fecull), 4);
    x_SUBSS(&x5_, x4_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x5_, x13_);
    XST((R(6)+0xfffffffffffffffcull), x0_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(7), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5c1e; }
    goto L_1bb5bce;
L_1bb5bce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5c03; }
    goto L_1bb5bd3;
L_1bb5bd3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5bfb; }
    goto L_1bb5bd8;
L_1bb5bd8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5be3; }
    goto L_1bb5bdd;
L_1bb5bdd:
    x0_ = x14_;
    goto L_1bb5c2a;
L_1bb5be3:
    R(0) = (uint32_t)(0x7fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x0_ = XLD((R(0)+R(1)*4), 4);
    goto L_1bb5c2a;
L_1bb5bfb:
    R(0) = (uint32_t)((R(7)+0xffffffffffffc000ull));
    goto L_1bb5c0a;
L_1bb5c03:
    R(0) = (uint32_t)(0x3fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1bb5c0a;
L_1bb5c0a:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x0_ = XLD((R(0)+R(1)*4), 4);
    x_XORPS(&x0_, x7_);
    goto L_1bb5c2a;
L_1bb5c1e:
    R(0) = LD64((R(3)+0x14038ull));
    x0_ = XLD((R(0)+R(7)*4), 4);
    goto L_1bb5c2a;
L_1bb5c2a:
    x_MULSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x13_);
    XST((R(6)), x3_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(7), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5ca6; }
    goto L_1bb5c56;
L_1bb5c56:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5c8b; }
    goto L_1bb5c5b;
L_1bb5c5b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5c83; }
    goto L_1bb5c60;
L_1bb5c60:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5c6b; }
    goto L_1bb5c65;
L_1bb5c65:
    x1_ = x14_;
    goto L_1bb5cb2;
L_1bb5c6b:
    R(0) = (uint32_t)(0x7fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x1_ = XLD((R(0)+R(1)*4), 4);
    goto L_1bb5cb2;
L_1bb5c83:
    R(0) = (uint32_t)((R(7)+0xffffffffffffc000ull));
    goto L_1bb5c92;
L_1bb5c8b:
    R(0) = (uint32_t)(0x3fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1bb5c92;
L_1bb5c92:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x1_ = XLD((R(0)+R(1)*4), 4);
    x_XORPS(&x1_, x7_);
    goto L_1bb5cb2;
L_1bb5ca6:
    R(0) = LD64((R(3)+0x14038ull));
    x1_ = XLD((R(0)+R(7)*4), 4);
    goto L_1bb5cb2;
L_1bb5cb2:
    x3_ = XLD((R(11)+R(2)+0xffffffffffff5fecull), 4);
    x_SUBSS(&x6_, x4_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x6_, x13_);
    XST((R(6)+0x4ull), x0_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(7), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5d3d; }
    goto L_1bb5ced;
L_1bb5ced:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5d22; }
    goto L_1bb5cf2;
L_1bb5cf2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5d1a; }
    goto L_1bb5cf7;
L_1bb5cf7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5d02; }
    goto L_1bb5cfc;
L_1bb5cfc:
    x0_ = x14_;
    goto L_1bb5d49;
L_1bb5d02:
    R(0) = (uint32_t)(0x7fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x0_ = XLD((R(0)+R(1)*4), 4);
    goto L_1bb5d49;
L_1bb5d1a:
    R(0) = (uint32_t)((R(7)+0xffffffffffffc000ull));
    goto L_1bb5d29;
L_1bb5d22:
    R(0) = (uint32_t)(0x3fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1bb5d29;
L_1bb5d29:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x0_ = XLD((R(0)+R(1)*4), 4);
    x_XORPS(&x0_, x7_);
    goto L_1bb5d49;
L_1bb5d3d:
    R(0) = LD64((R(3)+0x14038ull));
    x0_ = XLD((R(0)+R(7)*4), 4);
    goto L_1bb5d49;
L_1bb5d49:
    x_MULSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x13_);
    XST((R(6)+0x8ull), x3_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(7), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5dc6; }
    goto L_1bb5d76;
L_1bb5d76:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5dab; }
    goto L_1bb5d7b;
L_1bb5d7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5da3; }
    goto L_1bb5d80;
L_1bb5d80:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5d8b; }
    goto L_1bb5d85;
L_1bb5d85:
    x1_ = x14_;
    goto L_1bb5dd2;
L_1bb5d8b:
    R(0) = (uint32_t)(0x7fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x1_ = XLD((R(0)+R(1)*4), 4);
    goto L_1bb5dd2;
L_1bb5da3:
    R(0) = (uint32_t)((R(7)+0xffffffffffffc000ull));
    goto L_1bb5db2;
L_1bb5dab:
    R(0) = (uint32_t)(0x3fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1bb5db2;
L_1bb5db2:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x1_ = XLD((R(0)+R(1)*4), 4);
    x_XORPS(&x1_, x7_);
    goto L_1bb5dd2;
L_1bb5dc6:
    R(0) = LD64((R(3)+0x14038ull));
    x1_ = XLD((R(0)+R(7)*4), 4);
    goto L_1bb5dd2;
L_1bb5dd2:
    x3_ = XLD((R(10)+R(2)+0xffffffffffff5fecull), 4);
    x_SUBSS(&x2_, x4_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, x13_);
    XST((R(6)+0xcull), x0_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(7), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0xdull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5e5d; }
    goto L_1bb5e0d;
L_1bb5e0d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5e42; }
    goto L_1bb5e12;
L_1bb5e12:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb5e3a; }
    goto L_1bb5e17;
L_1bb5e17:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb5e22; }
    goto L_1bb5e1c;
L_1bb5e1c:
    x0_ = x14_;
    goto L_1bb5e69;
L_1bb5e22:
    R(0) = (uint32_t)(0x7fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x0_ = XLD((R(0)+R(1)*4), 4);
    goto L_1bb5e69;
L_1bb5e3a:
    R(0) = (uint32_t)((R(7)+0xffffffffffffc000ull));
    goto L_1bb5e49;
L_1bb5e42:
    R(0) = (uint32_t)(0x3fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1bb5e49;
L_1bb5e49:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x14038ull));
    x0_ = XLD((R(0)+R(1)*4), 4);
    x_XORPS(&x0_, x7_);
    goto L_1bb5e69;
L_1bb5e5d:
    R(0) = LD64((R(3)+0x14038ull));
    x0_ = XLD((R(0)+R(7)*4), 4);
    goto L_1bb5e69;
L_1bb5e69:
    R(1) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x3_);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(6)+0x10ull), x0_, 4);
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb5e87ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb5830; }
    goto L_1bb5e8d;
L_1bb5e8d:
    R(14) = LDS64((R(4)+0x40ull));
    R(12) = 0x2127b60ull;
    R(13) = 0x2119a50ull;
    goto L_1bb5ea0;
L_1bb5ea0:
    R(1) = (uint32_t)(LD32((R(3)+0x14030ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+0x2ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (R(1)*4);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1bb5ec8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LD32((R(3)+0x14030ull)));
    R(2) = R(13);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb5eddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1bb2060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(13);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb5ee8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1bb3560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3)+0x14030ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb5f3e; }
    goto L_1bb5ef2;
L_1bb5ef2:
    R(8) = 0xffffffffffff3fe0ull;
    R(2) = (R(3)+0xc020ull);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(7) = R(13);
    goto L_1bb5f10;
L_1bb5f10:
    R(0) = LD64((R(3)+0x14020ull));
    R(1) = (R(8)+R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x0_ = XLD((R(1)+R(0)), 4);
    x_MULSS(&x0_, XLD((R(7)), 4));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x0_, XLD((R(2)), 4));
    XST((R(2)), x0_, 4);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x14030ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb5f3cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb5f10; }
    goto L_1bb5f3e;
L_1bb5f3e:
    R(15) = LDS64((R(4)+0x68ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1bb5f9d; }
    goto L_1bb5f4c;
L_1bb5f4c:
    R(2) = (R(15)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (R(3)+0x4000ull);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(8) = (R(2)*4);
    goto L_1bb5f70;
L_1bb5f70:
    R(0) = (uint32_t)(LD32((R(1)+0x8020ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8024ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8028ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x802cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb5f9bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb5f70; }
    goto L_1bb5f9d;
L_1bb5f9d:
    { uint64_t a_ = R(8), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1bb5fc0; }
    goto L_1bb5fa2;
L_1bb5fa2:
    R(7) = (R(8)+0x1000ull);
    R(1) = R(15);
    R(6) = (R(8)+0x3008ull);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = (R(3)+R(7)*4);
    R(6) = (R(3)+R(6)*4);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_movs(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    goto L_1bb5fc0;
L_1bb5fc0:
    R(5) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x24ull)));
    R(6) = (R(15)*4);
    R(2) = (R(6)+0xc020ull);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(3)+0xc020ull);
    R(7) = (R(5)*4);
    R(8) = R(7);
    R(4) -= 8; STS64(R(4), 0x1bb5feeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(7)+0xc020ull);
    R(8) = R(6);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1bb6002ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1bb6073; }
    goto L_1bb600b;
L_1bb600b:
    R(0) = (R(15)*4);
    R(7) = (uint32_t)(0x4ull);
    R(6) = (uint32_t)(0x2ull);
    R(2) = (R(5)+0xfffffffffffffffcull);
    R(8) = (uint32_t)(0x3ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = R(15);
    R(1) = (R(0)+R(3));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t b_ = R(9), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(10) = (R(2)*4);
    goto L_1bb6050;
L_1bb6050:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(1)+R(9)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(7)+R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(1)+R(6)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(1)+R(8)*4), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb6071ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb6050; }
    goto L_1bb6073;
L_1bb6073:
    { uint64_t a_ = R(10), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1bb608f; }
    goto L_1bb6078;
L_1bb6078:
    R(1) = (R(3)+R(10)*4);
    { uint64_t a_ = R(5), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    goto L_1bb607f;
L_1bb607f:
    R(0) = (uint32_t)(LD32((R(1)+R(15)*4)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb608dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb607f; }
    goto L_1bb608f;
L_1bb608f:
    R(15) = (uint32_t)(LDS32((R(4)+0x178ull)));
    R(6) = (uint32_t)(LDS32((R(4)+0x24ull)));
    R(5) = (uint32_t)(LDS32((R(4)+0x20ull)));
    x9_ = XLDS(0x1f6da9cull, 4);
    x8_ = XLDS((R(4)+0x168ull), 4);
    goto L_1bb60b2;
L_1bb60b2:
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x170ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1bb60c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1bb4fc1; }
    goto L_1bb60c9;
L_1bb60c9:
    x15_ = XLDS((R(4)+0x70ull), 16);
    x14_ = XLDS((R(4)+0x80ull), 16);
    x13_ = XLDS((R(4)+0x90ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    x6_ = XLDS((R(4)+0x100ull), 16);
    R(13) = LDS64((R(4)+0x118ull));
    R(12) = LDS64((R(4)+0x120ull));
    goto L_1bb611c;
L_1bb611c:
    R(11) = (R(4)+0x128ull);
    x8_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff88ull), 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1bb6140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1bb6140:
    R(1) = LD64((R(1)+0x210ull));
    c->r[1] = r1_; TAIL F_501fa0(c); return;
}

void F_1bb6150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_1bb6150:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = LD64((R(1)+0x210ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb617b; }
    goto L_1bb6165;
L_1bb6165:
    R(4) -= 8; STS64(R(4), 0x1bb616aull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_1b90a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    ST64((R(3)+0x210ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
L_1bb617b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1bb6190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
L_1bb6190:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x830ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x1acull)));
    R(7) = R(1);
    R(6) = R(8);
    R(3) = R(2);
    R(1) = R(2);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb61cb; }
    goto L_1bb61b8;
L_1bb61b8:
    R(4) -= 8; STS64(R(4), 0x1bb61bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1bbe5b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb61db; }
    goto L_1bb61c1;
L_1bb61c1:
    R(0) = (uint32_t)(0x17ull);
    goto L_1bb624b;
L_1bb61cb:
    R(4) -= 8; STS64(R(4), 0x1bb61d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb61db; }
    goto L_1bb61d4;
L_1bb61d4:
    R(0) = (uint32_t)(0x17ull);
    goto L_1bb624b;
L_1bb61db:
    R(8) = (uint32_t)(0x7ffull);
    R(1) = (R(4)+0x30ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb61eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1ce48b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb61fa; }
    goto L_1bb61f3;
L_1bb61f3:
    R(0) = (uint32_t)(0x25ull);
    goto L_1bb624b;
L_1bb61fa:
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1bb6207ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1b93bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb624b; }
    goto L_1bb620b;
L_1bb620b:
    R(0) = (uint32_t)(LD32((R(7)+0x1acull)));
    R(2) = 0x1d25e48ull;
    R(8) = (uint32_t)(LD32((R(7)+0x1acull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = 0x1d3f38cull;
    R(9) = R(6);
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (R(7)+0x210ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1bb624bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1b90a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1bb624b;
L_1bb624b:
    R(11) = (R(4)+0x830ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
}

void F_1bb6260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1bb6260:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(1);
    STS64((R(4)+0x58ull), 0x0ull);
    R(1) = (R(4)+0x58ull);
    R(7) = R(9);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x1bb628bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b90e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(5)+0x1b0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb62ac; }
    goto L_1bb6297;
L_1bb6297:
    R(0) = LD64((R(0)+0x28ull));
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb62ac; }
    goto L_1bb62a2;
L_1bb62a2:
    R(1) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1bb62acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b940f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bb62ac;
L_1bb62ac:
    R(1) = LD64((R(5)+0x210ull));
    R(9) = (R(4)+0x40ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb62c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b90ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x1b0ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb62e3; }
    goto L_1bb62d1;
L_1bb62d1:
    R(1) = LD64((R(1)+0x28ull));
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb62e3; }
    goto L_1bb62dc;
L_1bb62dc:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1bb62e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b940f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bb62e3;
L_1bb62e3:
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb62ee; }
    goto L_1bb62ec;
L_1bb62ec:
    ST32((R(7)), (uint64_t)(uint32_t)R(1));
    goto L_1bb62ee;
L_1bb62ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb62f9; }
    goto L_1bb62f2;
L_1bb62f2:
    R(0) = (uint32_t)((R(3)+0x16ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb62fb; }
    goto L_1bb62f9;
L_1bb62f9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1bb62fb;
L_1bb62fb:
    R(3) = LDS64((R(4)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1bb6310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1];
L_1bb6310:
    R(1) = LD64((R(1)+0x210ull));
    c->r[1] = r1_; TAIL F_1b90b50(c); return;
}

void F_1bb6320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_1bb6320:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1bb632eull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_1b922f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = 0x1d3f398ull;
    ST64((R(3)), R(0));
    R(0) = (R(3)+0x240ull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(1));
    ST64((R(0)+0x18ull), R(1));
    ST64((R(0)+0x20ull), R(1));
    ST64((R(0)+0x30ull), R(1));
    ST64((R(0)+0x28ull), R(1));
    ST32((R(0)+0x38ull), (uint64_t)(uint32_t)R(1));
    ST16((R(0)+0x3cull), 0x1ull);
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(0) = R(3);
    ST64((R(3)+0x210ull), 0xffffffffffffffffull);
    ST32((R(3)+0x218ull), 0xffffffffull);
    ST64((R(3)+0x21cull), R(1));
    ST64((R(3)+0x224ull), R(1));
    ST64((R(3)+0x230ull), R(1));
    ST32((R(3)+0x238ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x1acull)), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x1acull), r_);
    }
    ST8((R(3)+0x288ull), (uint64_t)(uint8_t)R(1));
    ST32((R(3)+0x28cull), (uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x40ull), 0x3ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1bb63c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1bb63c0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(7) = R(1);
    R(1) = R(3);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(0x290ull);
    R(8) = (uint32_t)(0x100ull);
    R(4) -= 8; STS64(R(4), 0x1bb63e6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b90f70(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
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
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1b92ed0(c); return;
}

void F_1bb6400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1bb6400:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb640b; }
    goto L_1bb6405;
L_1bb6405:
    R(0) = (uint32_t)(0x25ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_1bb640b:
    R(0) = (R(1)+0x240ull);
    ST64((R(2)), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1bb6420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1bb6420:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff838ull);
    { uint64_t a_ = R(4), b_ = 0x8b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(6));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    R(6) = R(1);
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    R(1) = (R(4)+0x68ull);
    R(13) = R(8);
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    R(9) = (uint32_t)((R(3)+0x4ull));
    STS32((R(4)+0x28ull), 0x56ull);
    R(2) = (uint32_t)((R(3)+0x20ull));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(8) = 0x1d3f3f0ull;
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(3));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(3));
    STS32((R(4)+0x20ull), 0x44ull);
    R(4) -= 8; STS64(R(4), 0x1bb648aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3f408ull;
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(3));
    R(9) = (uint32_t)(0x107ull);
    R(2) = (uint32_t)(0x2000ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1bb64b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b82cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb6ee4; }
    goto L_1bb64c0;
L_1bb64c0:
    R(15) = (uint32_t)(LD16((R(5)+0x7f8ull)));
    goto L_1bb64d0;
L_1bb64d0:
    R(1) = LD64(0x2133b60ull);
    R(14) = (R(6)+0x210ull);
    R(8) = R(14);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb64ef; }
    goto L_1bb64e6;
L_1bb64e6:
    R(2) = (uint32_t)(LD16(0x2133b68ull));
    goto L_1bb64f6;
L_1bb64ef:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(15));
    R(1) = R(13);
    goto L_1bb64f6;
L_1bb64f6:
    R(4) -= 8; STS64(R(4), 0x1bb64fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be73f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6eea; }
    goto L_1bb6506;
L_1bb6506:
    { uint64_t a_ = LD64(0x2133b60ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(4)+0x68ull);
    R(9) = LD64((R(5)+0x7e8ull));
    R(8) = 0x1d3f440ull;
    if (CC_NE(&F)) {
    R(9) = LD64((R(5)+0x7d8ull));
    }
    R(2) = (uint32_t)(0x2000ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1bb6540ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD64(0x2133b70ull), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb6577; }
    goto L_1bb654a;
L_1bb654a:
    R(2) = 0x1d3f480ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6559ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = LD64(0x2133b70ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6568ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = 0x1d3f49cull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6577ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bb6577;
L_1bb6577:
    R(12) = LD64((R(5)+0x7f0ull));
    { uint64_t a_ = LD8((R(12))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb65ae; }
    goto L_1bb6585;
L_1bb6585:
    R(2) = 0x1d3f4a0ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(12);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb659full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = 0x1d3f49cull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb65aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bb65ae;
L_1bb65ae:
    R(2) = 0x1d3f4b8ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb65bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(3);
    STS32((R(4)+0x5cull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1bb65cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(14)));
    R(9) = (R(4)+0x5cull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb65e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be7980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6eea; }
    goto L_1bb65eb;
L_1bb65eb:
    R(1) = LD64((R(14)));
    R(8) = (uint32_t)(0x1fffull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb65fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be7830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6eea; }
    goto L_1bb6607;
L_1bb6607:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb660full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(4)+0x60ull);
    R(8) = (R(4)+0x64ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6623ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1bb8160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6eea; }
    goto L_1bb662e;
L_1bb662e:
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    ST32((R(6)+0x220ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xc8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb684e; }
    goto L_1bb6643;
L_1bb6643:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xceull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb684e; }
    goto L_1bb664e;
L_1bb664e:
    R(1) = (uint32_t)((R(0)+0xfffffffffffffed3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1bb67be; }
    goto L_1bb665d;
L_1bb665d:
    R(2) = (uint32_t)(0x57ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1bb67be; }
    goto L_1bb666b;
L_1bb666b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1bb66a8; }
    goto L_1bb6670;
L_1bb6670:
    R(1) = LD64((R(14)));
    R(8) = (uint32_t)(0x1fffull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6681ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be7830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb66a8; }
    goto L_1bb6685;
L_1bb6685:
    R(8) = (uint32_t)((R(0)+0xaull));
    R(2) = R(3);
    R(1) = 0x1d3f768ull;
    R(4) -= 8; STS64(R(4), 0x1bb6698ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb66b3; }
    goto L_1bb669c;
L_1bb669c:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb66a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb66a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb6670; }
    goto L_1bb66a8;
L_1bb66a8:
    R(12) = (uint32_t)(0x1aull);
    goto L_1bb6eea;
L_1bb66b3:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(5)+0x390ull), 0x0ull);
    R(2) = 0x1d3ccc0ull;
    ST8((R(5)+0xffffffffffffff90ull), 0x0ull);
    R(1) = (R(3)+0xaull);
    STS16((R(4)+0x54ull), (uint64_t)(uint16_t)R(12));
    R(8) = (uint32_t)((R(12)+0x7ull));
    R(4) -= 8; STS64(R(4), 0x1bb66dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb6714; }
    goto L_1bb66e0;
L_1bb66e0:
    R(8) = (uint32_t)((R(12)+0x7ull));
    R(2) = 0x1d3ccc8ull;
    R(1) = (R(3)+0xaull);
    R(4) -= 8; STS64(R(4), 0x1bb66f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb6714; }
    goto L_1bb66f9;
L_1bb66f9:
    R(8) = (uint32_t)((R(12)+0x7ull));
    R(2) = 0x1d3ccc0ull;
    R(1) = (R(3)+0x3ull);
    R(4) -= 8; STS64(R(4), 0x1bb670eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(3)+0x3ull);
    goto L_1bb6718;
L_1bb6714:
    R(2) = (R(3)+0xaull);
    goto L_1bb6718;
L_1bb6718:
    STS64((R(4)+0x48ull), R(12));
    R(0) = (R(5)+0x390ull);
    STS32((R(4)+0x40ull), 0x3ffull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (uint32_t)(0x3ffull);
    R(0) = (R(4)+0x54ull);
    R(1) = R(6);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x20ull), R(12));
    R(4) -= 8; STS64(R(4), 0x1bb6757ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1bb6fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0x1bb6760ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb6770; }
    goto L_1bb6764;
L_1bb6764:
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1bb6770ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bb6770;
L_1bb6770:
    R(1) = (R(5)+0x390ull);
    R(4) -= 8; STS64(R(4), 0x1bb677cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb6793; }
    goto L_1bb6780;
L_1bb6780:
    R(1) = LD64((R(5)+0x7e8ull));
    R(2) = (R(5)+0x390ull);
    R(4) -= 8; STS64(R(4), 0x1bb6793ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bb6793;
L_1bb6793:
    R(0) = (uint32_t)(LDS16((R(4)+0x54ull)));
    R(7) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(1) = LD64((R(14)));
    if (CC_NE(&F)) {
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(0));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1bb67b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be73d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(14)), 0xffffffffffffffffull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb67b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb64d0;
L_1bb67be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x193ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb67ec; }
    goto L_1bb67c5;
L_1bb67c5:
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb67ec; }
    goto L_1bb67cc;
L_1bb67cc:
    R(8) = 0x1d3f774ull;
    R(2) = (uint32_t)(0x20ull);
    R(1) = (R(4)+0x68ull);
    R(4) -= 8; STS64(R(4), 0x1bb67e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    STS8((R(4)+0x50ull), 0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb67e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb64d0;
L_1bb67ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffe6full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x68ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb67f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb66a8; }
    goto L_1bb67fa;
L_1bb67fa:
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = (uint32_t)(LD8((R(2)+R(0)+0x1706f60ull)));
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0x1706f48ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1bb66a8ull: if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb6815ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb66a8;
    case 0x1bb6817ull: goto L_1bb6817;
    case 0x1bb6822ull: goto L_1bb6822;
    case 0x1bb682dull: goto L_1bb682d;
    case 0x1bb6838ull: goto L_1bb6838;
    case 0x1bb6843ull: goto L_1bb6843;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1bb6817:
    R(12) = (uint32_t)(0x1bull);
    goto L_1bb6eea;
L_1bb6822:
    R(12) = (uint32_t)(0x17ull);
    goto L_1bb6eea;
L_1bb682d:
    R(12) = (uint32_t)(0x1cull);
    goto L_1bb6eea;
L_1bb6838:
    R(12) = (uint32_t)(0x1eull);
    goto L_1bb6eea;
L_1bb6843:
    R(12) = (uint32_t)(0x1dull);
    goto L_1bb6eea;
L_1bb684e:
    R(14) = LD64((R(5)+0x800ull));
    R(12) = (uint32_t)(0x1aull);
    goto L_1bb6860;
L_1bb6860:
    R(1) = LD64((R(6)+0x210ull));
    R(8) = (uint32_t)(0x1fffull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6875ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be7830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6e23; }
    goto L_1bb687d;
L_1bb687d:
    R(8) = (uint32_t)((R(0)+0xfull));
    R(2) = R(3);
    R(1) = 0x1d3f4d0ull;
    R(4) -= 8; STS64(R(4), 0x1bb6890ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb68a2; }
    goto L_1bb6894;
L_1bb6894:
    R(1) = (R(3)+0xfull);
    R(4) -= 8; STS64(R(4), 0x1bb689dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cd3ab4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    goto L_1bb68bf;
L_1bb68a2:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = 0x1d3f4e0ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb68b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb68db; }
    goto L_1bb68b8;
L_1bb68b8:
    ST8((R(6)+0x288ull), 0x1ull);
    goto L_1bb68bf;
L_1bb68bf:
    { uint64_t a_ = LD32((R(6)+0x218ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6b71; }
    goto L_1bb68cc;
L_1bb68cc:
    ST32((R(6)+0x218ull), 0x1ull);
    goto L_1bb6b71;
L_1bb68db:
    R(8) = (uint32_t)(0xcull);
    R(1) = 0x1d3f500ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb68f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6908; }
    goto L_1bb68f4;
L_1bb68f4:
    R(1) = (R(3)+0xcull);
    R(4) -= 8; STS64(R(4), 0x1bb68fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cd3ab4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(6)+0x224ull), (uint64_t)(uint32_t)R(0));
    goto L_1bb6b5e;
L_1bb6908:
    R(8) = (uint32_t)(0x7ull);
    R(1) = 0x1d3f510ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb691dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6941; }
    goto L_1bb6921;
L_1bb6921:
    R(1) = (R(3)+0x7ull);
    R(4) -= 8; STS64(R(4), 0x1bb692aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6935ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f518ull;
    goto L_1bb6b37;
L_1bb6941:
    R(8) = (uint32_t)(0x8ull);
    R(1) = 0x1d3f520ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6956ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb697a; }
    goto L_1bb695a;
L_1bb695a:
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x1bb6963ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb696eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f530ull;
    goto L_1bb6b37;
L_1bb697a:
    R(8) = (uint32_t)(0xcull);
    R(1) = 0x1d3f538ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb698full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb69b3; }
    goto L_1bb6993;
L_1bb6993:
    R(1) = (R(3)+0xcull);
    R(4) -= 8; STS64(R(4), 0x1bb699cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb69a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f548ull;
    goto L_1bb6b37;
L_1bb69b3:
    R(8) = (uint32_t)(0xcull);
    R(1) = 0x1d3f558ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb69c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb69ec; }
    goto L_1bb69cc;
L_1bb69cc:
    R(1) = (R(3)+0xcull);
    R(4) -= 8; STS64(R(4), 0x1bb69d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb69e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f568ull;
    goto L_1bb6b37;
L_1bb69ec:
    R(8) = (uint32_t)(0x9ull);
    R(1) = 0x1d3f578ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6a01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6a25; }
    goto L_1bb6a05;
L_1bb6a05:
    R(1) = (R(3)+0x9ull);
    R(4) -= 8; STS64(R(4), 0x1bb6a0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6a19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f588ull;
    goto L_1bb6b37;
L_1bb6a25:
    R(8) = (uint32_t)(0xaull);
    R(1) = 0x1d3f598ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6a3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6a5e; }
    goto L_1bb6a3e;
L_1bb6a3e:
    R(1) = (R(3)+0xaull);
    R(4) -= 8; STS64(R(4), 0x1bb6a47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6a52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f5a8ull;
    goto L_1bb6b37;
L_1bb6a5e:
    R(8) = (uint32_t)(0x8ull);
    R(1) = 0x1d3f5b8ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6a73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6a97; }
    goto L_1bb6a77;
L_1bb6a77:
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x1bb6a80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6a8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f5c8ull;
    goto L_1bb6b37;
L_1bb6a97:
    R(8) = (uint32_t)(0x8ull);
    R(1) = 0x1d3f5d0ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6aacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6acd; }
    goto L_1bb6ab0;
L_1bb6ab0:
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x1bb6ab9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6ac4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f5e0ull;
    goto L_1bb6b37;
L_1bb6acd:
    R(8) = (uint32_t)(0x8ull);
    R(1) = 0x1d3f5e8ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6ae2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6b03; }
    goto L_1bb6ae6;
L_1bb6ae6:
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x1bb6aefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6afaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f5f8ull;
    goto L_1bb6b37;
L_1bb6b03:
    R(8) = (uint32_t)(0x8ull);
    R(1) = 0x1d3f600ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6b18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6b71; }
    goto L_1bb6b1c;
L_1bb6b1c:
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x1bb6b25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6b30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f610ull;
    goto L_1bb6b37;
L_1bb6b37:
    STS8((R(4)+0x30ull), 0x0ull);
    R(1) = (R(6)+0x240ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), 0x3ull);
    R(9) = R(7);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1bb6b5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b91bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bb6b5e;
L_1bb6b5e:
    { uint64_t a_ = LD32((R(6)+0x218ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6b71; }
    goto L_1bb6b67;
L_1bb6b67:
    ST32((R(6)+0x218ull), 0x2ull);
    goto L_1bb6b71;
L_1bb6b71:
    R(8) = (uint32_t)(0xdull);
    R(1) = 0x1d3f618ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6b86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6baa; }
    goto L_1bb6b8a;
L_1bb6b8a:
    R(1) = (R(3)+0xdull);
    R(4) -= 8; STS64(R(4), 0x1bb6b93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6b9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f628ull;
    goto L_1bb6dd9;
L_1bb6baa:
    R(8) = (uint32_t)(0x11ull);
    R(1) = 0x1d3f638ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6bbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6be3; }
    goto L_1bb6bc3;
L_1bb6bc3:
    R(1) = (R(3)+0x11ull);
    R(4) -= 8; STS64(R(4), 0x1bb6bccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6bd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f650ull;
    goto L_1bb6dd9;
L_1bb6be3:
    R(8) = (uint32_t)(0xcull);
    R(1) = 0x1d3f660ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6bf8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6c1c; }
    goto L_1bb6bfc;
L_1bb6bfc:
    R(1) = (R(3)+0xcull);
    R(4) -= 8; STS64(R(4), 0x1bb6c05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6c10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f670ull;
    goto L_1bb6dd9;
L_1bb6c1c:
    R(8) = (uint32_t)(0xaull);
    R(1) = 0x1d3f680ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6c31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6c55; }
    goto L_1bb6c35;
L_1bb6c35:
    R(1) = (R(3)+0xaull);
    R(4) -= 8; STS64(R(4), 0x1bb6c3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6c49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f690ull;
    goto L_1bb6dd9;
L_1bb6c55:
    R(8) = (uint32_t)(0xbull);
    R(1) = 0x1d3f6a0ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6c6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6c8e; }
    goto L_1bb6c6e;
L_1bb6c6e:
    R(1) = (R(3)+0xbull);
    R(4) -= 8; STS64(R(4), 0x1bb6c77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6c82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f6b0ull;
    goto L_1bb6dd9;
L_1bb6c8e:
    R(8) = (uint32_t)(0x9ull);
    R(1) = 0x1d3f6c0ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6ca3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6cc7; }
    goto L_1bb6ca7;
L_1bb6ca7:
    R(1) = (R(3)+0x9ull);
    R(4) -= 8; STS64(R(4), 0x1bb6cb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6cbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f6d0ull;
    goto L_1bb6dd9;
L_1bb6cc7:
    R(8) = (uint32_t)(0x9ull);
    R(1) = 0x1d3f6d8ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6cdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6d00; }
    goto L_1bb6ce0;
L_1bb6ce0:
    R(1) = (R(3)+0x9ull);
    R(4) -= 8; STS64(R(4), 0x1bb6ce9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6cf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f6e8ull;
    goto L_1bb6dd9;
L_1bb6d00:
    R(8) = (uint32_t)(0x9ull);
    R(1) = 0x1d3f6f0ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6d15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6d39; }
    goto L_1bb6d19;
L_1bb6d19:
    R(1) = (R(3)+0x9ull);
    R(4) -= 8; STS64(R(4), 0x1bb6d22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6d2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f700ull;
    goto L_1bb6dd9;
L_1bb6d39:
    R(8) = (uint32_t)(0x9ull);
    R(1) = 0x1d3f708ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6d4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6d6f; }
    goto L_1bb6d52;
L_1bb6d52:
    R(1) = (R(3)+0x9ull);
    R(4) -= 8; STS64(R(4), 0x1bb6d5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6d66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f718ull;
    goto L_1bb6dd9;
L_1bb6d6f:
    R(8) = (uint32_t)(0x10ull);
    R(1) = 0x1d3f720ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6d84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6da5; }
    goto L_1bb6d88;
L_1bb6d88:
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x1bb6d91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6d9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f738ull;
    goto L_1bb6dd9;
L_1bb6da5:
    R(8) = (uint32_t)(0xdull);
    R(1) = 0x1d3f748ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6dbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b906e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6e13; }
    goto L_1bb6dbe;
L_1bb6dbe:
    R(1) = (R(3)+0xdull);
    R(4) -= 8; STS64(R(4), 0x1bb6dc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1bb6dd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = 0x1d3f758ull;
    goto L_1bb6dd9;
L_1bb6dd9:
    STS8((R(4)+0x30ull), 0x0ull);
    R(1) = (R(6)+0x240ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), 0x3ull);
    R(9) = R(7);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x5ull);
    R(4) -= 8; STS64(R(4), 0x1bb6e00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b91bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(6)+0x218ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6e13; }
    goto L_1bb6e09;
L_1bb6e09:
    ST32((R(6)+0x218ull), 0x3ull);
    goto L_1bb6e13;
L_1bb6e13:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb6e1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb6e1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb6860; }
    goto L_1bb6e23;
L_1bb6e23:
    R(0) = (uint32_t)(LD32((R(6)+0x218ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6e88; }
    goto L_1bb6e32;
L_1bb6e32:
    R(7) = LD64((R(5)+0x7d8ull));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1bb6e41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1bb6e92; }
    goto L_1bb6e46;
L_1bb6e46:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1bb6e4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = 0x1d3f77cull;
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(7)+0xfffffffffffffffcull);
    R(4) -= 8; STS64(R(4), 0x1bb6e64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6e74; }
    goto L_1bb6e68;
L_1bb6e68:
    ST32((R(6)+0x238ull), 0x3ull);
    goto L_1bb6e92;
L_1bb6e74:
    R(2) = 0x1d3f784ull;
    R(1) = (R(7)+0xfffffffffffffffcull);
    R(4) -= 8; STS64(R(4), 0x1bb6e84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6e92; }
    goto L_1bb6e88;
L_1bb6e88:
    ST32((R(6)+0x238ull), 0x4ull);
    goto L_1bb6e92;
L_1bb6e92:
    R(0) = (uint32_t)(LD32((R(6)+0x224ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb6eed; }
    goto L_1bb6e9e;
L_1bb6e9e:
    ST32((R(6)+0x228ull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1d3f408ull;
    R(1) = LD64(0x20b4960ull);
    R(9) = (uint32_t)(0x2d8ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(7));
    R(2) = (uint32_t)(0xff1ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1bb6ecfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b82cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(6)+0x230ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb6eed; }
    goto L_1bb6edb;
L_1bb6edb:
    R(0) = LD64((R(6)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1bb6ee4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1bb6ee4;
L_1bb6ee4:
    R(12) = (uint32_t)(0x2bull);
    goto L_1bb6eea;
L_1bb6eea:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1bb6eed;
L_1bb6eed:
    R(15) = LDS64((R(4)+0x890ull));
    R(14) = LDS64((R(4)+0x898ull));
    R(13) = LDS64((R(4)+0x8a0ull));
    R(12) = LDS64((R(4)+0x8a8ull));
    R(6) = LDS64((R(4)+0x8d0ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb6f3a; }
    goto L_1bb6f1a;
L_1bb6f1a:
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3cda8ull;
    R(9) = (uint32_t)(0xb7ull);
    R(2) = R(3);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1bb6f3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b830a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bb6f3a;
L_1bb6f3a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(4), b_ = 0x8b0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1bb6fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_1bb6fd0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1420ull);
    R(4) -= 8; STS64(R(4), 0x1bb6feeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(4)+0x1488ull));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(14) = R(8);
    R(7) = R(2);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb700d; }
    goto L_1bb700a;
L_1bb700a:
    ST8((R(6)), (uint64_t)(uint8_t)R(15));
    goto L_1bb700d;
L_1bb700d:
    R(3) = (uint32_t)(0x7ull);
    R(1) = 0x1d3ccc0ull;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1bb7021ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1b90750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb70b3; }
    goto L_1bb7029;
L_1bb7029:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = 0x1d3ccc8ull;
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1bb703bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1b90750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb70b3; }
    goto L_1bb703f;
L_1bb703f:
    R(3) = (uint32_t)(0x8ull);
    R(1) = 0x1d3ccd0ull;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1bb7056ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1b90750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb70b3; }
    goto L_1bb705a;
L_1bb705a:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = 0x1d3cce0ull;
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1bb706cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1b90750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb70b3; }
    goto L_1bb7070;
L_1bb7070:
    R(3) = (uint32_t)(0x6ull);
    R(1) = 0x1d3ccecull;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1bb7087ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1b90750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb70ab; }
    goto L_1bb708b;
L_1bb708b:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = 0x1d3ccf4ull;
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1bb709dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1b90750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb70ab; }
    goto L_1bb70a1;
L_1bb70a1:
    R(0) = (uint32_t)(0x25ull);
    goto L_1bb72e6;
L_1bb70ab:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb70b3; }
    goto L_1bb70b0;
L_1bb70b0:
    ST8((R(6)), 0x1ull);
    goto L_1bb70b3;
L_1bb70b3:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(7) = R(3);
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb70d7; }
    goto L_1bb70c0;
L_1bb70c0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb70d7; }
    goto L_1bb70c4;
L_1bb70c4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb71b9; }
    goto L_1bb70cc;
L_1bb70cc:
    R(0) = (uint32_t)(LD8((R(7)+0x1ull)));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb70d5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb70c0; }
    goto L_1bb70d7;
L_1bb70d7:
    R(7) = R(3);
    goto L_1bb70da;
L_1bb70da:
    R(0) = (uint32_t)(LD8((R(7))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb70f4; }
    goto L_1bb70e1;
L_1bb70e1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3aull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb70f4; }
    goto L_1bb70e5;
L_1bb70e5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb70f4; }
    goto L_1bb70e9;
L_1bb70e9:
    R(0) = (uint32_t)(LD8((R(7)+0x1ull)));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb70f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb70e1; }
    goto L_1bb70f4;
L_1bb70f4:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb70fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb70feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb70a1; }
    goto L_1bb7100;
L_1bb7100:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1bb710eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1b90720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST8((R(0)+R(14)), 0x0ull);
    R(0) = (uint32_t)(LD8((R(7))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7210; }
    goto L_1bb7124;
L_1bb7124:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2full, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7210; }
    goto L_1bb712c;
L_1bb712c:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1bb7140;
L_1bb7140:
    R(8) = (uint32_t)(LD8((R(7))));
    R(0) = (uint32_t)((R(8)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1bb71f1; }
    goto L_1bb7150;
L_1bb7150:
    R(0) = (uint32_t)(LD8((R(7)+0x1ull)));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    ST8((R(4)+R(2)+0x20ull), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb71ef; }
    goto L_1bb7164;
L_1bb7164:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x30ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1bb71ef; }
    goto L_1bb716c;
L_1bb716c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x39ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1bb71ef; }
    goto L_1bb7174;
L_1bb7174:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    ST8((R(4)+R(2)+0x21ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb71ea; }
    goto L_1bb7182;
L_1bb7182:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x30ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1bb71ea; }
    goto L_1bb7186;
L_1bb7186:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x39ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1bb71ea; }
    goto L_1bb718a;
L_1bb718a:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    ST8((R(4)+R(2)+0x22ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb71e5; }
    goto L_1bb7198;
L_1bb7198:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x30ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1bb71e5; }
    goto L_1bb719c;
L_1bb719c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x39ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1bb71e5; }
    goto L_1bb71a0;
L_1bb71a0:
    ST8((R(4)+R(2)+0x23ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x400ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb71b5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb7140; }
    goto L_1bb71b7;
L_1bb71b7:
    goto L_1bb71f1;
L_1bb71b9:
    R(2) = R(3);
    R(1) = (R(4)+0x420ull);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1bb71ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1b90570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(3) = R(7);
    ST8((R(4)+R(0)+0x420ull), 0x0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb71e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb70da;
L_1bb71e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1bb71f1;
L_1bb71ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1bb71f1;
L_1bb71ef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1bb71f1;
L_1bb71f1:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x20ull);
    ST8((R(4)+R(0)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1bb7203ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1cd3ab4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = LDS64((R(4)+0x1470ull));
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    goto L_1bb7220;
L_1bb7210:
    R(0) = LDS64((R(4)+0x1470ull));
    R(1) = (uint32_t)(0x50ull);
    ST16((R(0)), (uint64_t)(uint16_t)R(1));
    goto L_1bb7220;
L_1bb7220:
    R(0) = (uint32_t)(LD8((R(7))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1bb724d; }
    goto L_1bb7227;
L_1bb7227:
    R(1) = 0x100000601ull;
    { uint64_t v_ = R(1); unsigned n_ = (unsigned)(R(0)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1bb724d; }
    goto L_1bb7237;
L_1bb7237:
    R(1) = LDS64((R(4)+0x1478ull));
    R(2) = 0x1d3f3e8ull;
    R(4) -= 8; STS64(R(4), 0x1bb724bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1b90570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1bb72b9;
L_1bb724d:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1bb7255ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x1480ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb725cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb70a1; }
    goto L_1bb7262;
L_1bb7262:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1bb726aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (R(7)+0xffffffffffffffffull);
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1bb7295; }
    goto L_1bb7279;
L_1bb7279:
    goto L_1bb7280;
L_1bb7280:
    R(0) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb728d; }
    goto L_1bb7287;
L_1bb7287:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1bb7295; }
    goto L_1bb728d;
L_1bb728d:
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb7293ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb7280; }
    goto L_1bb7295;
L_1bb7295:
    R(3) = LDS64((R(4)+0x1478ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb72b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1b90720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST8((R(6)+R(3)+0x1ull), 0x0ull);
    goto L_1bb72b9;
L_1bb72b9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb72e4; }
    goto L_1bb72be;
L_1bb72be:
    R(2) = LDS64((R(4)+0x1460ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb72e4; }
    goto L_1bb72cb;
L_1bb72cb:
    R(8) = (uint32_t)(LDS32((R(4)+0x1468ull)));
    R(1) = (R(4)+0x420ull);
    R(4) -= 8; STS64(R(4), 0x1bb72e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1bb7fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb72e6; }
    goto L_1bb72e4;
L_1bb72e4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bb72e6;
L_1bb72e6:
    R(11) = (R(4)+0x1420ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1bb7310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1bb7310:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64((R(1)+0x210ull));
    R(4) -= 8; STS64(R(4), 0x1bb7320ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; F_1be73d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_1bb7330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1bb7330:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = LD64((R(1)+0x210ull));
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb735a; }
    goto L_1bb7346;
L_1bb7346:
    R(4) -= 8; STS64(R(4), 0x1bb734bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1be73d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x210ull), 0xffffffffffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7390; }
    goto L_1bb735a;
L_1bb735a:
    R(2) = LD64((R(3)+0x230ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb738e; }
    goto L_1bb7366;
L_1bb7366:
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3f408ull;
    R(9) = (uint32_t)(0x34cull);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1bb7383ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1b830a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x230ull), 0x0ull);
    goto L_1bb738e;
L_1bb738e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bb7390;
L_1bb7390:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1bb73a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
L_1bb73a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1c50ull);
    R(4) -= 8; STS64(R(4), 0x1bb73b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    STS8((R(4)+0x1c60ull), 0x0ull);
    R(3) = R(2);
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1bb73ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1be7650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)), 0xffffffffull);
    R(8) = (uint32_t)(0x1000ull);
    R(1) = (R(4)+0xc50ull);
    R(4) -= 8; STS64(R(4), 0x1bb73e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(7)+0x1acull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7419; }
    goto L_1bb73f3;
L_1bb73f3:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb73fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1bbe5b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (R(4)+0x450ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(3)+R(1)*2);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb7417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1bbe670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1bb742c;
L_1bb7419:
    R(8) = (uint32_t)(0x400ull);
    R(1) = (R(4)+0x50ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1bb742cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1b90720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1bb742c;
L_1bb742c:
    R(0) = (R(4)+0x1c60ull);
    R(9) = (uint32_t)(0x3ffull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(4)+0x850ull);
    STS32((R(4)+0x40ull), 0x3ffull);
    R(0) = (R(4)+0x450ull);
    STS64((R(4)+0x38ull), R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = (R(4)+0x1c70ull);
    R(1) = R(7);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0xc50ull);
    STS32((R(4)+0x28ull), 0x1000ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1bb748bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1bb6fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb74db; }
    goto L_1bb748f;
L_1bb748f:
    { uint64_t a_ = LDS8((R(4)+0x1c60ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb749f; }
    goto L_1bb7498;
L_1bb7498:
    R(0) = (uint32_t)(0x50ull);
    goto L_1bb74db;
L_1bb749f:
    R(0) = (uint32_t)(LDS16((R(4)+0x1c70ull)));
    R(9) = (R(4)+0x450ull);
    STS64((R(4)+0x30ull), R(6));
    R(8) = (R(4)+0x850ull);
    STS16((R(4)+0x28ull), (uint64_t)(uint16_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = (R(4)+0xc50ull);
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1bb74dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1bb6420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1bb74db;
L_1bb74db:
    R(11) = (R(4)+0x1c50ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
}

void F_1bb74f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1bb74f0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x18ull), R(5));
    R(13) = R(9);
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(3) = R(1);
    goto L_1bb7520;
L_1bb7520:
    { uint64_t a_ = LD8((R(3)+0x288ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb75a1; }
    goto L_1bb7529;
L_1bb7529:
    R(0) = (uint32_t)(LD32((R(3)+0x28cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7591; }
    goto L_1bb7533;
L_1bb7533:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x50ull);
    R(8) = (uint32_t)(0x100ull);
    R(4) -= 8; STS64(R(4), 0x1bb7545ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(3)+0x210ull));
    R(2) = (R(4)+0x52ull);
    R(8) = (uint32_t)(0x100ull);
    STS16((R(4)+0x50ull), 0x7830ull);
    R(4) -= 8; STS64(R(4), 0x1bb7563ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be7830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb78a7; }
    goto L_1bb756b;
L_1bb756b:
    R(8) = (R(3)+0x28cull);
    R(2) = 0x1d3f78cull;
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1bb7583ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_828ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x28cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb77da; }
    goto L_1bb7591;
L_1bb7591:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb77da; }
    goto L_1bb759a;
L_1bb759a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    goto L_1bb75a1;
L_1bb75a1:
    R(1) = (uint32_t)(LD32((R(3)+0x224ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7805; }
    goto L_1bb75af;
L_1bb75af:
    { uint64_t a_ = LD32((R(3)+0x228ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb77f8; }
    goto L_1bb75bc;
L_1bb75bc:
    R(0) = (uint32_t)(LD32((R(3)+0x238ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb77bb; }
    goto L_1bb75cb;
L_1bb75cb:
    R(1) = LD64((R(3)+0x210ull));
    R(9) = (R(4)+0x40ull);
    R(8) = (uint32_t)((R(0)+0xfffffffffffffffdull));
    R(2) = (R(4)+0x190ull);
    R(4) -= 8; STS64(R(4), 0x1bb75e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be7780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb78a7; }
    goto L_1bb75f0;
L_1bb75f0:
    { uint64_t a_ = LDS32((R(4)+0x40ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb77e4; }
    goto L_1bb75fb;
L_1bb75fb:
    R(6) = LD64((R(3)+0x230ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)(LDS8((R(4)+0x190ull)));
    R(1) = R(6);
    R(8) = (uint32_t)(0xff1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(4) -= 8; STS64(R(4), 0x1bb761dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb764b; }
    goto L_1bb7621;
L_1bb7621:
    R(1) = LD64((R(3)+0x210ull));
    R(9) = (R(4)+0x40ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1bb7638ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be7780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb78a7; }
    goto L_1bb7640;
L_1bb7640:
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb7649ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb7621; }
    goto L_1bb764b;
L_1bb764b:
    R(1) = LD64((R(3)+0x230ull));
    R(2) = 0x1d3f790ull;
    R(4) -= 8; STS64(R(4), 0x1bb765eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b907b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7737; }
    goto L_1bb766a;
L_1bb766a:
    ST8((R(0)+0xbull), 0x0ull);
    R(7) = (R(0)+0xdull);
    R(1) = (uint32_t)(LD8((R(0)+0xdull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7690; }
    goto L_1bb767a;
L_1bb767a:
    goto L_1bb7680;
L_1bb7680:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x3bull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7690; }
    goto L_1bb7685;
L_1bb7685:
    R(1) = (uint32_t)(LD8((R(7)+0x1ull)));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb768eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb7680; }
    goto L_1bb7690;
L_1bb7690:
    R(2) = 0x1d3f7a0ull;
    ST8((R(7)+0xffffffffffffffffull), 0x0ull);
    R(1) = (R(0)+0xdull);
    R(4) -= 8; STS64(R(4), 0x1bb76a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b907b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb76b3; }
    goto L_1bb76ac;
L_1bb76ac:
    ST8((R(0)), 0x0ull);
    { uint64_t a_ = R(6), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_1bb76b3;
L_1bb76b3:
    R(1) = (R(5)+0xdull);
    R(4) -= 8; STS64(R(4), 0x1bb76bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS8((R(4)+0x30ull), 0x1ull);
    STS32((R(4)+0x28ull), 0x3ull);
    R(9) = (R(5)+0xdull);
    R(8) = 0x1d3f7a4ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(1) = (R(3)+0x240ull);
    R(4) -= 8; STS64(R(4), 0x1bb76ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b91bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7726; }
    goto L_1bb76f0;
L_1bb76f0:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1bb76f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS8((R(4)+0x30ull), 0x1ull);
    STS32((R(4)+0x28ull), 0x3ull);
    R(8) = 0x1d3cd08ull;
    R(9) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(1) = (R(3)+0x240ull);
    R(4) -= 8; STS64(R(4), 0x1bb7726ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b91bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bb7726;
L_1bb7726:
    ST8((R(5)+0xbull), 0x20ull);
    ST8((R(7)+0xffffffffffffffffull), 0x20ull);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7737; }
    goto L_1bb7733;
L_1bb7733:
    ST8((R(6)+0xfffffffffffffffdull), 0x20ull);
    goto L_1bb7737;
L_1bb7737:
    R(1) = LD64((R(3)+0x230ull));
    R(2) = 0x1d3f7b0ull;
    R(4) -= 8; STS64(R(4), 0x1bb774aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b907b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb77aa; }
    goto L_1bb7752;
L_1bb7752:
    ST8((R(0)+0x9ull), 0x0ull);
    R(2) = (R(0)+0xbull);
    R(1) = (uint32_t)(LD8((R(0)+0xbull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7772; }
    goto L_1bb7762;
L_1bb7762:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x3bull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7772; }
    goto L_1bb7767;
L_1bb7767:
    R(1) = (uint32_t)(LD8((R(2)+0x1ull)));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb7770ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb7762; }
    goto L_1bb7772;
L_1bb7772:
    R(1) = (R(0)+0xbull);
    ST8((R(2)+0xffffffffffffffffull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1bb777full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS8((R(4)+0x30ull), 0x1ull);
    R(1) = (R(3)+0x240ull);
    STS32((R(4)+0x28ull), 0x3ull);
    R(9) = (R(7)+0xbull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(8) = R(7);
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1bb77aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b91bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bb77aa;
L_1bb77aa:
    R(0) = (uint32_t)(LD32((R(3)+0x224ull)));
    ST32((R(3)+0x228ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb77b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb7520;
L_1bb77bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb77cb; }
    goto L_1bb77c0;
L_1bb77c0:
    ST32((R(3)+0x228ull), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb77c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb7520;
L_1bb77cb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb77ee; }
    goto L_1bb77cf;
L_1bb77cf:
    ST32((R(3)+0x228ull), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb77d5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb7520;
L_1bb77da:
    R(0) = (uint32_t)(0x16ull);
    goto L_1bb78a7;
L_1bb77e4:
    R(0) = (uint32_t)(0x33ull);
    goto L_1bb78a7;
L_1bb77ee:
    R(0) = (uint32_t)(0x25ull);
    goto L_1bb78a7;
L_1bb77f8:
    R(0) = (uint32_t)(LD32((R(3)+0x228ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    goto L_1bb7805;
L_1bb7805:
    R(1) = (uint32_t)(LD32((R(3)+0x21cull)));
    R(2) = (uint32_t)(LD32((R(3)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb7810ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb77da; }
    goto L_1bb7812;
L_1bb7812:
    R(0) = (uint32_t)((R(1)+R(12)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1bb7820; }
    goto L_1bb781a;
L_1bb781a:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_1bb7820;
L_1bb7820:
    R(2) = LDS64((R(4)+0x198ull));
    R(0) = (uint32_t)(0x1000ull);
    R(1) = LD64((R(3)+0x210ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = R(13);
    if (CC_A(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1bb7846ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be7780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb78a7; }
    goto L_1bb784c;
L_1bb784c:
    R(0) = (uint32_t)(LD32((R(13))));
    { uint64_t a_ = LD32((R(3)+0x21cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x21cull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x224ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7868; }
    goto L_1bb785e;
L_1bb785e:
    R(0) = (uint32_t)(LD32((R(13))));
    { uint64_t a_ = LD32((R(3)+0x228ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x228ull), r_);
    }
    goto L_1bb7868;
L_1bb7868:
    { uint64_t a_ = LD8((R(3)+0x288ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb78a5; }
    goto L_1bb7871;
L_1bb7871:
    R(0) = (uint32_t)(LD32((R(13))));
    { uint64_t a_ = LD32((R(3)+0x28cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x28cull), r_);
    }
    if (CC_NE(&F)) { goto L_1bb78a5; }
    goto L_1bb787d;
L_1bb787d:
    R(1) = LD64((R(3)+0x210ull));
    R(2) = (R(4)+0x190ull);
    R(8) = (uint32_t)(0x1ull);
    STS8((R(4)+0x190ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1bb789full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be7830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb78a7; }
    goto L_1bb78a5;
L_1bb78a5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1bb78a7;
L_1bb78a7:
    R(15) = LDS64((R(4)+0x150ull));
    R(14) = LDS64((R(4)+0x158ull));
    R(5) = LDS64((R(4)+0x1a0ull));
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1bb78d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1bb78d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x21cull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1bb7ad3; }
    goto L_1bb78f3;
L_1bb78f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1bb7ad8; }
    goto L_1bb78fc;
L_1bb78fc:
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3f408ull;
    R(0) = (uint32_t)(0x4000ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = (uint32_t)(0x450ull);
    R(1) = LD64((R(1)+0x8ull));
    if (CC_A(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1bb7934ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b82cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(13) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb794c; }
    goto L_1bb793c;
L_1bb793c:
    R(0) = (uint32_t)((R(6)+0x2bull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1bb794c:
    STS64((R(4)+0x88ull), R(5));
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x30ull), R(14));
    goto L_1bb7960;
L_1bb7960:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_A(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(14) = (uint32_t)R(14); }
    { uint64_t a_ = LD32((R(3)+0x224ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7a39; }
    goto L_1bb7977;
L_1bb7977:
    { uint64_t a_ = LD32((R(3)+0x228ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7a2c; }
    goto L_1bb7984;
L_1bb7984:
    { uint64_t a_ = LD32((R(3)+0x238ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7a20; }
    goto L_1bb7991;
L_1bb7991:
    R(1) = LD64((R(3)+0x210ull));
    R(9) = (R(4)+0x70ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(4)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x1bb79adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be7780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7a92; }
    goto L_1bb79b7;
L_1bb79b7:
    { uint64_t a_ = LDS32((R(4)+0x70ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7a86; }
    goto L_1bb79c2;
L_1bb79c2:
    R(5) = LD64((R(3)+0x230ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)(LDS8((R(4)+0x78ull)));
    R(1) = R(5);
    R(8) = (uint32_t)(0xff1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(4) -= 8; STS64(R(4), 0x1bb79e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7a20; }
    goto L_1bb79e5;
L_1bb79e5:
    goto L_1bb79f0;
L_1bb79f0:
    R(1) = LD64((R(3)+0x210ull));
    R(9) = (R(4)+0x70ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x1bb7a07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be7780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7a92; }
    goto L_1bb7a11;
L_1bb7a11:
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7a8d; }
    goto L_1bb7a19;
L_1bb7a19:
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb7a1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb79f0; }
    goto L_1bb7a20;
L_1bb7a20:
    R(0) = (uint32_t)(LD32((R(3)+0x224ull)));
    ST32((R(3)+0x228ull), (uint64_t)(uint32_t)R(0));
    goto L_1bb7a2c;
L_1bb7a2c:
    R(0) = (uint32_t)(LD32((R(3)+0x228ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    goto L_1bb7a39;
L_1bb7a39:
    R(1) = LD64((R(3)+0x210ull));
    R(9) = (R(4)+0x80ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x1bb7a53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be7780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7a8d; }
    goto L_1bb7a59;
L_1bb7a59:
    R(0) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7a8d; }
    goto L_1bb7a64;
L_1bb7a64:
    { uint64_t a_ = LD32((R(3)+0x21cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x21cull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x224ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7a7b; }
    goto L_1bb7a75;
L_1bb7a75:
    { uint64_t a_ = LD32((R(3)+0x228ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x228ull), r_);
    }
    goto L_1bb7a7b;
L_1bb7a7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1bb7a7eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1bb7960; }
    goto L_1bb7a84;
L_1bb7a84:
    goto L_1bb7a92;
L_1bb7a86:
    R(6) = (uint32_t)(0x33ull);
    goto L_1bb7a92;
L_1bb7a8d:
    R(6) = (uint32_t)(0x14ull);
    goto L_1bb7a92;
L_1bb7a92:
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3f408ull;
    R(9) = (uint32_t)(0x4a9ull);
    R(2) = R(13);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1bb7ab2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b830a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1bb7ad3:
    R(6) = (uint32_t)(0x14ull);
    goto L_1bb7ad8;
L_1bb7ad8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1bb7af0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1bb7af0:
    TAIL F_1be7940(c); return;
}

void F_1bb7b00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1bb7b00:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(7) = R(1);
    R(1) = R(3);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(0x210ull);
    R(8) = (uint32_t)(0x100ull);
    R(4) -= 8; STS64(R(4), 0x1bb7b26ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b90f70(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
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
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1b92ed0(c); return;
}

void F_1bb7b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8];
L_1bb7b40:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x20cull), (uint64_t)(uint32_t)R(0));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1bb7b50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1bb7b50:
    R(10) = (uint32_t)(LD32((R(1)+0x20cull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(LD32((R(1)+0x24ull)));
    R(0) = (uint32_t)((R(10)+R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1bb7b71; }
    goto L_1bb7b66;
L_1bb7b66:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)(0x25ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1bb7b71;
L_1bb7b71:
    ST32((R(9)), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(1)+0x20cull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)+0x20cull), r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1bb7b80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1bb7b80:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x24ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(2) = (uint32_t)(LD32((R(1)+0x24ull)));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x20cull), (uint64_t)(uint32_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1bb7b90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1bb7b90:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(7) = R(1);
    R(1) = R(3);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(0x258ull);
    R(8) = (uint32_t)(0x100ull);
    R(4) -= 8; STS64(R(4), 0x1bb7bb6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b90f70(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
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
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1b92ed0(c); return;
}

void F_1bb7bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1bb7bd0:
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(2));
    R(4) += 8; c->r[4] = r4_; return;
}

void F_1bb7be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1bb7be0:
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(1)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7bf3; }
    goto L_1bb7bec;
L_1bb7bec:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; TAIL F_1b90cc0(c); return;
L_1bb7bf3:
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1bb7c00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_1bb7c00:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x248ull));
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(9));
    ST64((R(2)), R(0));
    R(14) = R(8);
    { uint64_t a_ = LD64((R(1)+0x238ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_1bb7c5d; }
    goto L_1bb7c36;
L_1bb7c36:
    R(0) = LD64((R(1)+0x1b0ull));
    { uint64_t a_ = LD64((R(0)+0x9758ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7c5d; }
    goto L_1bb7c47;
L_1bb7c47:
    R(8) = (uint32_t)(LD32((R(2)+0xcull)));
    R(9) = (R(2)+0x20ull);
    R(0) = LD64((R(1)));
    R(2) = LD64((R(2)+0x18ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x1bb7c59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1bb7cd0;
L_1bb7c5d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    ST32((R(2)+0x24ull), 0x36ull);
    R(0) = 0x1bb7bd0ull;
    R(1) = 0x1bb7be0ull;
    if (CC_NE(&F)) {
    R(0) = R(1);
    }
    ST64((R(2)+0x30ull), R(0));
    R(0) = LD64((R(7)+0x238ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7c97; }
    goto L_1bb7c89;
L_1bb7c89:
    R(2) = LD64((R(7)+0x250ull));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1bb7c95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1bb7cb7;
L_1bb7c97:
    R(0) = LD64((R(7)+0x1b0ull));
    R(8) = LD64((R(0)+0x9758ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7cb7; }
    goto L_1bb7caa;
L_1bb7caa:
    R(2) = LD64((R(7)+0x250ull));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x1bb7cb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1bb7cb7;
L_1bb7cb7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7d0c; }
    goto L_1bb7cbc;
L_1bb7cbc:
    R(1) = LD64((R(7)+0x210ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7cee; }
    goto L_1bb7cc8;
L_1bb7cc8:
    R(4) -= 8; STS64(R(4), 0x1bb7ccdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1b90cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1bb7ccd;
L_1bb7ccd:
    R(1) = (uint32_t)(LD32((R(3)+0x24ull)));
    goto L_1bb7cd0;
L_1bb7cd0:
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1bb7cd8;
L_1bb7cd8:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
L_1bb7cee:
    { uint64_t a_ = LD32((R(3)+0x24ull)), b_ = 0x36ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x1bb7cf2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1bb7ccd; }
    goto L_1bb7cf4;
L_1bb7cf4:
    { uint64_t a_ = LD8((R(7)+0x44ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x1bb7cf8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1bb7ccd; }
    goto L_1bb7cfa;
L_1bb7cfa:
    R(1) = (uint32_t)(0xaull);
    R(4) -= 8; STS64(R(4), 0x1bb7d04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1b90eb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x24ull)), b_ = 0x36ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x1bb7d08ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1bb7cf4; }
    goto L_1bb7d0a;
L_1bb7d0a:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x1bb7d0aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1bb7ccd;
L_1bb7d0c:
    { uint64_t a_ = LD32((R(3)+0x24ull)), b_ = 0x36ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x1bb7d10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1bb7ccd; }
    goto L_1bb7d12;
L_1bb7d12:
    R(0) = (uint32_t)(0x36ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x1bb7d17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1bb7cd8;
}

void F_1bb7d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1bb7d20:
    R(0) = LD64((R(1)+0x240ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7d47; }
    goto L_1bb7d2c;
L_1bb7d2c:
    { uint64_t a_ = LD64((R(1)+0x238ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7d47; }
    goto L_1bb7d36;
L_1bb7d36:
    R(2) = LD64((R(1)+0x250ull));
    R(1) = LD64((R(1)+0x248ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_1bb7d47:
    R(0) = LD64((R(1)+0x1b0ull));
    R(8) = LD64((R(0)+0x9760ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7d75; }
    goto L_1bb7d5a;
L_1bb7d5a:
    { uint64_t a_ = LD64((R(0)+0x9758ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7d75; }
    goto L_1bb7d64;
L_1bb7d64:
    R(2) = LD64((R(1)+0x250ull));
    R(1) = LD64((R(1)+0x248ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_1bb7d75:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1bb7d80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_1bb7d80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x220ull));
    R(3) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7da7; }
    goto L_1bb7d95;
L_1bb7d95:
    R(2) = LD64((R(1)+0x250ull));
    R(1) = LD64((R(1)+0x248ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1bb7da5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1bb7dcb;
L_1bb7da7:
    R(0) = LD64((R(1)+0x1b0ull));
    R(8) = LD64((R(0)+0x9740ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7dcb; }
    goto L_1bb7dba;
L_1bb7dba:
    R(2) = LD64((R(1)+0x250ull));
    R(1) = LD64((R(1)+0x248ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x1bb7dcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1bb7dcb;
L_1bb7dcb:
    R(1) = LD64((R(3)+0x210ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7de7; }
    goto L_1bb7dd7;
L_1bb7dd7:
    R(4) -= 8; STS64(R(4), 0x1bb7ddcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_1b90ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0x210ull), 0x0ull);
    goto L_1bb7de7;
L_1bb7de7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1bb7df0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1bb7df0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x218ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(11) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1bb7e30; }
    goto L_1bb7e06;
L_1bb7e06:
    R(2) = (uint32_t)(LD32((R(1)+0x1acull)));
    R(0) = (R(1)+0x250ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(9) = (R(1)+0x248ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(11);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x218ull)); R(4) -= 8; STS64(R(4), 0x1bb7e2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1bb7e6a;
L_1bb7e30:
    R(10) = LD64((R(1)+0x1b0ull));
    { uint64_t a_ = LD64((R(10)+0x9738ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7e70; }
    goto L_1bb7e41;
L_1bb7e41:
    R(2) = (uint32_t)(LD32((R(1)+0x1acull)));
    R(0) = (R(1)+0x250ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(9) = (R(1)+0x248ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(11);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x9738ull)); R(4) -= 8; STS64(R(4), 0x1bb7e6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1bb7e6a;
L_1bb7e6a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7e8b; }
    goto L_1bb7e70;
L_1bb7e70:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1bb7e7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7e8b; }
    goto L_1bb7e82;
L_1bb7e82:
    { uint64_t a_ = LD32((R(3)+0x1acull)), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x1acull), r_);
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bb7e8b;
L_1bb7e8b:
    { uint64_t a_ = LD64((R(3)+0x238ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST64((R(3)+0x210ull), 0x0ull);
    if (CC_NE(&F)) { goto L_1bb7eb1; }
    goto L_1bb7ea0;
L_1bb7ea0:
    R(0) = LD64((R(3)+0x1b0ull));
    { uint64_t a_ = LD64((R(0)+0x9758ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7ed0; }
    goto L_1bb7eb1;
L_1bb7eb1:
    R(0) = LD64((R(3)+0x1b0ull));
    { uint64_t a_ = LD32((R(0)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1bb7ed0; }
    goto L_1bb7ebe;
L_1bb7ebe:
    R(1) = (R(3)+0x210ull);
    R(4) -= 8; STS64(R(4), 0x1bb7ecaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_1b90c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7ed2; }
    goto L_1bb7ed0;
L_1bb7ed0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1bb7ed2;
L_1bb7ed2:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1bb7ee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r10_ = c->r[10];
L_1bb7ee0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x228ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7f0b; }
    goto L_1bb7ef0;
L_1bb7ef0:
    R(0) = LD64((R(1)+0x250ull));
    R(1) = LD64((R(1)+0x248ull));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x1bb7f06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r10_ = c->r[10];  }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[10] = r10_; return;
L_1bb7f0b:
    R(0) = LD64((R(1)+0x1b0ull));
    R(10) = LD64((R(0)+0x9748ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[10] = r10_; rt_loop_tick(c, 0x1bb7f1cull); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r10_ = c->r[10];  } goto L_1bb7ef0; }
    goto L_1bb7f1e;
L_1bb7f1e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[10] = r10_; return;
}

void F_1bb7f30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1bb7f30:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x238ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7f96; }
    goto L_1bb7f3e;
L_1bb7f3e:
    R(0) = LD64((R(1)+0x1b0ull));
    { uint64_t a_ = LD64((R(0)+0x9758ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7f96; }
    goto L_1bb7f4f;
L_1bb7f4f:
    R(9) = LD64((R(1)+0x230ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7f75; }
    goto L_1bb7f5b;
L_1bb7f5b:
    R(8) = LD64((R(1)+0x250ull));
    R(1) = LD64((R(1)+0x248ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x1bb7f6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7f96; }
    goto L_1bb7f70;
L_1bb7f70:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1bb7f75:
    R(9) = LD64((R(0)+0x9750ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb7f96; }
    goto L_1bb7f81;
L_1bb7f81:
    R(8) = LD64((R(1)+0x250ull));
    R(1) = LD64((R(1)+0x248ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x1bb7f92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb7f98; }
    goto L_1bb7f96;
L_1bb7f96:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bb7f98;
L_1bb7f98:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1bb7fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1bb7fa0:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb814c; }
    goto L_1bb7fbe;
L_1bb7fbe:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb814c; }
    goto L_1bb7fc7;
L_1bb7fc7:
    R(0) = (uint32_t)(LD8((R(1))));
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb8117; }
    goto L_1bb7fdc;
L_1bb7fdc:
    R(3) = R(6);
    R(5) = 0x1d3f7e0ull;
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bb7ff0;
L_1bb7ff0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(7) = (R(7)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb807b; }
    goto L_1bb8000;
L_1bb8000:
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb811c; }
    goto L_1bb8009;
L_1bb8009:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x12ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)(LD8((R(0)+R(5))));
    ST8((R(1)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb811c; }
    goto L_1bb8026;
L_1bb8026:
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0xcull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(0)+R(5))));
    ST8((R(1)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb811c; }
    goto L_1bb8043;
L_1bb8043:
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(0)+R(5))));
    ST8((R(1)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb811c; }
    goto L_1bb8060;
L_1bb8060:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD8((R(8)+R(5))));
    ST8((R(1)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1bb807f;
L_1bb807b:
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    goto L_1bb807f;
L_1bb807f:
    R(0) = (uint32_t)(LD8((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1bb8084ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1bb7ff0; }
    goto L_1bb808a;
L_1bb808a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb8117; }
    goto L_1bb8093;
L_1bb8093:
    R(1) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb811c; }
    goto L_1bb80a6;
L_1bb80a6:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x12ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)(LD8((R(0)+R(5))));
    ST8((R(1)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb811c; }
    goto L_1bb80c2;
L_1bb80c2:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0xcull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(0)+R(5))));
    ST8((R(1)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb80ed; }
    goto L_1bb80df;
L_1bb80df:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb811c; }
    goto L_1bb80e4;
L_1bb80e4:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    ST8((R(0)+R(2)), 0x3dull);
    goto L_1bb8105;
L_1bb80ed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb811c; }
    goto L_1bb80f2;
L_1bb80f2:
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD8((R(8)+R(5))));
    ST8((R(1)+R(2)), (uint64_t)(uint8_t)R(0));
    goto L_1bb8105;
L_1bb8105:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1bb811c; }
    goto L_1bb810d;
L_1bb810d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST8((R(0)+R(2)), 0x3dull);
    goto L_1bb8117;
L_1bb8117:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1bb8132; }
    goto L_1bb811c;
L_1bb811c:
    R(3) = LDS64((R(4)+0x10ull));
    R(0) = (uint32_t)(0x25ull);
    R(5) = LDS64((R(4)+0x18ull));
    R(6) = LDS64((R(4)+0x20ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1bb8132:
    R(3) = LDS64((R(4)+0x10ull));
    R(5) = LDS64((R(4)+0x18ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    ST8((R(0)+R(2)), 0x0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x20ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1bb814c:
    R(0) = (uint32_t)(0x25ull);
    R(6) = LDS64((R(4)+0x20ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}
