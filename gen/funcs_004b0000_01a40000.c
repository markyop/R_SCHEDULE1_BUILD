#define LIFTED 1
#include "rt.h"
void F_19bcbe0(CPU* __restrict);
void F_1a0af30(CPU* __restrict);
void F_1a1e250(CPU* __restrict);
void F_1a3f3f0(CPU* __restrict);
void F_1a3f640(CPU* __restrict);
void F_1a3f750(CPU* __restrict);
void F_1a3f9c0(CPU* __restrict);
void F_1a3fed0(CPU* __restrict);
void F_1a40010(CPU* __restrict);
void F_1a40430(CPU* __restrict);
void F_1a40620(CPU* __restrict);
void F_1a40be0(CPU* __restrict);
void F_1a42690(CPU* __restrict);
void F_1a43db0(CPU* __restrict);
void F_1a449f0(CPU* __restrict);
void F_1a45460(CPU* __restrict);
void F_1a454d0(CPU* __restrict);
void F_1a460e0(CPU* __restrict);
void F_1a461c0(CPU* __restrict);
void F_1a462b0(CPU* __restrict);
void F_1a46340(CPU* __restrict);
void F_1a463e0(CPU* __restrict);
void F_1a46c00(CPU* __restrict);
void F_1a46c90(CPU* __restrict);
void F_1a47320(CPU* __restrict);
void F_1a473b0(CPU* __restrict);
void F_1a47830(CPU* __restrict);
void F_1a478d0(CPU* __restrict);
void F_1a47f70(CPU* __restrict);
void F_1a48340(CPU* __restrict);
void F_1a49a40(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cd95ec(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_1a40010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a40010:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint32_t)(LD32((R(2)+0x1e08ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS((R(4)+0xa0ull), 4);
    R(12) = R(2);
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a402a6; }
    goto L_1a40060;
L_1a40060:
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (R(12)+0xb02ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = (R(12)+0x1c80ull);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(0)*4));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    goto L_1a40090;
L_1a40090:
    { uint64_t a_ = LD32((R(14)+0x80ull)), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((R(6)+0x1ull));
    R(8) = (uint32_t)(LD8((R(7)+0xffffffffffffffffull)));
    R(2) = (uint32_t)(LD32((R(14))));
    if (CC_E(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(9) = (uint32_t)R(9); }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(8)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4010a; }
    goto L_1a400b6;
L_1a400b6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a400c1; }
    goto L_1a400bb;
L_1a400bb:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    goto L_1a400c9;
L_1a400c1:
    R(1) = (R(2)+R(2)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a400c9;
L_1a400c9:
    R(0) = (uint32_t)((R(2)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x14ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+R(0)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4010a; }
    goto L_1a400e0;
L_1a400e0:
    R(1) = (uint32_t)(LD16((R(7))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a400f3; }
    goto L_1a400ec;
L_1a400ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a400f3; }
    goto L_1a400f1;
L_1a400f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a400f3;
L_1a400f3:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a40100; }
    goto L_1a400fa;
L_1a400fa:
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a40104;
L_1a40100:
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a40104;
L_1a40104:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1a4010a;
L_1a4010a:
    { uint64_t a_ = LD32((R(14)+0x84ull)), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((R(9)+0x1ull));
    R(8) = (uint32_t)(LD8((R(7)+0x67ull)));
    R(2) = (uint32_t)(LD32((R(14)+0x4ull)));
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(3) = (uint32_t)R(3); }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(8)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a40186; }
    goto L_1a40131;
L_1a40131:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4013c; }
    goto L_1a40136;
L_1a40136:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    goto L_1a40144;
L_1a4013c:
    R(1) = (R(2)+R(2)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a40144;
L_1a40144:
    R(0) = (uint32_t)((R(2)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x14ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+R(0)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a40186; }
    goto L_1a4015b;
L_1a4015b:
    R(1) = (uint32_t)(LD16((R(7)+0x68ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a4016f; }
    goto L_1a40168;
L_1a40168:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a4016f; }
    goto L_1a4016d;
L_1a4016d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a4016f;
L_1a4016f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4017c; }
    goto L_1a40176;
L_1a40176:
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a40180;
L_1a4017c:
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a40180;
L_1a40180:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1a40186;
L_1a40186:
    { uint64_t a_ = LD32((R(14)+0x88ull)), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((R(3)+0x1ull));
    R(8) = (uint32_t)(LD8((R(7)+0xcfull)));
    R(2) = (uint32_t)(LD32((R(14)+0x8ull)));
    if (CC_E(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(9) = (uint32_t)R(9); }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(8)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a40208; }
    goto L_1a401b0;
L_1a401b0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a401bb; }
    goto L_1a401b5;
L_1a401b5:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    goto L_1a401c3;
L_1a401bb:
    R(1) = (R(2)+R(2)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a401c3;
L_1a401c3:
    R(0) = (uint32_t)((R(2)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x14ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+R(0)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a40208; }
    goto L_1a401da;
L_1a401da:
    R(1) = (uint32_t)(LD16((R(7)+0xd0ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a401f1; }
    goto L_1a401ea;
L_1a401ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a401f1; }
    goto L_1a401ef;
L_1a401ef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a401f1;
L_1a401f1:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a401fe; }
    goto L_1a401f8;
L_1a401f8:
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a40202;
L_1a401fe:
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a40202;
L_1a40202:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1a40208;
L_1a40208:
    { uint64_t a_ = LD32((R(14)+0x8cull)), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((R(9)+0x1ull));
    R(8) = (uint32_t)(LD8((R(7)+0x137ull)));
    R(2) = (uint32_t)(LD32((R(14)+0xcull)));
    if (CC_E(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(6) = (uint32_t)R(6); }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(8)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4028a; }
    goto L_1a40232;
L_1a40232:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4023d; }
    goto L_1a40237;
L_1a40237:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    goto L_1a40245;
L_1a4023d:
    R(1) = (R(2)+R(2)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a40245;
L_1a40245:
    R(0) = (uint32_t)((R(2)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x14ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+R(0)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4028a; }
    goto L_1a4025c;
L_1a4025c:
    R(1) = (uint32_t)(LD16((R(7)+0x138ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a40273; }
    goto L_1a4026c;
L_1a4026c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a40273; }
    goto L_1a40271;
L_1a40271:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a40273;
L_1a40273:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a40280; }
    goto L_1a4027a;
L_1a4027a:
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a40284;
L_1a40280:
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a40284;
L_1a40284:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1a4028a;
L_1a4028a:
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1a0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a40299ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a40090; }
    goto L_1a4029f;
L_1a4029f:
    R(2) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a402a6;
L_1a402a6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a4035d; }
    goto L_1a402af;
L_1a402af:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (R(12)+0xb02ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(3) = (R(12)+0x1c80ull);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(3) = (R(3)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1a402d2;
L_1a402d2:
    { uint64_t a_ = LD32((R(3)+0x80ull)), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(6)+0x1ull));
    R(8) = (uint32_t)(LD8((R(9)+0xffffffffffffffffull)));
    R(1) = (uint32_t)(LD32((R(3))));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(0) = (uint32_t)R(0); }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(8)) & 0xFFull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4034b; }
    goto L_1a402f6;
L_1a402f6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a40301; }
    goto L_1a402fb;
L_1a402fb:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    goto L_1a40309;
L_1a40301:
    R(2) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    goto L_1a40309;
L_1a40309:
    R(0) = (uint32_t)((R(1)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x14ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+R(0)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4034b; }
    goto L_1a40320;
L_1a40320:
    R(1) = (uint32_t)(LD16((R(9))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1a40334; }
    goto L_1a4032d;
L_1a4032d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a40334; }
    goto L_1a40332;
L_1a40332:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a40334;
L_1a40334:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a40341; }
    goto L_1a4033b;
L_1a4033b:
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a40345;
L_1a40341:
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1a40345;
L_1a40345:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1a4034b;
L_1a4034b:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a40357ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a402d2; }
    goto L_1a4035d;
L_1a4035d:
    R(0) = LDS64((R(4)+0x80ull));
    R(7) = (uint32_t)((R(10)+0xfull));
    R(15) = LDS64((R(4)+0x88ull));
    R(3) = R(14);
    R(14) = LDS64((R(4)+0x98ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(6));
    R(0) = LDS64((R(4)+0x90ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)0x68ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(15)), (uint64_t)(uint32_t)R(7));
    if (CC_BE(&F)) { goto L_1a403b7; }
    goto L_1a4039a;
L_1a4039a:
    R(0) = LD64((R(14)));
    R(2) = (uint32_t)((R(7)+0x10ull));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a403a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(0);
    R(5) = (uint32_t)(0x0ull);
    if (CC_E(&F)) {
    R(3) = R(5);
    }
    goto L_1a403b9;
L_1a403b7:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a403b9;
L_1a403b9:
    R(0) = R(5);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a403dc; }
    goto L_1a403c0;
L_1a403c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a403c9; }
    goto L_1a403c4;
L_1a403c4:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a403dc; }
    goto L_1a403c9;
L_1a403c9:
    R(0) = LD64((R(14)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a403d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(5);
    }
    goto L_1a403dc;
L_1a403dc:
    R(1) = LDS64((R(4)+0x78ull));
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a403ed; }
    goto L_1a403e8;
L_1a403e8:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a403fb; }
    goto L_1a403ed;
L_1a403ed:
    { uint64_t a_ = LD32((R(15))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a403fb; }
    goto L_1a403f3;
L_1a403f3:
    R(1) = LDS64((R(4)+0x70ull));
    ST64((R(1)), R(3));
    goto L_1a403fb;
L_1a403fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a40404; }
    goto L_1a403ff;
L_1a403ff:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4040d; }
    goto L_1a40404;
L_1a40404:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a40413; }
    goto L_1a40408;
L_1a40408:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a40413; }
    goto L_1a4040d;
L_1a4040d:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(5));
    goto L_1a40415;
L_1a40413:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a40415;
L_1a40415:
    R(3) = LDS64((R(4)+0x60ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a40430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1a40430:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS((R(4)+0x68ull), 4);
    R(11) = R(2);
    rt_ucomi(&F, x4_.f[0], (XLDS((R(4)+0x70ull), 4)).f[0]);
    R(10) = R(1);
    x2_ = XLDS(0x1f6db88ull, 4);
    if (CC_A(&F)) { goto L_1a40454; }
    goto L_1a4044f;
L_1a4044f:
    x_XORPS(&x0_, x0_);
    goto L_1a4045b;
L_1a40454:
    x0_ = x2_;
    x_DIVSS(&x0_, x4_);
    goto L_1a4045b;
L_1a4045b:
    R(1) = LDS64((R(4)+0x58ull));
    R(0) = LDS64((R(4)+0x50ull));
    R(2) = LDS64((R(4)+0x40ull));
    x3_ = XLD((R(1)+0xcull), 4);
    XST((R(0)), x0_, 4);
    { uint64_t a_ = LD8((R(1)+0x4cull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x48ull));
    if (CC_E(&F)) { goto L_1a4055b; }
    goto L_1a40482;
L_1a40482:
    x5_ = XLDS((R(4)+0x80ull), 4);
    XST((R(10)), x3_, 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x40ull), 4));
    x1_ = XLD((R(1)+0x44ull), 4);
    XSTS((R(4)), x6_, 16);
    x6_ = XLDS((R(4)+0x90ull), 4);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x1_, XLD((R(1)+0x1cull), 4));
    XST((R(9)), x6_, 4);
    { uint64_t a_ = LD8((R(1)+0x4cull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULSS(&x3_, x5_);
    x_MULSS(&x1_, x5_);
    x0_ = x3_;
    if (CC_E(&F)) { goto L_1a404fc; }
    goto L_1a404c9;
L_1a404c9:
    x_ADDSS(&x0_, x2_);
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    XST((R(8)), x0_, 4);
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    XST((R(2)), x1_, 4);
    ST32((R(0)), 0x3f800000ull);
    x_MULSS(&x2_, XLD((R(1)+0x40ull), 4));
    goto L_1a4053d;
L_1a404fc:
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x0_, x2_);
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x4_);
    XST((R(8)), x0_, 4);
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    XST((R(2)), x1_, 4);
    ST32((R(0)), 0x3f800000ull);
    x_MULSS(&x2_, XLD((R(1)+0x40ull), 4));
    x_MULSS(&x2_, x4_);
    goto L_1a4053d;
L_1a4053d:
    x_MULSS(&x2_, x5_);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    XST((R(11)), x2_, 4);
    XST((R(9)), x6_, 4);
    x6_ = XLDS((R(4)), 16);
    goto L_1a405f5;
L_1a4055b:
    x2_ = XLDS(0x1f70010ull, 4);
    ST32((R(2)), 0xbf800000ull);
    ST32((R(0)), 0x3f800000ull);
    { uint64_t a_ = LD8((R(1)+0x4cull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a405a1; }
    goto L_1a40575;
L_1a40575:
    x1_ = XLDS((R(4)+0x60ull), 4);
    x0_ = x1_;
    x_XORPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x44ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a405a1; }
    goto L_1a40587;
L_1a40587:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    ST32((R(11)), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, XLD((R(1)+0x40ull), 4));
    x_XORPS(&x1_, x2_);
    XST((R(8)), x1_, 4);
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    goto L_1a405f5;
L_1a405a1:
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x98ull), 4));
    x_XORPS(&x0_, x2_);
    XST((R(11)), x0_, 4);
    { uint64_t a_ = LD8((R(1)+0x4cull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a405dc; }
    goto L_1a405be;
L_1a405be:
    x_MULSS(&x3_, XLDS((R(4)+0xa0ull), 4));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x1cull), 4);
    x_SUBSS(&x0_, x3_);
    XST((R(8)), x0_, 4);
    goto L_1a405e7;
L_1a405dc:
    XST((R(10)), x3_, 4);
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    goto L_1a405e7;
L_1a405e7:
    x0_ = XLDS((R(4)+0x90ull), 4);
    XST((R(9)), x0_, 4);
    goto L_1a405f5;
L_1a405f5:
    x0_ = XLD((R(8)), 4);
    x1_ = XLDS((R(4)+0xa8ull), 4);
    x_MULSS(&x1_, XLD((R(2)), 4));
    x_SUBSS(&x0_, x1_);
    XST((R(8)), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1a40620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a40620:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(5)+0xf0ull));
    R(3) = R(2);
    R(14) = LD64((R(5)+0xc0ull));
    R(15) = (uint32_t)(0xffffull);
    R(2) = (uint32_t)(LD16((R(1)+0x18ull)));
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x0_ = XLD((R(6)+0xcull), 4);
    x3_ = XLD((R(6)+0x10ull), 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLD((R(14)), 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x1_ = x8_;
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x9_ = x8_;
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XST((R(5)+0xf0ull), x0_, 4);
    x10_ = x8_;
    x0_ = XLD((R(5)+0xf0ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = x8_;
    x14_ = XLDS(0x1d3a990ull, 16);
    R(0) = LD64((R(5)+0xd8ull));
    x_ANDPS(&x3_, x14_);
    x_SHUFPS(&x0_, x0_, 0);
    x2_ = x3_;
    x_SHUFPS(&x1_, x8_, 201);
    x_SHUFPS(&x9_, x8_, 210);
    x_SHUFPS(&x15_, x8_, 210);
    x_SUBPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xb0ull));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x_SUBPS(&x2_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xb8ull));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x9_, x2_);
    x_SUBPS(&x3_, XLD((R(0)), 16));
    x_SUBPS(&x9_, x1_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 201);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x7_ = x9_;
    x_MULPS(&x15_, x3_);
    x_SUBPS(&x15_, x1_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a407a2; }
    goto L_1a4074d;
L_1a4074d:
    R(0) = LD64((R(1)+0x8ull));
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x7_, x9_, 85);
    x0_ = XLD((R(0)+0x3cull), 4);
    x4_ = XLD((R(0)+0x34ull), 4);
    x5_ = XLD((R(0)+0x1cull), 16);
    x3_ = XLD((R(0)+0x28ull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x5_, x14_);
    x_UNPCKLPS(&x4_, x0_);
    x_ANDPS(&x3_, x14_);
    x_UNPCKLPS(&x2_, x1_);
    x0_ = x9_;
    x_MULPS(&x7_, x3_);
    x1_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, x5_);
    x_UNPCKLPS(&x4_, x2_);
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    goto L_1a407a2;
L_1a407a2:
    x6_ = x11_;
    x_SUBPS(&x11_, x8_);
    x_SUBPS(&x6_, x15_);
    x8_ = x6_;
    { uint64_t a_ = LD16((R(3)+0x18ull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a4080a; }
    goto L_1a407b9;
L_1a407b9:
    R(0) = LD64((R(3)+0x8ull));
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x8_, x6_, 85);
    x0_ = XLD((R(0)+0x3cull), 4);
    x4_ = XLD((R(0)+0x34ull), 4);
    x5_ = XLD((R(0)+0x1cull), 16);
    x3_ = XLD((R(0)+0x28ull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x5_, x14_);
    x_UNPCKLPS(&x4_, x0_);
    x_ANDPS(&x3_, x14_);
    x0_ = x6_;
    x_MULPS(&x8_, x3_);
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x8_, x6_);
    goto L_1a4080a;
L_1a4080a:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a40851; }
    goto L_1a40810;
L_1a40810:
    R(0) = LD64((R(1)+0x10ull));
    x0_ = XLD((R(0)+0x20ull), 4);
    R(0) = LD64((R(5)+0xa0ull));
    XST((R(5)+0xf0ull), x0_, 4);
    x5_ = XLD((R(5)+0xf0ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, XLD((R(8)), 16));
    x13_ = XLD((R(0)), 16);
    x_MULPS(&x13_, x7_);
    x_MULPS(&x5_, x10_);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x5_, 16);
    goto L_1a408a3;
L_1a40851:
    R(0) = LD64((R(5)+0xa0ull));
    R(9) = (R(4)+0x70ull);
    R(1) = LD64((R(1)));
    x0_ = x10_;
    x_MULPS(&x0_, XLD((R(8)), 16));
    R(8) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(8));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(0)), 16);
    x_MULPS(&x1_, x7_);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    XSTS((R(4)+0x70ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x1a40890ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x5_ = XLDS((R(4)+0x30ull), 16);
    x14_ = XLDS(0x1d3a990ull, 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    goto L_1a408a3;
L_1a408a3:
    R(2) = (uint32_t)(LD16((R(3)+0x18ull)));
    x6_ = x13_;
    x_MULPS(&x6_, x7_);
    x_MULPS(&x10_, x5_);
    x_ADDPS(&x6_, x10_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a408f3; }
    goto L_1a408bc;
L_1a408bc:
    R(0) = LD64((R(3)+0x10ull));
    x0_ = XLD((R(0)+0x20ull), 4);
    R(0) = LD64((R(5)+0xa8ull));
    XST((R(5)+0xf0ull), x0_, 4);
    x0_ = x8_;
    x10_ = XLD((R(5)+0xf0ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    x_MULPS(&x10_, XLD((R(7)), 16));
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_MULPS(&x10_, x11_);
    goto L_1a4094e;
L_1a408f3:
    R(0) = LD64((R(5)+0xa8ull));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(7)), 16);
    R(9) = (R(4)+0x50ull);
    R(1) = LD64((R(3)));
    x1_ = x8_;
    x_MULPS(&x0_, x11_);
    STS64((R(4)+0x20ull), R(8));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x1_, XLD((R(0)), 16));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x1a40932ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x5_ = XLDS((R(4)+0x30ull), 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x14_ = XLDS(0x1d3a990ull, 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    goto L_1a4094e;
L_1a4094e:
    x4_ = XLD((R(14)), 16);
    x1_ = x0_;
    R(0) = LD64((R(5)+0x120ull));
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = x10_;
    x_MULPS(&x0_, x11_);
    x12_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x12_, x9_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x6_);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x3_, x1_, 85);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0x128ull));
    x_ADDPS(&x3_, x1_);
    x11_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x11_, x15_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0x118ull));
    x1_ = x12_;
    x_ADDPS(&x11_, x0_);
    x_SUBPS(&x1_, x11_);
    x15_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x15_, x1_, 85);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xd8ull), x0_, 4);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xd0ull));
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x15_, x1_);
    x1_ = XLDS(0x1f6d894ull, 4);
    XST((R(5)+0xf0ull), x1_, 4);
    x1_ = XLD((R(5)+0xd8ull), 4);
    x2_ = XLD((R(5)+0xf0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_DIVPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x9_ = x0_;
    XSTS((R(4)+0x30ull), x15_, 16);
    x_SUBPS(&x9_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xe0ull));
    x6_ = x0_;
    x_CMPPS(&x2_, x3_, 1);
    x3_ = x0_;
    x_SUBPS(&x6_, x15_);
    x_ANDPS(&x1_, x2_);
    x0_ = x15_;
    x2_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xe8ull));
    x15_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x_CMPPS(&x3_, x2_, 1);
    x_CMPPS(&x0_, XLD((R(0)), 16), 1);
    R(0) = LD64((R(5)+0xc8ull));
    x_ANDPS(&x3_, x0_);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x15_);
    x_CMPPS(&x0_, x6_, 1);
    x_ANDPS(&x3_, x0_);
    x_MULPS(&x6_, x2_);
    x0_ = XLD((R(6)+0x20ull), 16);
    x_ANDPS(&x0_, x14_);
    x_MULPS(&x0_, x4_);
    x_XORPS(&x4_, x4_);
    x_ANDPS(&x6_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    { uint64_t a_ = LD8((R(5)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x6_, x0_);
    if (CC_E(&F)) { goto L_1a40ae1; }
    goto L_1a40ac0;
L_1a40ac0:
    x1_ = x12_;
    x0_ = x12_;
    x_SHUFPS(&x1_, x12_, 85);
    x_SHUFPS(&x0_, x12_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x12_, x12_, 170);
    x_ADDPS(&x1_, x12_);
    x_SUBPS(&x6_, x1_);
    goto L_1a40ae1;
L_1a40ae1:
    { uint64_t a_ = LD8((R(5)+0x110ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a40b0b; }
    goto L_1a40aea;
L_1a40aea:
    x1_ = x11_;
    x0_ = x11_;
    x_SHUFPS(&x1_, x11_, 85);
    x_SHUFPS(&x0_, x11_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x11_, x11_, 170);
    x_ADDPS(&x1_, x11_);
    x_ADDPS(&x6_, x1_);
    goto L_1a40b0b;
L_1a40b0b:
    R(0) = LD64((R(5)+0xf8ull));
    R(11) = (R(4)+0x160ull);
    x2_ = XLDS(0x1f6e9e0ull, 16);
    R(3) = LD64((R(11)+0x20ull));
    x1_ = x2_;
    R(6) = LD64((R(11)+0x28ull));
    x_ANDPS(&x1_, x7_);
    R(7) = LD64((R(11)+0x30ull));
    x0_ = x2_;
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_ANDNPS(&x0_, x15_);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_ORPS(&x1_, x0_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x0_ = x4_;
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x_SUBPS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    XST((R(0)+0x24ull), x9_, 4);
    XST((R(0)+0x20ull), x6_, 4);
    XST((R(0)), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_ANDPS(&x0_, x2_);
    x_MULPS(&x9_, x15_);
    x_ANDNPS(&x2_, x1_);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x_ORPS(&x0_, x2_);
    XST((R(0)+0x10ull), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x9_, x6_);
    XST((R(0)+0x60ull), x0_, 16);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0x50ull), x13_, 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(0)+0x40ull), x10_, 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_MULPS(&x9_, x1_);
    x_MULPS(&x1_, XLDS((R(4)+0x30ull), 16));
    XST((R(0)+0x30ull), x5_, 16);
    x_SUBPS(&x9_, x1_);
    x_MAXPS(&x9_, x4_);
    x0_ = x9_;
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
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

void F_1a40be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a40be0:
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
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc38ull);
    { uint64_t a_ = R(4), b_ = 0x4c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(5)+0x3f8ull));
    R(12) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(10) = (uint32_t)(0xffffull);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(3) = R(9);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    R(14) = R(8);
    R(2) = (uint32_t)(LD16((R(15)+0x18ull)));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a40c6c; }
    goto L_1a40c5c;
L_1a40c5c:
    R(0) = LD64((R(15)));
    ST8((R(5)+0x450ull), 0x1ull);
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a40c73; }
    goto L_1a40c6c;
L_1a40c6c:
    ST8((R(5)+0x450ull), 0x0ull);
    goto L_1a40c73;
L_1a40c73:
    R(6) = LD64((R(5)+0x400ull));
    { uint64_t a_ = LD16((R(6)+0x18ull)), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a40c91; }
    goto L_1a40c81;
L_1a40c81:
    R(0) = LD64((R(6)));
    ST8((R(5)+0x3f8ull), 0x1ull);
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a40c98; }
    goto L_1a40c91;
L_1a40c91:
    ST8((R(5)+0x3f8ull), 0x0ull);
    goto L_1a40c98;
L_1a40c98:
    x0_ = XLD((R(5)+0x458ull), 4);
    x_XORPS(&x9_, x9_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_1a40cbf; }
    goto L_1a40caa;
L_1a40caa:
    x0_ = XLD((R(5)+0x460ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    ST8((R(5)+0x400ull), 0x0ull);
    if (CC_BE(&F)) { goto L_1a40cc6; }
    goto L_1a40cbf;
L_1a40cbf:
    ST8((R(5)+0x400ull), 0x1ull);
    goto L_1a40cc6;
L_1a40cc6:
    R(7) = LD64((R(5)+0x3f0ull));
    x_XORPS(&x15_, x15_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a40ce2; }
    goto L_1a40cd7;
L_1a40cd7:
    R(0) = LD64((R(15)+0x10ull));
    x6_ = XLD((R(0)+0x1cull), 4);
    goto L_1a40cfa;
L_1a40ce2:
    R(1) = LD64((R(15)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x1a40cf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x6_ = x0_;
    R(10) = (uint32_t)(0xffffull);
    goto L_1a40cfa;
L_1a40cfa:
    R(2) = (uint32_t)(LD16((R(6)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a40d0f; }
    goto L_1a40d04;
L_1a40d04:
    R(0) = LD64((R(6)+0x10ull));
    x7_ = XLD((R(0)+0x1cull), 4);
    goto L_1a40d27;
L_1a40d0f:
    R(1) = LD64((R(6)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); R(4) -= 8; STS64(R(4), 0x1a40d1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x7_ = x0_;
    R(10) = (uint32_t)(0xffffull);
    goto L_1a40d27;
L_1a40d27:
    R(2) = (uint32_t)(LD16((R(15)+0x18ull)));
    x_MAXSS(&x7_, x6_);
    XST((R(5)+0xffffffffffffff90ull), x7_, 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a40d63; }
    goto L_1a40d3b;
L_1a40d3b:
    R(0) = LD64((R(15)+0x10ull));
    x2_ = XLDS(0x1d3a990ull, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x0_ = XLD((R(0)), 16);
    x_ANDPS(&x1_, x2_);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0xe0ull), x0_, 16);
    goto L_1a40d87;
L_1a40d63:
    R(1) = LD64((R(15)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5)+0xe0ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x1a40d7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x2_ = XLDS(0x1d3a990ull, 16);
    R(10) = (uint32_t)(0xffffull);
    goto L_1a40d87;
L_1a40d87:
    R(2) = (uint32_t)(LD16((R(6)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a40db2; }
    goto L_1a40d91;
L_1a40d91:
    R(0) = LD64((R(6)+0x10ull));
    x1_ = XLD((R(0)+0x10ull), 16);
    x0_ = XLD((R(0)), 16);
    x_ANDPS(&x1_, x2_);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    goto L_1a40dcf;
L_1a40db2:
    R(1) = LD64((R(6)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5)+0xc0ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x1a40dc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(10) = (uint32_t)(0xffffull);
    goto L_1a40dcf;
L_1a40dcf:
    x0_ = XLD((R(5)+0x420ull), 4);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x14_ = XLDS(0x1f6e9e0ull, 16);
    x6_ = XLD((R(5)+0x428ull), 4);
    x10_ = XLD((R(5)+0x438ull), 4);
    x2_ = XLD((R(14)+0x14ull), 4);
    x5_ = XLD((R(14)+0x10ull), 4);
    XST((R(5)+0x3f0ull), x0_, 4);
    x3_ = XLD((R(5)+0x3f0ull), 4);
    x0_ = XLD((R(5)+0x430ull), 4);
    XST((R(5)+0x3f0ull), x0_, 4);
    x4_ = XLD((R(5)+0x3f0ull), 4);
    x_UNPCKLPS(&x2_, x9_);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0x3f0ull), x6_, 4);
    x0_ = XLD((R(5)+0x3f0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x60ull), x0_, 16);
    XST((R(5)+0x170ull), x0_, 16);
    XST((R(5)+0x3f0ull), x10_, 4);
    x0_ = XLD((R(5)+0x3f0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x80ull), x0_, 16);
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = XLD((R(14)+0x18ull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(3)+0x18ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(3)+0x14ull), 4);
    XST((R(5)+0x1b0ull), x5_, 16);
    XST((R(5)+0x290ull), x5_, 16);
    x5_ = XLD((R(3)+0x10ull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLDS(0x1f70480ull, 16);
    x_UNPCKLPS(&x2_, x9_);
    x_UNPCKLPS(&x5_, x2_);
    XST((R(5)+0x1a0ull), x5_, 16);
    XST((R(5)+0x280ull), x5_, 16);
    x5_ = x0_;
    x_ANDNPS(&x5_, x3_);
    XST((R(5)+0x50ull), x3_, 16);
    x0_ = x14_;
    XST((R(5)+0x190ull), x3_, 16);
    x_ANDNPS(&x0_, x4_);
    XST((R(5)+0x70ull), x4_, 16);
    x_ANDPS(&x5_, x14_);
    XST((R(5)+0x180ull), x4_, 16);
    x_ORPS(&x5_, x0_);
    ST32((R(5)+0x3f0ull), (uint64_t)(uint32_t)R(11));
    x0_ = XLD((R(5)+0x440ull), 4);
    XST((R(5)+0x440ull), x0_, 4);
    x1_ = XLD((R(5)+0x440ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x230ull), x1_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x0_ = XLD((R(5)+0x410ull), 4);
    x12_ = XLD((R(5)+0x408ull), 4);
    XST((R(5)+0x440ull), x0_, 4);
    x1_ = XLD((R(5)+0x440ull), 4);
    x0_ = XLD((R(5)+0x418ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x440ull), 0x3f4ccccdull);
    x2_ = XLD((R(5)+0x440ull), 4);
    XST((R(5)+0x440ull), x0_, 4);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x270ull), x1_, 16);
    x1_ = XLD((R(5)+0x440ull), 4);
    XST((R(5)+0xffffffffffffff88ull), x12_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    ST32((R(5)+0x440ull), 0x38d1b717ull);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x130ull), x2_, 16);
    XST((R(5)+0x220ull), x1_, 16);
    XST((R(5)+0x250ull), x0_, 16);
    x0_ = XLD((R(5)+0x440ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x120ull), x0_, 16);
    XST((R(5)+0x210ull), x0_, 16);
    ST32((R(5)+0x410ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(12)+0x1e08ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a42648; }
    goto L_1a40fe5;
L_1a40fe5:
    STS64((R(4)+0x4b8ull), R(13));
    XSTS((R(4)+0x480ull), x8_, 16);
    XSTS((R(4)+0x450ull), x11_, 16);
    x11_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x430ull), x13_, 16);
    goto L_1a41011;
L_1a41011:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(13) = (uint32_t)(LD32((R(12)+R(2)*4+0x1c80ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a42609; }
    goto L_1a41028;
L_1a41028:
    R(0) = (uint32_t)(LD32((R(12)+R(2)*4+0x1d00ull)));
    R(8) = LD64((R(5)+0x3d0ull));
    x8_ = XLDS(0x1f6db88ull, 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    x1_ = x8_;
    R(14) = (uint32_t)(LD16((R(1)+R(12))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    ST64((R(5)+0x40ull), R(14));
    { uint64_t a_ = R(9), b_ = 0xb00ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (uint32_t)(LD8((R(14)+0x30ull)));
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x4_ = XLD((R(14)+0x3cull), 4);
    ST64((R(5)+0xffffffffffffff98ull), R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4108a; }
    goto L_1a4107a;
L_1a4107a:
    R(0) = (uint32_t)(LD16((R(9)+0x2ull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x1_, x0_);
    goto L_1a4108a;
L_1a4108a:
    x2_ = XLDS(0x1f704f0ull, 16);
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(14)+0x38ull), 4));
    x_MULSS(&x0_, XLD((R(14)+0x2cull), 4));
    x3_ = XLDS(0x1f704e0ull, 16);
    XST((R(5)+0x418ull), x1_, 4);
    x1_ = x2_;
    XST((R(5)+0x440ull), x0_, 4);
    x_ANDPS(&x2_, x5_);
    x0_ = XLD((R(5)+0x440ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x418ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ORPS(&x1_, x2_);
    x_ANDPS(&x1_, x3_);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(5)+0x240ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a410fd; }
    goto L_1a410f2;
L_1a410f2:
    XST((R(5)+0x418ull), x9_, 4);
    goto L_1a41111;
L_1a410fd:
    x0_ = x12_;
    x_MULSS(&x0_, XLDS(0x1f6db18ull, 4));
    XST((R(5)+0x418ull), x0_, 4);
    goto L_1a41111;
L_1a41111:
    R(3) = R(7);
    { uint64_t a_ = R(7), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(5)+0x20ull), R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(3)+0x2ull), (uint64_t)(uint8_t)R(13));
    ST8((R(5)+0x440ull), (uint64_t)(uint8_t)R(1));
    if (CC_E(&F)) { goto L_1a41149; }
    goto L_1a41140;
L_1a41140:
    R(0) = (uint32_t)(LD16((R(9)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a4114c;
L_1a41149:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1a4114c;
L_1a4114c:
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x4ull), x6_, 4);
    x6_ = x15_;
    ST8((R(3)+0x3ull), (uint64_t)(uint8_t)R(0));
    XST((R(3)+0x8ull), x10_, 4);
    ST16((R(3)), 0x3ull);
    R(0) = (uint32_t)(LD32((R(12)+R(2)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XST((R(5)+0xffffffffffffff88ull), x4_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xb0ull), x0_, 16);
    R(0) = (uint32_t)(LD16((R(1)+R(12))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(8)+0x8ull), 4);
    x2_ = XLD((R(0)+R(8)+0x4ull), 4);
    x13_ = XLD((R(0)+R(8)), 4);
    x_UNPCKLPS(&x13_, x0_);
    x_UNPCKLPS(&x2_, x9_);
    x_UNPCKLPS(&x13_, x2_);
    XST((R(3)+0x20ull), x13_, 4);
    x0_ = x13_;
    x1_ = x13_;
    x_SHUFPS(&x0_, x13_, 85);
    XST((R(3)+0x24ull), x0_, 4);
    x_SHUFPS(&x1_, x13_, 170);
    XST((R(3)+0x28ull), x1_, 4);
    XST((R(3)+0x2cull), x7_, 4);
    x7_ = x15_;
    R(0) = (uint32_t)(LD32((R(12)+R(2)*4+0x1d00ull)));
    XST((R(5)+0xa0ull), x13_, 16);
    XST((R(5)+0x150ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a41384; }
    goto L_1a411fc;
L_1a411fc:
    goto L_1a41200;
L_1a41200:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(13) = r_;
    }
    ST64((R(5)+0x30ull), R(13));
    R(3) = (uint32_t)(LD16((R(12)+R(13))));
    R(0) = (uint32_t)(LD8((R(12)+R(13)+0x5ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a41369; }
    goto L_1a41222;
L_1a41222:
    R(12) = (uint32_t)(LD8((R(5)+0x3f8ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(13) = (uint32_t)(LD8((R(5)+0x450ull)));
    goto L_1a41235;
L_1a41235:
    R(0) = R(7);
    R(1) = (R(5)+0xc0ull);
    STS64((R(4)+0xa8ull), R(1));
    R(9) = (R(5)+0x180ull);
    R(1) = (R(5)+0xe0ull);
    R(2) = R(6);
    STS64((R(4)+0xa0ull), R(1));
    R(8) = (R(5)+0x190ull);
    R(1) = (R(5)+0x210ull);
    { uint64_t a_ = R(7), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x98ull), R(1));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    STS8((R(4)+0x90ull), (uint64_t)(uint8_t)R(12));
    STS8((R(4)+0x88ull), (uint64_t)(uint8_t)R(13));
    STS64((R(4)+0x80ull), R(1));
    R(1) = R(15);
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x220ull);
    STS64((R(4)+0x70ull), R(3));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x230ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0x250ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x270ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x280ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x290ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x160ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a41320ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a40620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(3)+0xcull), 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x1_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MINPS(&x1_, x7_);
    x7_ = x1_;
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a41344ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a41235; }
    goto L_1a4134a;
L_1a4134a:
    R(12) = LD64((R(5)+0x3d8ull));
    R(10) = (uint32_t)(0xffffull);
    R(13) = LD64((R(5)+0x30ull));
    R(8) = LD64((R(5)+0x3d0ull));
    XST((R(5)+0x150ull), x1_, 16);
    goto L_1a41369;
L_1a41369:
    R(0) = (uint32_t)(LD16((R(12)+R(13)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a41372ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a41200; }
    goto L_1a41378;
L_1a41378:
    R(3) = LD64((R(5)+0x20ull));
    R(14) = LD64((R(5)+0x40ull));
    R(13) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    goto L_1a41384;
L_1a41384:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((R(13)*4));
    x_XORPS(&x0_, x0_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_DIVPS(&x6_, x1_);
    XST((R(3)+0x34ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1a413b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((R(13)+0x3ull));
    R(1) = (uint32_t)(0xfffffffcull);
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (R(7)+R(0)*4);
    { uint64_t a_ = LD8((R(5)+0x440ull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a425d7; }
    goto L_1a413db;
L_1a413db:
    x7_ = XLD((R(5)+0xe0ull), 16);
    x5_ = x13_;
    x_SUBPS(&x7_, XLD((R(5)+0xc0ull), 16));
    x6_ = XLDS(0x1d37880ull, 16);
    x2_ = x15_;
    x_SHUFPS(&x5_, x13_, 0);
    x4_ = x13_;
    x_SHUFPS(&x4_, x13_, 85);
    x_ANDPS(&x6_, x5_);
    ST32((R(5)+0x440ull), 0x3f3504f3ull);
    x0_ = XLD((R(5)+0x440ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x6_, x0_, 1);
    x0_ = x7_;
    ST32((R(5)+0xffffffffffffff80ull), 0x38d1b717ull);
    x_MULPS(&x0_, x13_);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x0_, x13_);
    x_SUBPS(&x7_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x15_;
    x_CMPPS(&x3_, x0_, 1);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 170);
    x_SUBPS(&x1_, x0_);
    x0_ = x15_;
    memcpy(&x0_, &x4_, 4);
    memcpy(&x2_, &x1_, 4);
    x1_ = x15_;
    x_SHUFPS(&x2_, x0_, 65);
    x_SUBPS(&x1_, x4_);
    x0_ = x15_;
    x_ANDPS(&x2_, x6_);
    memcpy(&x0_, &x15_, 4);
    x15_ = x3_;
    x_ANDPS(&x3_, x7_);
    memcpy(&x1_, &x5_, 4);
    x_SHUFPS(&x1_, x0_, 65);
    x_ANDNPS(&x6_, x1_);
    x_ORPS(&x2_, x6_);
    x_ANDNPS(&x15_, x2_);
    x_ORPS(&x15_, x3_);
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
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 210);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 210);
    x2_ = x15_;
    x_SHUFPS(&x2_, x15_, 201);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x13_, x13_, 201);
    x_MULPS(&x13_, x1_);
    XST((R(5)+0x40ull), x15_, 16);
    XST((R(5)+0x1d0ull), x1_, 16);
    XST((R(5)+0x1c0ull), x2_, 16);
    x_SUBPS(&x13_, x0_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 210);
    R(0) = (uint32_t)(LD32((R(5)+0x3f0ull)));
    x1_ = x13_;
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_SHUFPS(&x1_, x13_, 201);
    XST((R(5)+0x200ull), x0_, 16);
    XST((R(5)+0x1f0ull), x1_, 16);
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x448ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x40ull), R(1));
    { uint64_t a_ = LD8((R(14)+0x30ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4157d; }
    goto L_1a41564;
L_1a41564:
    { uint64_t a_ = LD16((R(2)+0x2ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a4157d; }
    goto L_1a4156b;
L_1a4156b:
    x2_ = XLDS(0x1f6da9cull, 4);
    XST((R(5)+0x440ull), x2_, 4);
    goto L_1a4158e;
L_1a4157d:
    x2_ = XLDS(0x1f6da9cull, 4);
    XST((R(5)+0x440ull), x8_, 4);
    goto L_1a4158e;
L_1a4158e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LD16((R(2)+0x2ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a42085; }
    goto L_1a4159f;
L_1a4159f:
    R(13) = (uint32_t)(LD8((R(5)+0x3f8ull)));
    x_XORPS(&x1_, x1_);
    ST32((R(5)+0xffffffffffffff80ull), 0x34000000ull);
    x0_ = x1_;
    x_SUBPS(&x0_, x15_);
    R(8) = (uint32_t)(0xffffull);
    x_XORPS(&x15_, x15_);
    XST((R(5)+0x140ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = x15_;
    x_SUBPS(&x0_, x13_);
    ST32((R(5)+0xffffffffffffff80ull), 0x34000000ull);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    goto L_1a41600;
L_1a41600:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(3) = (R(7)+0x80ull);
    R(14) = R(7);
    { uint64_t a_ = R(7), b_ = 0xffffffffffffff00ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x3e0ull));
    x12_ = XLD((R(2)+R(1)*4+0x2cull), 4);
    x10_ = XLD((R(2)+R(1)*4+0x30ull), 4);
    x_ADDSS(&x12_, x12_);
    x11_ = XLD((R(2)+R(1)*4+0x28ull), 4);
    x_ADDSS(&x10_, x10_);
    x8_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x11_, x11_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x9_ = x8_;
    x3_ = XLD((R(0)), 4);
    x6_ = XLD((R(0)+0x8ull), 4);
    x0_ = x12_;
    R(0) = LD64((R(5)+0x3e8ull));
    x5_ = x10_;
    x_MULSS(&x0_, x4_);
    x7_ = x11_;
    x_MULSS(&x7_, x3_);
    x1_ = x10_;
    x_MULSS(&x9_, x8_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x12_;
    x_MULSS(&x5_, x4_);
    x_SUBSS(&x9_, x2_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x7_, x1_);
    x2_ = x11_;
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x5_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x1_ = x7_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x5_, x8_);
    x_ADDSS(&x5_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x12_, x3_);
    x1_ = x7_;
    x_MULSS(&x9_, x10_);
    x10_ = XLD((R(2)+R(1)*4+0x48ull), 4);
    x_SUBSS(&x12_, x11_);
    x11_ = XLD((R(2)+R(1)*4+0x40ull), 4);
    x3_ = x5_;
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x11_, x11_);
    x_MULSS(&x7_, x6_);
    x_ADDSS(&x10_, x10_);
    x6_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x12_, x8_);
    x8_ = XLD((R(0)+0xcull), 4);
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x12_, x9_);
    x9_ = x8_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x9_, x8_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x12_, x7_);
    x7_ = x11_;
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x12_);
    x12_ = XLD((R(2)+R(1)*4+0x44ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x_ADDSS(&x12_, x12_);
    XST((R(5)+0x30ull), x3_, 16);
    x3_ = XLD((R(0)), 4);
    x_MULSS(&x7_, x3_);
    R(2) = (uint32_t)(LD16((R(15)+0x18ull)));
    x0_ = x12_;
    x_MULSS(&x0_, x4_);
    x2_ = x11_;
    x_MULSS(&x2_, x6_);
    x5_ = x10_;
    x_MULSS(&x5_, x4_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x1_ = x10_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x5_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x5_, x8_);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x5_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x5_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x4_);
    x_XORPS(&x4_, x4_);
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x12_, x3_);
    x3_ = x5_;
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x12_, x11_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x12_, x8_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x12_, x9_);
    x_UNPCKLPS(&x2_, x4_);
    x_ADDSS(&x12_, x7_);
    x_UNPCKLPS(&x3_, x12_);
    x12_ = XLDS(0x1d3a990ull, 16);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(5)+0x30ull), 16);
    x0_ = x3_;
    x1_ = x2_;
    x9_ = x2_;
    x_SHUFPS(&x9_, x2_, 201);
    x_SHUFPS(&x2_, x2_, 210);
    x6_ = x9_;
    x_MULPS(&x6_, XLD((R(5)+0x1d0ull), 16));
    XST((R(5)+0x30ull), x2_, 16);
    x_ADDPS(&x0_, XLD((R(5)+0x1a0ull), 16));
    x_ADDPS(&x1_, XLD((R(5)+0x1b0ull), 16));
    x_SUBPS(&x1_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(5)+0x1c0ull), 16));
    XST((R(5)+0xb0ull), x1_, 16);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 201);
    x_SUBPS(&x6_, x0_);
    x_SHUFPS(&x3_, x3_, 210);
    x8_ = x1_;
    x_MULPS(&x8_, XLD((R(5)+0x1d0ull), 16));
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(5)+0x1c0ull), 16));
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x7_ = x6_;
    XST((R(5)+0x260ull), x3_, 16);
    x_SUBPS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a4190c; }
    goto L_1a418bc;
L_1a418bc:
    R(0) = LD64((R(15)+0x8ull));
    x1_ = x4_;
    x_SHUFPS(&x7_, x6_, 85);
    x0_ = XLD((R(0)+0x3cull), 4);
    x4_ = XLD((R(0)+0x34ull), 4);
    x5_ = XLD((R(0)+0x1cull), 16);
    x3_ = XLD((R(0)+0x28ull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x5_, x12_);
    x_UNPCKLPS(&x4_, x0_);
    x_ANDPS(&x3_, x12_);
    x0_ = x6_;
    x_MULPS(&x7_, x3_);
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x7_, x0_);
    x_XORPS(&x4_, x4_);
    x_ADDPS(&x7_, x6_);
    goto L_1a4190c;
L_1a4190c:
    x6_ = x15_;
    x15_ = XLD((R(5)+0x140ull), 16);
    x_SUBPS(&x6_, x8_);
    x8_ = x6_;
    { uint64_t a_ = LD16((R(6)+0x18ull)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a41978; }
    goto L_1a41927;
L_1a41927:
    R(0) = LD64((R(6)+0x8ull));
    x1_ = x4_;
    x_SHUFPS(&x8_, x6_, 85);
    x0_ = XLD((R(0)+0x3cull), 4);
    x4_ = XLD((R(0)+0x34ull), 4);
    x5_ = XLD((R(0)+0x1cull), 16);
    x3_ = XLD((R(0)+0x28ull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x5_, x12_);
    x_UNPCKLPS(&x4_, x0_);
    x_ANDPS(&x3_, x12_);
    x0_ = x6_;
    x_MULPS(&x8_, x3_);
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x6_, x4_);
    x_ADDPS(&x8_, x6_);
    goto L_1a41978;
L_1a41978:
    x10_ = XLD((R(5)+0x40ull), 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a419b3; }
    goto L_1a41983;
L_1a41983:
    R(0) = LD64((R(15)+0x10ull));
    x6_ = x7_;
    x_MULPS(&x6_, XLD((R(5)+0x60ull), 16));
    x0_ = XLD((R(0)+0x20ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(5)+0x50ull), 16));
    XST((R(5)+0xfffffffffffffff0ull), x6_, 16);
    x_MULPS(&x3_, x10_);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    goto L_1a41a08;
L_1a419b3:
    R(1) = LD64((R(15)));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    x0_ = x10_;
    STS64((R(4)+0x20ull), R(8));
    x_MULPS(&x0_, XLD((R(5)+0x50ull), 16));
    R(9) = (R(5)+0x2a0ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x7_;
    x_MULPS(&x1_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x2a0ull), x0_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x1a419f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(8) = (uint32_t)(0xffffull);
    x12_ = XLDS(0x1d3a990ull, 16);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    goto L_1a41a08;
L_1a41a08:
    R(2) = (uint32_t)(LD16((R(6)+0x18ull)));
    x11_ = x3_;
    x_MULPS(&x11_, x10_);
    x0_ = x6_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x11_, x0_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a41a5a; }
    goto L_1a41a24;
L_1a41a24:
    R(0) = LD64((R(6)+0x10ull));
    x10_ = x8_;
    x_MULPS(&x10_, XLD((R(5)+0x80ull), 16));
    x0_ = XLD((R(0)+0x20ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, XLD((R(5)+0x70ull), 16));
    XST((R(5)+0x10ull), x10_, 16);
    x_MULPS(&x5_, x15_);
    XST((R(5)), x5_, 16);
    goto L_1a41abc;
L_1a41a5a:
    R(1) = LD64((R(6)));
    R(8) = (R(5));
    x0_ = x15_;
    STS64((R(4)+0x20ull), R(8));
    x_MULPS(&x0_, XLD((R(5)+0x70ull), 16));
    R(9) = (R(5)+0x100ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x8_;
    x_MULPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x1a41a9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(8) = (uint32_t)(0xffffull);
    x5_ = XLD((R(5)), 16);
    x12_ = XLDS(0x1d3a990ull, 16);
    x6_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x10_ = XLD((R(5)+0x10ull), 16);
    goto L_1a41abc;
L_1a41abc:
    R(1) = (uint32_t)(LD32((R(5)+0x410ull)));
    x2_ = x5_;
    x_MULPS(&x2_, x15_);
    x0_ = x10_;
    x_MULPS(&x0_, x8_);
    R(0) = (uint32_t)(LD32((R(12)+R(1)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x11_);
    x11_ = XLD((R(5)+0x130ull), 16);
    R(0) = (uint32_t)(LD16((R(1)+R(12))));
    R(1) = LD64((R(5)+0x3d0ull));
    x1_ = x2_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD8((R(5)+0x450ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLD((R(5)+0x1e0ull), 16);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x_ADDPS(&x1_, XLD((R(5)+0x120ull), 16));
    x_DIVPS(&x11_, x1_);
    x1_ = XLD((R(0)+R(1)+0x20ull), 16);
    x_ANDPS(&x11_, x0_);
    x_ANDPS(&x1_, x12_);
    x12_ = XLD((R(5)+0x40ull), 16);
    x_MULPS(&x1_, x12_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 177);
    x_ADDPS(&x4_, x0_);
    if (CC_E(&F)) { goto L_1a41b90; }
    goto L_1a41b5d;
L_1a41b5d:
    x2_ = x12_;
    x0_ = x7_;
    x_MULPS(&x0_, XLD((R(5)+0xf0ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x_SUBPS(&x4_, x1_);
    goto L_1a41b90;
L_1a41b90:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a41bc9; }
    goto L_1a41b95;
L_1a41b95:
    x0_ = XLD((R(5)+0xc0ull), 16);
    x2_ = x8_;
    x_MULPS(&x2_, XLD((R(5)+0xd0ull), 16));
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x_SUBPS(&x4_, x1_);
    goto L_1a41bc9;
L_1a41bc9:
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_XORPS(&x15_, x15_);
    x_MULPS(&x9_, XLD((R(5)+0x200ull), 16));
    x2_ = x14_;
    ST32((R(14)+0x34ull), 0x0ull);
    x_MULPS(&x0_, x12_);
    x_ANDPS(&x2_, x7_);
    XST((R(14)+0x40ull), x3_, 16);
    x3_ = XLD((R(5)+0x30ull), 16);
    x_MULPS(&x3_, XLD((R(5)+0x1f0ull), 16));
    x1_ = x0_;
    XST((R(14)+0x60ull), x6_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(14)+0x50ull), x5_, 16);
    XST((R(14)+0x70ull), x10_, 16);
    x_SUBPS(&x9_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x6_ = x9_;
    x_ADDPS(&x0_, x1_);
    x1_ = x14_;
    x_ANDNPS(&x1_, x0_);
    x0_ = x14_;
    x_ANDPS(&x0_, x12_);
    x_ORPS(&x1_, x0_);
    x0_ = x14_;
    x_ANDNPS(&x0_, x4_);
    XST((R(14)), x1_, 16);
    x_ORPS(&x2_, x0_);
    x1_ = x15_;
    x_SUBPS(&x1_, x8_);
    XST((R(14)+0x10ull), x2_, 16);
    x8_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x0_ = x14_;
    x_MULPS(&x8_, XLD((R(5)+0x200ull), 16));
    x_ANDNPS(&x0_, x11_);
    x_ANDPS(&x1_, x14_);
    x_ORPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x418ull), 4);
    XST((R(14)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0x440ull), 4);
    XST((R(14)+0x38ull), x0_, 4);
    x0_ = XLD((R(5)+0x260ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x1f0ull), 16));
    XST((R(14)+0x20ull), x1_, 16);
    R(2) = (uint32_t)(LD16((R(15)+0x18ull)));
    x10_ = XLDS(0x1d3a990ull, 16);
    x_SUBPS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a41d0c; }
    goto L_1a41cb9;
L_1a41cb9:
    R(0) = LD64((R(15)+0x8ull));
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x6_, x9_, 85);
    x0_ = XLD((R(0)+0x3cull), 4);
    x4_ = XLD((R(0)+0x34ull), 4);
    x5_ = XLD((R(0)+0x1cull), 16);
    x3_ = XLD((R(0)+0x28ull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x5_, x10_);
    x_UNPCKLPS(&x4_, x0_);
    x_ANDPS(&x3_, x10_);
    x0_ = x9_;
    x_MULPS(&x6_, x3_);
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, x5_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x_SHUFPS(&x9_, x9_, 170);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x6_, x9_);
    goto L_1a41d0c;
L_1a41d0c:
    x7_ = x15_;
    x12_ = XLD((R(5)+0xa0ull), 16);
    x_SUBPS(&x7_, x8_);
    x8_ = x7_;
    { uint64_t a_ = LD16((R(6)+0x18ull)), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a41d78; }
    goto L_1a41d27;
L_1a41d27:
    R(0) = LD64((R(6)+0x8ull));
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x8_, x7_, 85);
    x0_ = XLD((R(0)+0x3cull), 4);
    x4_ = XLD((R(0)+0x34ull), 4);
    x5_ = XLD((R(0)+0x1cull), 16);
    x3_ = XLD((R(0)+0x28ull), 16);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_ANDPS(&x5_, x10_);
    x_UNPCKLPS(&x4_, x0_);
    x_ANDPS(&x3_, x10_);
    x0_ = x7_;
    x_MULPS(&x8_, x3_);
    x_SHUFPS(&x0_, x7_, 0);
    x_MULPS(&x0_, x5_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x_SHUFPS(&x7_, x7_, 170);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x8_, x7_);
    goto L_1a41d78;
L_1a41d78:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a41dae; }
    goto L_1a41d7e;
L_1a41d7e:
    R(0) = LD64((R(15)+0x10ull));
    x7_ = x6_;
    x_MULPS(&x7_, XLD((R(5)+0x60ull), 16));
    x0_ = XLD((R(0)+0x20ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(5)+0x50ull), 16));
    XST((R(5)+0xfffffffffffffff0ull), x7_, 16);
    x_MULPS(&x3_, x13_);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    goto L_1a41e03;
L_1a41dae:
    R(1) = LD64((R(15)));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    x0_ = x13_;
    STS64((R(4)+0x20ull), R(8));
    x_MULPS(&x0_, XLD((R(5)+0x50ull), 16));
    R(9) = (R(5)+0x2c0ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x6_;
    x_MULPS(&x1_, XLD((R(5)+0x60ull), 16));
    XST((R(5)+0x2c0ull), x0_, 16);
    XST((R(5)+0x2d0ull), x1_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x1a41dedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(8) = (uint32_t)(0xffffull);
    x10_ = XLDS(0x1d3a990ull, 16);
    x7_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    goto L_1a41e03;
L_1a41e03:
    R(2) = (uint32_t)(LD16((R(6)+0x18ull)));
    x11_ = x3_;
    x_MULPS(&x11_, x13_);
    x0_ = x7_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x11_, x0_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a41e55; }
    goto L_1a41e1f;
L_1a41e1f:
    R(0) = LD64((R(6)+0x10ull));
    x9_ = x8_;
    x_MULPS(&x9_, XLD((R(5)+0x80ull), 16));
    x0_ = XLD((R(0)+0x20ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, XLD((R(5)+0x70ull), 16));
    XST((R(5)+0x10ull), x9_, 16);
    x_MULPS(&x5_, x12_);
    XST((R(5)), x5_, 16);
    goto L_1a41eb7;
L_1a41e55:
    R(1) = LD64((R(6)));
    R(8) = (R(5));
    x0_ = x12_;
    STS64((R(4)+0x20ull), R(8));
    x_MULPS(&x0_, XLD((R(5)+0x70ull), 16));
    R(9) = (R(5)+0x100ull);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x8_;
    x_MULPS(&x1_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); R(4) -= 8; STS64(R(4), 0x1a41e98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(8) = (uint32_t)(0xffffull);
    x5_ = XLD((R(5)), 16);
    x10_ = XLDS(0x1d3a990ull, 16);
    x7_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x9_ = XLD((R(5)+0x10ull), 16);
    goto L_1a41eb7;
L_1a41eb7:
    R(1) = (uint32_t)(LD32((R(5)+0x410ull)));
    x2_ = x5_;
    x_MULPS(&x2_, x12_);
    x0_ = x9_;
    x_MULPS(&x0_, x8_);
    R(0) = (uint32_t)(LD32((R(12)+R(1)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x11_);
    x11_ = XLD((R(5)+0x130ull), 16);
    R(0) = (uint32_t)(LD16((R(1)+R(12))));
    R(1) = LD64((R(5)+0x3d0ull));
    x1_ = x2_;
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD8((R(5)+0x450ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x_ADDPS(&x1_, XLD((R(5)+0x120ull), 16));
    x_DIVPS(&x11_, x1_);
    x1_ = XLD((R(0)+R(1)+0x20ull), 16);
    x_ANDPS(&x11_, x0_);
    x_ANDPS(&x1_, x10_);
    x_MULPS(&x1_, x13_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 177);
    x_ADDPS(&x4_, x0_);
    if (CC_E(&F)) { goto L_1a41f83; }
    goto L_1a41f50;
L_1a41f50:
    x2_ = x13_;
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(5)+0xf0ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x_SUBPS(&x4_, x1_);
    goto L_1a41f83;
L_1a41f83:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a41fbc; }
    goto L_1a41f88;
L_1a41f88:
    x0_ = XLD((R(5)+0xc0ull), 16);
    x2_ = x8_;
    x_MULPS(&x2_, XLD((R(5)+0xd0ull), 16));
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x_SUBPS(&x4_, x1_);
    goto L_1a41fbc;
L_1a41fbc:
    x0_ = XLD((R(5)+0xb0ull), 16);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    x2_ = x14_;
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    x_ANDPS(&x2_, x6_);
    x_MULPS(&x0_, x13_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(11));
    XST((R(3)+0x40ull), x3_, 16);
    XST((R(3)+0x50ull), x5_, 16);
    XST((R(3)+0x60ull), x7_, 16);
    x1_ = x0_;
    XST((R(3)+0x70ull), x9_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(1));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x14_;
    x_ANDNPS(&x1_, x0_);
    x0_ = x14_;
    x_ANDPS(&x0_, x13_);
    x_ORPS(&x1_, x0_);
    x0_ = x14_;
    XST((R(3)), x1_, 16);
    x_ANDNPS(&x0_, x4_);
    x_ORPS(&x2_, x0_);
    x1_ = x15_;
    x_SUBPS(&x1_, x8_);
    XST((R(3)+0x10ull), x2_, 16);
    x2_ = XLDS(0x1f6da9cull, 4);
    x0_ = x14_;
    x_ANDNPS(&x0_, x11_);
    x_ANDPS(&x1_, x14_);
    x_ORPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x418ull), 4);
    XST((R(3)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0x440ull), 4);
    XST((R(3)+0x38ull), x0_, 4);
    XST((R(3)+0x20ull), x1_, 16);
    R(0) = (uint32_t)(LD16((R(2)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a4206cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a41600; }
    goto L_1a42072;
L_1a42072:
    x11_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x9_, x9_);
    R(3) = LD64((R(5)+0x20ull));
    goto L_1a42089;
L_1a42085:
    x_XORPS(&x15_, x15_);
    goto L_1a42089;
L_1a42089:
    { uint64_t a_ = LD8((R(5)+0x400ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a425d7; }
    goto L_1a42096;
L_1a42096:
    { uint64_t a_ = LD16((R(2)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a425d7; }
    goto L_1a420a1;
L_1a420a1:
    x0_ = XLD((R(5)+0x458ull), 4);
    R(8) = (R(2)+0x58ull);
    R(1) = LD64((R(5)+0x3e0ull));
    R(2) = (R(5)+0x90ull);
    { uint64_t a_ = LD8((R(3)+0x3ull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(3)+0x3ull), r_);
    }
    x1_ = x15_;
    XST((R(5)+0x440ull), x0_, 4);
    R(14) = R(7);
    x0_ = XLD((R(5)+0x460ull), 4);
    { uint64_t a_ = R(7), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = x15_;
    x_SUBPS(&x0_, XLD((R(5)+0x150ull), 16));
    x13_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SHUFPS(&x13_, x13_, 0);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x440ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x_SQRTPS(&x1_, x1_);
    x_MAXPS(&x13_, x1_);
    R(4) -= 8; STS64(R(4), 0x1a42112ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x3e8ull));
    R(1) = (uint32_t)(LD32((R(5)+0x410ull)));
    x2_ = XLD((R(5)+0x9cull), 4);
    x12_ = XLD((R(0)+0xcull), 4);
    x4_ = XLD((R(0)), 4);
    x0_ = x12_;
    x7_ = XLD((R(0)+0x8ull), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    x1_ = x7_;
    x8_ = XLD((R(5)+0x90ull), 4);
    x6_ = x5_;
    x9_ = XLD((R(5)+0x94ull), 4);
    x_XORPS(&x8_, x11_);
    x10_ = XLD((R(5)+0x98ull), 4);
    x_XORPS(&x9_, x11_);
    R(0) = (uint32_t)(LD32((R(12)+R(1)*4+0x1d00ull)));
    x_XORPS(&x10_, x11_);
    x_MULSS(&x0_, x8_);
    x11_ = x4_;
    x_MULSS(&x1_, x9_);
    x3_ = x7_;
    x_MULSS(&x11_, x2_);
    x_MULSS(&x6_, x2_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x3_, x2_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x11_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x10_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_SUBSS(&x11_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x6_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x8_);
    R(0) = (uint32_t)(LD16((R(1)+R(12))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x3d0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x6_, x1_);
    x1_ = x5_;
    x_MULSS(&x7_, x10_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x5_, x9_);
    x0_ = x12_;
    x_MULSS(&x12_, x2_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x4_, x8_);
    x8_ = XLD((R(0)), 4);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x12_, x4_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x12_, x5_);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x12_, x7_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x5_ = x8_;
    x10_ = XLD((R(0)+0x8ull), 4);
    x7_ = x4_;
    x_MULSS(&x7_, x6_);
    x_XORPS(&x9_, x9_);
    x_MULSS(&x5_, x11_);
    x6_ = x10_;
    x_MULSS(&x6_, x3_);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_E(&F)) { goto L_1a422ae; }
    goto L_1a4228d;
L_1a4228d:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x0_, x12_);
    x12_ = x0_;
    goto L_1a422ae;
L_1a422ae:
    x_SUBSS(&x1_, XLDS(0x1f6d8a4ull, 4));
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1a422e8; }
    goto L_1a422bc;
L_1a422bc:
    x_MULSS(&x4_, x7_);
    x0_ = x12_;
    x_MULSS(&x8_, x5_);
    x_MULSS(&x10_, x6_);
    x_ADDSS(&x4_, x8_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x4_, x10_);
    x_ADDSS(&x4_, x0_);
    x_DIVSS(&x4_, x12_);
    goto L_1a422ec;
L_1a422e8:
    x4_ = x9_;
    goto L_1a422ec;
L_1a422ec:
    x0_ = x4_;
    R(4) -= 8; STS64(R(4), 0x1a422f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(0xffffull);
    x10_ = x0_;
    { uint64_t a_ = LD16((R(15)+0x18ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a4238f; }
    goto L_1a42308;
L_1a42308:
    R(0) = LD64((R(15)+0x8ull));
    x3_ = XLD((R(3)+0x24ull), 4);
    x5_ = XLD((R(3)+0x20ull), 4);
    x0_ = x3_;
    x8_ = XLD((R(3)+0x28ull), 4);
    x4_ = x5_;
    x_MULSS(&x0_, XLD((R(0)+0x28ull), 4));
    x2_ = x5_;
    x_MULSS(&x4_, XLD((R(0)+0x1cull), 4));
    x1_ = x3_;
    x_MULSS(&x2_, XLD((R(0)+0x20ull), 4));
    x6_ = x8_;
    x_MULSS(&x5_, XLD((R(0)+0x24ull), 4));
    x7_ = x8_;
    x_MULSS(&x1_, XLD((R(0)+0x2cull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, XLD((R(0)+0x30ull), 4));
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(0)+0x34ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, XLD((R(0)+0x38ull), 4));
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x8_, XLD((R(0)+0x3cull), 4));
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x2_, x7_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x_ADDSS(&x5_, x8_);
    XST((R(5)+0xffffffffffffffb0ull), x4_, 4);
    XST((R(5)+0xffffffffffffffb4ull), x2_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x5_, 4);
    goto L_1a423b4;
L_1a4238f:
    x1_ = XLD((R(3)+0x20ull), 4);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x1_ = XLD((R(3)+0x28ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(3)+0x24ull), 4);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    goto L_1a423b4;
L_1a423b4:
    x11_ = XLDS(0x1f70010ull, 4);
    x6_ = XLD((R(3)+0x20ull), 4);
    x_XORPS(&x6_, x11_);
    x8_ = XLD((R(3)+0x24ull), 4);
    x_XORPS(&x8_, x11_);
    x7_ = XLD((R(3)+0x28ull), 4);
    x_XORPS(&x7_, x11_);
    ST32((R(5)+0xffffffffffffffbcull), 0x0ull);
    ST32((R(5)+0xffffffffffffffdcull), 0x0ull);
    { uint64_t a_ = LD16((R(6)+0x18ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a4245d; }
    goto L_1a423ed;
L_1a423ed:
    R(0) = LD64((R(6)+0x8ull));
    x3_ = x6_;
    x2_ = x6_;
    x0_ = x8_;
    x1_ = x8_;
    x4_ = x7_;
    x5_ = x7_;
    x_MULSS(&x3_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x20ull), 4));
    x_MULSS(&x6_, XLD((R(0)+0x24ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x28ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x2cull), 4));
    x_MULSS(&x8_, XLD((R(0)+0x30ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, XLD((R(0)+0x34ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x5_, XLD((R(0)+0x38ull), 4));
    x_ADDSS(&x6_, x8_);
    x_MULSS(&x7_, XLD((R(0)+0x3cull), 4));
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x2_, x5_);
    x_ADDSS(&x6_, x7_);
    XST((R(5)+0xffffffffffffffd0ull), x3_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x2_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x6_, 4);
    goto L_1a4246d;
L_1a4245d:
    XST((R(5)+0xffffffffffffffd0ull), x6_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x8_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x7_, 4);
    goto L_1a4246d;
L_1a4246d:
    x6_ = XLD((R(5)+0x428ull), 4);
    R(0) = (R(5));
    x3_ = XLD((R(5)+0x420ull), 4);
    R(8) = (R(5)+0x100ull);
    STS8((R(4)+0x50ull), 0x0ull);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x_XORPS(&x0_, x0_);
    R(1) = R(15);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(5)+0x438ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(5)+0x430ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(6));
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1a424d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a3f9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_XORPS(&x10_, x11_);
    XST((R(5)+0x440ull), x0_, 4);
    x2_ = x14_;
    x3_ = XLD((R(5)+0x440ull), 4);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x440ull), 0x34000000ull);
    x4_ = XLD((R(5)+0x440ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x4_, x4_, 0);
    x_CMPPS(&x4_, x3_, 1);
    x_ADDPS(&x3_, XLD((R(5)+0x120ull), 16));
    XST((R(5)+0x440ull), x10_, 4);
    x0_ = XLD((R(5)+0x440ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x130ull), 16);
    x_DIVPS(&x0_, x3_);
    XST((R(14)), x2_, 16);
    x2_ = x14_;
    x_ANDPS(&x1_, XLDS(0x1d3a990ull, 16));
    x_ANDPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ANDPS(&x1_, x14_);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(14)+0x10ull), x1_, 16);
    x1_ = x15_;
    x_ANDPS(&x0_, XLDS(0x1d3a990ull, 16));
    x_SUBPS(&x1_, x0_);
    ST32((R(14)+0x34ull), (uint64_t)(uint32_t)R(11));
    x0_ = XLD((R(5)+0x418ull), 4);
    XST((R(14)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0x100ull), 16);
    x_ANDPS(&x1_, x14_);
    x_ORPS(&x2_, x1_);
    x1_ = XLD((R(5)), 16);
    XST((R(14)+0x20ull), x2_, 16);
    XST((R(14)+0x38ull), x13_, 4);
    x_ANDPS(&x0_, XLDS(0x1d3a990ull, 16));
    XST((R(14)+0x40ull), x0_, 16);
    x_ANDPS(&x1_, XLDS(0x1d3a990ull, 16));
    x0_ = XLD((R(5)+0x110ull), 16);
    XST((R(14)+0x50ull), x1_, 16);
    x_ANDPS(&x0_, XLDS(0x1d3a990ull, 16));
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(14)+0x60ull), x0_, 16);
    x_ANDPS(&x1_, XLDS(0x1d3a990ull, 16));
    XST((R(14)+0x70ull), x1_, 16);
    goto L_1a425df;
L_1a425d7:
    x6_ = XLD((R(5)+0x428ull), 4);
    goto L_1a425df;
L_1a425df:
    { uint64_t a_ = LD32((R(5)+0x3f0ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x3f0ull), r_);
    }
    x5_ = XLD((R(5)+0x240ull), 16);
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x10_ = XLD((R(5)+0x438ull), 4);
    x12_ = XLD((R(5)+0x408ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x410ull)));
    goto L_1a42609;
L_1a42609:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(0xffffull);
    ST32((R(5)+0x410ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(12)+0x1e08ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a4261full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a41011; }
    goto L_1a42625;
L_1a42625:
    x13_ = XLDS((R(4)+0x430ull), 16);
    x11_ = XLDS((R(4)+0x450ull), 16);
    x8_ = XLDS((R(4)+0x480ull), 16);
    R(13) = LDS64((R(4)+0x4b8ull));
    goto L_1a42648;
L_1a42648:
    R(11) = (R(4)+0x4c0ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff50ull), 16);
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

void F_1a42690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a42690:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc48ull);
    { uint64_t a_ = R(4), b_ = 0x498ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(5)+0x488ull), 4);
    R(7) = R(8);
    x0_ = XLD((R(5)+0x490ull), 4);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(8) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    if (CC_A(&F)) { goto L_1a42715; }
    goto L_1a42708;
L_1a42708:
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    ST8((R(5)+0x3d0ull), 0x0ull);
    if (CC_BE(&F)) { goto L_1a4271c; }
    goto L_1a42715;
L_1a42715:
    ST8((R(5)+0x3d0ull), 0x1ull);
    goto L_1a4271c;
L_1a4271c:
    R(0) = LD64((R(5)+0x3f0ull));
    R(1) = (uint32_t)(0x5ull);
    x1_ = XLD((R(5)+0x440ull), 4);
    x_XORPS(&x14_, x14_);
    x0_ = XLD((R(5)+0x478ull), 4);
    { uint64_t a_ = LD8((R(5)+0x458ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(11) = (uint32_t)(LD8((R(0)+0x3eull)));
    R(0) = LD64((R(5)+0x3f8ull));
    ST8((R(5)+0x458ull), CC_NE(&F));
    R(2) = LD64((R(5)+0x418ull));
    x12_ = XLDS(0x1f6e9e0ull, 16);
    R(3) = LD64((R(5)+0x3e8ull));
    R(6) = (uint32_t)(LD8((R(0)+0x3eull)));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD8((R(5)+0x460ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XST((R(5)+0xd0ull), x0_, 4);
    x0_ = XLD((R(5)+0x438ull), 4);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(5)+0x410ull));
    XST((R(5)+0x3f8ull), x0_, 4);
    x0_ = XLD((R(5)+0x448ull), 4);
    x2_ = XLD((R(5)+0x3f8ull), 4);
    XST((R(5)+0x3e8ull), x0_, 4);
    x0_ = XLD((R(5)+0x450ull), 4);
    XST((R(5)+0x440ull), x0_, 4);
    x0_ = XLD((R(5)+0x3e8ull), 4);
    x7_ = XLD((R(5)+0x440ull), 4);
    XST((R(5)+0x448ull), x1_, 4);
    x1_ = x14_;
    x6_ = XLD((R(5)+0x448ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x0_ = XLD((R(1)+0x20ull), 4);
    XST((R(5)+0x450ull), x0_, 4);
    x0_ = XLD((R(2)+0x20ull), 4);
    x9_ = XLD((R(5)+0x450ull), 4);
    XST((R(5)+0x410ull), x0_, 4);
    x0_ = x12_;
    x11_ = XLD((R(5)+0x410ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x9_, x2_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x3e0ull));
    x2_ = XLDS(0x1f70480ull, 16);
    x_SHUFPS(&x11_, x11_, 0);
    x_ANDNPS(&x2_, x9_);
    x_MULPS(&x11_, x1_);
    ST8((R(5)+0x3f0ull), (uint64_t)(uint8_t)R(11));
    x_ANDPS(&x2_, x12_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    XSTS((R(4)+0x20ull), x6_, 16);
    x_ANDNPS(&x0_, x11_);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_ORPS(&x2_, x0_);
    XST((R(5)+0x280ull), x9_, 16);
    x0_ = XLD((R(5)+0x468ull), 4);
    XST((R(5)+0x468ull), x0_, 4);
    x0_ = XLD((R(5)+0x468ull), 4);
    x1_ = XLD((R(1)+0x1cull), 4);
    x5_ = XLD((R(9)+0x10ull), 4);
    x_MAXSS(&x1_, XLD((R(2)+0x1cull), 4));
    x3_ = XLD((R(0)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(9)), 16);
    XST((R(5)+0x150ull), x2_, 16);
    x2_ = XLD((R(9)+0x14ull), 4);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLD((R(9)+0x18ull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(0)), 16);
    x_UNPCKLPS(&x2_, x10_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x170ull), x0_, 16);
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0x3d8ull), x1_, 4);
    XST((R(5)+0x290ull), x11_, 16);
    XST((R(5)+0x70ull), x5_, 16);
    x_UNPCKLPS(&x3_, x0_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_UNPCKLPS(&x2_, x10_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x160ull), x3_, 16);
    ST32((R(5)+0x478ull), (uint64_t)(uint32_t)R(9));
    x3_ = XLDS(0x1d3a990ull, 16);
    R(0) = LD64((R(5)+0x400ull));
    x0_ = XLD((R(1)), 16);
    x13_ = XLD((R(2)+0x10ull), 16);
    x_ANDPS(&x0_, x3_);
    x4_ = XLD((R(0)+0x34ull), 4);
    x_ANDPS(&x13_, x3_);
    x2_ = XLD((R(0)+0x38ull), 4);
    x1_ = XLD((R(5)+0x420ull), 4);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLD((R(2)), 16);
    x_UNPCKLPS(&x2_, x10_);
    x_ANDPS(&x0_, x3_);
    XST((R(5)+0xffffffffffffffc0ull), x13_, 16);
    XST((R(5)+0x90ull), x0_, 16);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_ANDPS(&x0_, x3_);
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = XLD((R(0)+0x3cull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(0)+0x28ull), 16);
    x_UNPCKLPS(&x4_, x2_);
    x_ANDPS(&x0_, x3_);
    XST((R(5)+0x20ull), x4_, 16);
    XST((R(5)), x0_, 16);
    x0_ = XLD((R(0)+0x1cull), 16);
    R(0) = LD64((R(5)+0x408ull));
    x_ANDPS(&x0_, x3_);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = XLD((R(0)+0x3cull), 4);
    x4_ = XLD((R(0)+0x34ull), 4);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(0)+0x28ull), 16);
    x_UNPCKLPS(&x2_, x10_);
    x_ANDPS(&x0_, x3_);
    x_UNPCKLPS(&x4_, x2_);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLD((R(0)+0x1cull), 16);
    XST((R(5)+0x50ull), x4_, 16);
    x_ANDPS(&x0_, x3_);
    XST((R(5)+0x418ull), x1_, 4);
    x4_ = XLD((R(5)+0x418ull), 4);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+0x428ull), 4);
    XST((R(5)+0x420ull), x0_, 4);
    x0_ = XLD((R(5)+0x420ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x1a0ull), x0_, 16);
    x0_ = XLD((R(5)+0x430ull), 4);
    XST((R(5)+0x430ull), x0_, 4);
    x0_ = XLD((R(5)+0x430ull), 4);
    ST32((R(5)+0x428ull), 0x3f4ccccdull);
    x2_ = XLD((R(5)+0x428ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    XST((R(5)+0x140ull), x4_, 16);
    { uint64_t a_ = LD8((R(5)+0x480ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a42a77; }
    goto L_1a42a6c;
L_1a42a6c:
    XST((R(5)+0x480ull), x10_, 4);
    goto L_1a42a87;
L_1a42a77:
    x_MULSS(&x1_, XLDS(0x1f6db18ull, 4));
    XST((R(5)+0x480ull), x1_, 4);
    goto L_1a42a87;
L_1a42a87:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x438ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(7)+0x1e08ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a43d5e; }
    goto L_1a42a9c;
L_1a42a9c:
    x10_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x490ull), R(12));
    STS64((R(4)+0x488ull), R(13));
    STS64((R(4)+0x480ull), R(14));
    XSTS((R(4)+0x440ull), x8_, 16);
    XSTS((R(4)+0x3d0ull), x15_, 16);
    STS64((R(4)+0x478ull), R(15));
    goto L_1a42ae0;
L_1a42ae0:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(LD32((R(7)+R(12)*4+0x1c80ull)));
    ST32((R(5)+0x460ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a43d18; }
    goto L_1a42afb;
L_1a42afb:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(14) = (R(7)+0xb00ull);
    R(15) = R(3);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)(LD32((R(7)+R(12)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(13) = (uint32_t)(LD16((R(1)+R(7))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x1_ = XLD((R(13)+0x3cull), 4);
    R(0) = (uint32_t)(LD8((R(5)+0x458ull)));
    x0_ = x14_;
    x_SUBPS(&x0_, x11_);
    ST64((R(15)+0x48ull), R(8));
    ST8((R(15)+0x1ull), (uint64_t)(uint8_t)R(0));
    XST((R(15)+0xcull), x9_, 4);
    XST((R(15)+0x30ull), x0_, 4);
    XST((R(5)+0x3e0ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(7)+R(12)*4+0x1d00ull)));
    x0_ = XLD((R(5)+0x3e0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x80ull), x0_, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+R(7))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x15_ = XLD((R(0)+R(10)), 16);
    x_ANDPS(&x15_, XLDS(0x1d3a990ull, 16));
    XST((R(5)+0x2a0ull), x15_, 16);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x3_ = x15_;
    x8_ = x15_;
    x_SHUFPS(&x3_, x15_, 210);
    XST((R(5)+0xffffffffffffffd0ull), x3_, 16);
    x_SHUFPS(&x8_, x15_, 201);
    x1_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x8_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(15)+0x20ull), x15_, 4);
    x0_ = x15_;
    XST((R(5)+0x110ull), x15_, 16);
    x_MULPS(&x0_, XLD((R(5)+0xe0ull), 16));
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = x15_;
    x_MULPS(&x0_, XLD((R(5)+0x90ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 85);
    XST((R(15)+0x24ull), x1_, 4);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x2_, x11_);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 170);
    XST((R(15)+0x28ull), x0_, 4);
    x0_ = XLD((R(5)+0x3d8ull), 4);
    XST((R(15)+0x2cull), x0_, 4);
    STS32((R(4)+0x78ull), 0x7f7fffffull);
    x9_ = XLDS((R(4)+0x78ull), 4);
    R(0) = (uint32_t)(LD32((R(7)+R(12)*4+0x1d00ull)));
    x_SHUFPS(&x9_, x9_, 0);
    XST((R(5)+0x130ull), x9_, 16);
    XST((R(5)+0xa0ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a42f99; }
    goto L_1a42ca8;
L_1a42ca8:
    x12_ = XLD((R(5)+0xa0ull), 16);
    goto L_1a42cb0;
L_1a42cb0:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD16((R(8)+R(7))));
    R(0) = (uint32_t)(LD8((R(8)+R(7)+0x5ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a42f6d; }
    goto L_1a42ccf;
L_1a42ccf:
    x11_ = x14_;
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SUBPS(&x11_, x4_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a42ce0;
L_1a42ce0:
    x0_ = XLD((R(1)), 4);
    R(0) = R(3);
    x2_ = XLD((R(1)+0x4ull), 16);
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_ANDPS(&x2_, XLDS(0x1d3a990ull, 16));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(1)+0x14ull), 16);
    x_ANDPS(&x0_, XLDS(0x1d3a990ull, 16));
    x10_ = XLDS((R(4)+0x40ull), 4);
    x_MULPS(&x0_, x15_);
    x_SHUFPS(&x10_, x10_, 0);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = x2_;
    x_SUBPS(&x2_, XLD((R(5)+0x160ull), 16));
    x_SUBPS(&x0_, x5_);
    x5_ = x2_;
    x4_ = x0_;
    x_SHUFPS(&x5_, x2_, 201);
    x_SHUFPS(&x4_, x0_, 201);
    x_SHUFPS(&x0_, x0_, 210);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x4_, x3_);
    x_MULPS(&x5_, x3_);
    x_SHUFPS(&x2_, x2_, 210);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x2_, x8_);
    x_SUBPS(&x5_, x2_);
    x7_ = x4_;
    x_SHUFPS(&x7_, x4_, 0);
    x0_ = x4_;
    x_MULPS(&x7_, XLD((R(5)+0x10ull), 16));
    x1_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_MULPS(&x0_, XLD((R(5)), 16));
    x8_ = x5_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x7_, x0_);
    x_SHUFPS(&x8_, x5_, 0);
    x0_ = x5_;
    x_MULPS(&x8_, XLD((R(5)+0x40ull), 16));
    x_SHUFPS(&x0_, x5_, 85);
    x_ADDPS(&x7_, x1_);
    x_MULPS(&x0_, XLD((R(5)+0x30ull), 16));
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x50ull), 16));
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x5_, x13_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x8_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x0_, XLD((R(5)+0xb0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x30ull), 16));
    x_SUBPS(&x3_, x12_);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 177);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, XLD((R(5)+0xf0ull), 16));
    STS32((R(4)+0x48ull), 0x3f800000ull);
    x0_ = x5_;
    x13_ = XLDS((R(4)+0x48ull), 4);
    x2_ = x4_;
    x_SHUFPS(&x0_, x5_, 78);
    x1_ = x14_;
    x_SHUFPS(&x13_, x13_, 0);
    x_ADDPS(&x0_, x5_);
    x_CMPPS(&x1_, XLD((R(5)+0x80ull), 16), 1);
    x_SUBPS(&x10_, XLD((R(5)+0x180ull), 16));
    x_DIVPS(&x13_, x3_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 177);
    x_ADDPS(&x5_, x0_);
    x0_ = x14_;
    x_CMPPS(&x0_, x3_, 1);
    x_ANDPS(&x13_, x0_);
    x_ANDNPS(&x0_, x14_);
    x_ORPS(&x13_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, XLD((R(5)+0x1a0ull), 16));
    x3_ = x14_;
    x_ADDPS(&x5_, XLD((R(5)+0x100ull), 16));
    x_SUBPS(&x2_, x5_);
    x_SUBPS(&x3_, x2_);
    x_CMPPS(&x2_, XLD((R(5)+0x190ull), 16), 1);
    x_ANDPS(&x1_, x2_);
    x_CMPPS(&x0_, x3_, 1);
    x_MULPS(&x3_, XLD((R(5)+0x80ull), 16));
    x_ANDPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x0_, x6_);
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x1_, x14_);
    x_ORPS(&x3_, x1_);
    x_ADDPS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a42ece; }
    goto L_1a42ecb;
L_1a42ecb:
    x_SUBPS(&x3_, x4_);
    goto L_1a42ece;
L_1a42ece:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a42ed6; }
    goto L_1a42ed3;
L_1a42ed3:
    x_ADDPS(&x3_, x5_);
    goto L_1a42ed6;
L_1a42ed6:
    x5_ = XLD((R(5)+0x70ull), 16);
    x1_ = x7_;
    XST((R(5)+0x2b0ull), x7_, 16);
    x0_ = x7_;
    XST((R(0)), x7_, 4);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SHUFPS(&x1_, x7_, 85);
    XST((R(0)+0x4ull), x1_, 4);
    x1_ = x8_;
    x_SHUFPS(&x0_, x7_, 170);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = x8_;
    XST((R(5)+0x2c0ull), x8_, 16);
    XST((R(0)+0x10ull), x8_, 4);
    x_SHUFPS(&x1_, x8_, 85);
    XST((R(0)+0x14ull), x1_, 4);
    x_SHUFPS(&x0_, x8_, 170);
    XST((R(0)+0x18ull), x0_, 4);
    XST((R(0)+0x1cull), x13_, 4);
    x13_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(0)+0xcull), x10_, 4);
    XST((R(0)+0x24ull), x11_, 4);
    XST((R(0)+0x20ull), x3_, 4);
    x8_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_MINPS(&x9_, x10_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a42f58ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a42ce0; }
    goto L_1a42f5e;
L_1a42f5e:
    x4_ = XLD((R(5)+0x140ull), 16);
    XST((R(5)+0x130ull), x9_, 16);
    goto L_1a42f6d;
L_1a42f6d:
    R(0) = (uint32_t)(LD16((R(8)+R(7)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a42f78ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a42cb0; }
    goto L_1a42f7e;
L_1a42f7e:
    x12_ = XLDS(0x1f6e9e0ull, 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS(0x1f6db88ull, 4);
    goto L_1a42f99;
L_1a42f99:
    R(8) = (uint32_t)((R(9)*4));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a42fabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(13)+0x2cull), 4);
    R(1) = (uint32_t)(0xfffffffcull);
    x1_ = XLD((R(13)+0x38ull), 4);
    x2_ = XLDS(0x1f704f0ull, 16);
    x3_ = XLDS(0x1f704e0ull, 16);
    x4_ = x2_;
    x_ANDPS(&x2_, XLD((R(5)+0x150ull), 16));
    R(2) = (uint32_t)(LD32((R(5)+0x460ull)));
    R(0) = (uint32_t)((R(2)+0x3ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = (R(3)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(13)+0x30ull)));
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x58ull), x1_, 4);
    x_ANDNPS(&x4_, x0_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_ORPS(&x4_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x4_, x3_);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x4_, x3_);
    XST((R(5)+0x150ull), x4_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a43031; }
    goto L_1a43025;
L_1a43025:
    { uint64_t a_ = LD16((R(14)+0x2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a43031; }
    goto L_1a4302d;
L_1a4302d:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a43033;
L_1a43031:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a43033;
L_1a43033:
    ST8((R(15)+0x2ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a43047; }
    goto L_1a4303b;
L_1a4303b:
    R(0) = (uint32_t)(LD16((R(14)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a4304d;
L_1a43047:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1a4304d;
L_1a4304d:
    ST8((R(15)+0x3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    ST8((R(15)), (uint64_t)(uint8_t)R(0));
    XST((R(15)+0x10ull), x4_, 16);
    XST((R(15)+0x4ull), x6_, 4);
    XST((R(15)+0x8ull), x7_, 4);
    ST32((R(15)+0x38ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a43ccd; }
    goto L_1a43075;
L_1a43075:
    x5_ = XLD((R(5)+0xe0ull), 16);
    x7_ = x15_;
    x_SUBPS(&x5_, XLD((R(5)+0x90ull), 16));
    x4_ = XLDS(0x1d37880ull, 16);
    x6_ = x15_;
    x_SHUFPS(&x7_, x15_, 0);
    x2_ = x14_;
    x_ANDPS(&x4_, x7_);
    STS32((R(4)+0x68ull), 0x3f3504f3ull);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x4_, x0_, 1);
    x0_ = x5_;
    x_SHUFPS(&x6_, x15_, 85);
    x_MULPS(&x0_, x15_);
    STS32((R(4)+0x70ull), 0x38d1b717ull);
    x3_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    XST((R(5)+0x260ull), x7_, 16);
    x1_ = x0_;
    XST((R(5)+0x250ull), x6_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x0_, x15_);
    x_SUBPS(&x5_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 170);
    XST((R(5)+0x270ull), x1_, 16);
    x_CMPPS(&x3_, x0_, 1);
    x0_ = x14_;
    x_SUBPS(&x0_, x1_);
    x1_ = x14_;
    x_SUBPS(&x1_, x6_);
    memcpy(&x2_, &x0_, 4);
    x0_ = x14_;
    memcpy(&x0_, &x6_, 4);
    memcpy(&x1_, &x7_, 4);
    x_SHUFPS(&x2_, x0_, 65);
    x0_ = x14_;
    memcpy(&x0_, &x14_, 4);
    x_ANDPS(&x2_, x4_);
    x_SHUFPS(&x1_, x0_, 65);
    x_ANDNPS(&x4_, x1_);
    x_ORPS(&x2_, x4_);
    x4_ = x3_;
    x_ANDNPS(&x4_, x2_);
    x_ANDPS(&x3_, x5_);
    x_ORPS(&x4_, x3_);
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
    x11_ = x4_;
    XST((R(5)+0x80ull), x4_, 16);
    x_SHUFPS(&x11_, x4_, 210);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x13_ = x11_;
    XST((R(5)+0xf0ull), x0_, 16);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x13_, x8_);
    XST((R(5)+0x230ull), x11_, 16);
    x_SUBPS(&x13_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    R(0) = (uint32_t)(LD32((R(5)+0x478ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x470ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x13_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(5)+0xe0ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(5)+0x90ull), 16));
    ST64((R(15)+0x40ull), R(1));
    { uint64_t a_ = LD8((R(13)+0x30ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = x13_;
    x_MULPS(&x0_, XLD((R(5)+0xe0ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x1f0ull), x0_, 16);
    x0_ = x13_;
    x_MULPS(&x0_, XLD((R(5)+0x90ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x200ull), x0_, 16);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_SUBPS(&x0_, XLD((R(5)+0x160ull), 16));
    XST((R(5)+0x100ull), x0_, 16);
    if (CC_E(&F)) { goto L_1a432c1; }
    goto L_1a432a7;
L_1a432a7:
    { uint64_t a_ = LD16((R(14)+0x2ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a432c1; }
    goto L_1a432af;
L_1a432af:
    x0_ = XLDS(0x1f6da9cull, 4);
    XST((R(5)+0x460ull), x0_, 4);
    goto L_1a432ca;
L_1a432c1:
    XST((R(5)+0x460ull), x10_, 4);
    goto L_1a432ca;
L_1a432ca:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(13) = LD64((R(5)+0x3c8ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LD16((R(14)+0x2ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a438fa; }
    goto L_1a432df;
L_1a432df:
    x6_ = XLD((R(5)+0x120ull), 16);
    x0_ = x13_;
    x9_ = XLD((R(5)+0x170ull), 16);
    x15_ = x6_;
    R(10) = (uint32_t)(LD8((R(5)+0x3f0ull)));
    x1_ = x13_;
    x_SHUFPS(&x15_, x6_, 255);
    x_SHUFPS(&x9_, x9_, 255);
    x7_ = x15_;
    x10_ = x9_;
    x_MULPS(&x7_, x15_);
    x_MULPS(&x10_, x9_);
    x_SHUFPS(&x0_, x13_, 201);
    x_SHUFPS(&x1_, x13_, 210);
    XST((R(5)+0x210ull), x7_, 16);
    XST((R(5)+0x220ull), x10_, 16);
    XST((R(5)+0x240ull), x0_, 16);
    XST((R(5)+0x1c0ull), x1_, 16);
    goto L_1a43350;
L_1a43350:
    x8_ = XLDS(0x1d3a990ull, 16);
    R(2) = (R(3)+0x40ull);
    x_XORPS(&x3_, x3_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = R(3);
    { uint64_t a_ = R(3), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(1)+R(1)*2);
    x0_ = XLD((R(14)+R(0)*4+0x30ull), 4);
    x2_ = XLD((R(14)+R(0)*4+0x2cull), 4);
    x4_ = XLD((R(14)+R(0)*4+0x28ull), 4);
    x5_ = XLD((R(14)+R(0)*4+0x40ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(14)+R(0)*4+0x48ull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x_UNPCKLPS(&x2_, x3_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(14)+R(0)*4+0x44ull), 4);
    x_UNPCKLPS(&x2_, x3_);
    x3_ = x6_;
    x_UNPCKLPS(&x5_, x2_);
    x_ANDPS(&x3_, x8_);
    x0_ = x3_;
    ST32((R(5)+0xffffffffffffffb0ull), 0xbf000000ull);
    x_MULPS(&x0_, x4_);
    x6_ = x3_;
    ST32((R(5)+0xffffffffffffff80ull), 0x40000000ull);
    x_SHUFPS(&x6_, x3_, 201);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 210);
    ST32((R(5)+0xffffffffffffff88ull), 0xbf000000ull);
    x2_ = x0_;
    ST32((R(5)+0xffffffffffffff90ull), 0x40000000ull);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x6_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x0_, x7_);
    x_SUBPS(&x6_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x6_, x15_);
    x_MULPS(&x1_, x3_);
    x3_ = XLD((R(5)+0x170ull), 16);
    x_ADDPS(&x6_, x0_);
    x_ANDPS(&x3_, x8_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x7_ = x3_;
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x7_, x3_, 201);
    x_ADDPS(&x6_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 210);
    x_MULPS(&x6_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x5_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x7_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x0_, x10_);
    x_SUBPS(&x7_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x7_, x9_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_ADDPS(&x1_, x2_);
    R(0) = (R(1)+R(12)*2);
    x_SHUFPS(&x0_, x0_, 0);
    R(1) = (uint32_t)(LD16((R(7)+R(0)*2+0x1d84ull)));
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x7_, x1_);
    x_MULPS(&x7_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a434d8; }
    goto L_1a434c8;
L_1a434c8:
    R(0) = (uint32_t)(LD32((R(7)+R(12)*4+0x1d00ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(1) = (uint32_t)(LD16((R(1)+R(7))));
    goto L_1a434d8;
L_1a434d8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(0)+R(13)+0x20ull), 16);
    x_ANDPS(&x0_, x8_);
    x8_ = x6_;
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x_SUBPS(&x8_, x7_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    XST((R(5)+0x1d0ull), x0_, 16);
    x_MULPS(&x0_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x8_, XLD((R(5)+0x100ull), 16));
    x_SHUFPS(&x6_, x6_, 201);
    x4_ = x6_;
    x_MULPS(&x4_, x11_);
    x_SUBPS(&x4_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 210);
    XST((R(5)+0x1e0ull), x0_, 16);
    x_MULPS(&x0_, XLD((R(5)+0xf0ull), 16));
    x_SHUFPS(&x7_, x7_, 201);
    x10_ = x4_;
    x_SHUFPS(&x10_, x4_, 0);
    x5_ = x7_;
    x_MULPS(&x10_, XLD((R(5)+0x10ull), 16));
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    x_MULPS(&x5_, x11_);
    x_SUBPS(&x5_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_MULPS(&x0_, XLD((R(5)), 16));
    x11_ = x5_;
    x_SHUFPS(&x11_, x5_, 0);
    x_MULPS(&x11_, XLD((R(5)+0x40ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_MULPS(&x0_, XLD((R(5)+0x30ull), 16));
    x_ADDPS(&x10_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x50ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x11_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x0_, XLD((R(5)+0xb0ull), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_SUBPS(&x2_, XLD((R(5)+0xa0ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x14_;
    x14_ = XLD((R(5)+0xc0ull), 16);
    x_DIVPS(&x14_, x2_);
    x_CMPPS(&x0_, x2_, 1);
    x2_ = XLD((R(5)+0x80ull), 16);
    x_ANDPS(&x14_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4364b; }
    goto L_1a4362c;
L_1a4362c:
    x_MULPS(&x4_, XLD((R(5)+0x60ull), 16));
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 78);
    x_ADDPS(&x1_, x4_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_SUBPS(&x3_, x0_);
    goto L_1a4364b;
L_1a4364b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a43672; }
    goto L_1a43650;
L_1a43650:
    x_MULPS(&x5_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 78);
    x_ADDPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x0_, XLD((R(5)+0x1b0ull), 16));
    x_ADDPS(&x3_, x0_);
    goto L_1a43672;
L_1a43672:
    x5_ = XLD((R(5)+0x1c0ull), 16);
    x0_ = x8_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x5_, x6_);
    x6_ = XLD((R(5)+0x1c0ull), 16);
    x1_ = x0_;
    x_MULPS(&x6_, x7_);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x12_;
    x_ANDNPS(&x1_, x0_);
    x0_ = x12_;
    x_ANDPS(&x0_, x2_);
    x2_ = x12_;
    x_ORPS(&x1_, x0_);
    x_ANDNPS(&x2_, x3_);
    XST((R(9)), x1_, 16);
    x0_ = x12_;
    x_ANDPS(&x0_, x10_);
    x1_ = x12_;
    x_ORPS(&x2_, x0_);
    x_ANDNPS(&x1_, x14_);
    XST((R(9)+0x10ull), x2_, 16);
    x0_ = x12_;
    x_ANDPS(&x0_, x11_);
    x11_ = XLD((R(5)+0x460ull), 4);
    x_ORPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x480ull), 4);
    XST((R(9)+0x20ull), x1_, 16);
    ST32((R(9)+0x34ull), (uint64_t)(uint32_t)R(11));
    XST((R(9)+0x38ull), x11_, 4);
    XST((R(9)+0x30ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x1_, x13_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 177);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x240ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x1d0ull), 16));
    x_SUBPS(&x5_, x0_);
    x0_ = XLD((R(5)+0x240ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x1e0ull), 16));
    x10_ = x5_;
    x1_ = x5_;
    x_SUBPS(&x6_, x0_);
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_MULPS(&x0_, XLD((R(5)), 16));
    x_SHUFPS(&x10_, x5_, 0);
    x7_ = x6_;
    x_MULPS(&x10_, XLD((R(5)+0x10ull), 16));
    x_SHUFPS(&x7_, x6_, 0);
    x_MULPS(&x7_, XLD((R(5)+0x40ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD((R(5)+0x30ull), 16));
    x_ADDPS(&x10_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 170);
    x_MULPS(&x1_, XLD((R(5)+0x50ull), 16));
    x_ADDPS(&x7_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x7_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x2_ = x1_;
    x_SHUFPS(&x0_, x3_, 177);
    x_XORPS(&x14_, x14_);
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x0_, x3_);
    x3_ = XLD((R(5)+0xc0ull), 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x0_, XLD((R(5)+0xb0ull), 16));
    x_SUBPS(&x2_, XLD((R(5)+0xa0ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x14_;
    x_DIVPS(&x3_, x2_);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a43828; }
    goto L_1a43806;
L_1a43806:
    x_MULPS(&x5_, XLD((R(5)+0x60ull), 16));
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 78);
    x_ADDPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x0_, XLD((R(5)+0x1f0ull), 16));
    x_SUBPS(&x4_, x0_);
    goto L_1a43828;
L_1a43828:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4384f; }
    goto L_1a4382d;
L_1a4382d:
    x_MULPS(&x6_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 78);
    x_ADDPS(&x1_, x6_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x0_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x4_, x0_);
    goto L_1a4384f;
L_1a4384f:
    x6_ = XLD((R(5)+0x120ull), 16);
    x_ANDPS(&x10_, x12_);
    x_MULPS(&x8_, x13_);
    x_ANDPS(&x7_, x12_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 78);
    x_ADDPS(&x1_, x8_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x12_;
    x_ANDNPS(&x1_, x0_);
    x0_ = x13_;
    x_ANDPS(&x0_, x12_);
    x_ORPS(&x1_, x0_);
    x0_ = x12_;
    XST((R(2)), x1_, 16);
    x_ANDNPS(&x0_, x4_);
    x_ORPS(&x0_, x10_);
    x10_ = XLD((R(5)+0x220ull), 16);
    XST((R(2)+0x10ull), x0_, 16);
    x0_ = x12_;
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x480ull), 4);
    XST((R(2)+0x20ull), x7_, 16);
    x7_ = XLD((R(5)+0x210ull), 16);
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(11));
    XST((R(2)+0x38ull), x11_, 4);
    x11_ = XLD((R(5)+0x230ull), 16);
    XST((R(2)+0x30ull), x0_, 4);
    R(0) = (uint32_t)(LD16((R(14)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a438e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a43350; }
    goto L_1a438ea;
L_1a438ea:
    x9_ = XLD((R(5)+0x130ull), 16);
    x15_ = XLD((R(5)+0x110ull), 16);
    goto L_1a438fa;
L_1a438fa:
    { uint64_t a_ = LD8((R(5)+0x3d0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a43cc3; }
    goto L_1a43907;
L_1a43907:
    { uint64_t a_ = LD16((R(14)+0x2ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a43cc3; }
    goto L_1a43913;
L_1a43913:
    x0_ = XLD((R(5)+0x488ull), 4);
    R(8) = (R(14)+0x58ull);
    R(1) = LD64((R(5)+0x400ull));
    R(2) = (R(5)+0xfffffffffffffff0ull);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x1_ = x14_;
    x0_ = XLD((R(5)+0x490ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x0_ = x14_;
    x_SUBPS(&x0_, x9_);
    x_MAXPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    { uint64_t a_ = LD8((R(15)+0x3ull)), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(15)+0x3ull), r_);
    }
    R(15) = R(3);
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_SQRTPS(&x1_, x1_);
    x_MAXPS(&x0_, x1_);
    XST((R(5)+0x110ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1a4397dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = LD64((R(5)+0x408ull));
    x0_ = XLDS(0x1f70010ull, 4);
    x4_ = XLD((R(5)+0xfffffffffffffffcull), 4);
    x8_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x6_ = XLD((R(14)+0xcull), 4);
    x_XORPS(&x8_, x0_);
    x11_ = XLD((R(14)), 4);
    x13_ = x6_;
    x5_ = XLD((R(14)+0x4ull), 4);
    x3_ = XLD((R(14)+0x8ull), 4);
    x1_ = x5_;
    x9_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    x7_ = x3_;
    x10_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_XORPS(&x9_, x0_);
    R(0) = (uint32_t)(LD32((R(7)+R(12)*4+0x1d00ull)));
    x_XORPS(&x10_, x0_);
    x0_ = x11_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x8_);
    x2_ = x5_;
    x_MULSS(&x13_, x4_);
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x2_, x4_);
    x0_ = x5_;
    x_MULSS(&x5_, x10_);
    x_MULSS(&x0_, x9_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_SUBSS(&x13_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x13_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    R(0) = (uint32_t)(LD16((R(1)+R(7))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_ADDSS(&x7_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x7_, x1_);
    x1_ = x11_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(0)+R(13)), 4);
    x_ADDSS(&x11_, x6_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x11_, x3_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x11_, x5_);
    x3_ = XLD((R(0)+R(13)+0x4ull), 4);
    x4_ = x8_;
    x9_ = XLD((R(0)+R(13)+0x8ull), 4);
    x5_ = x3_;
    x_MULSS(&x5_, x2_);
    x6_ = x9_;
    x_MULSS(&x4_, x11_);
    x_XORPS(&x10_, x10_);
    x_MULSS(&x6_, x7_);
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_E(&F)) { goto L_1a43b0e; }
    goto L_1a43aed;
L_1a43aed:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x0_, x13_);
    x13_ = x0_;
    goto L_1a43b0e;
L_1a43b0e:
    x_SUBSS(&x1_, XLDS(0x1f6d8a4ull, 4));
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_1a43b48; }
    goto L_1a43b1c;
L_1a43b1c:
    x_MULSS(&x3_, x5_);
    x0_ = x13_;
    x_MULSS(&x8_, x4_);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x3_, x8_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x9_);
    x_ADDSS(&x3_, x0_);
    x_DIVSS(&x3_, x13_);
    goto L_1a43b4c;
L_1a43b48:
    x3_ = x10_;
    goto L_1a43b4c;
L_1a43b4c:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x1a43b54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x250ull), 16);
    x7_ = x0_;
    x0_ = XLD((R(5)+0x260ull), 16);
    x4_ = x6_;
    x_MULPS(&x4_, XLD((R(5)), 16));
    x1_ = x0_;
    R(11) = (uint32_t)(LD8((R(5)+0x3f0ull)));
    x_MULPS(&x0_, XLD((R(5)+0x40ull), 16));
    x_MULPS(&x1_, XLD((R(5)+0x10ull), 16));
    x3_ = XLD((R(5)+0x270ull), 16);
    x_MULPS(&x6_, XLD((R(5)+0x30ull), 16));
    x2_ = x3_;
    x_MULPS(&x2_, XLD((R(5)+0x20ull), 16));
    x_ADDPS(&x4_, x1_);
    x_MULPS(&x3_, XLD((R(5)+0x50ull), 16));
    x5_ = XLD((R(5)+0xc0ull), 16);
    x_ADDPS(&x6_, x0_);
    x_ADDPS(&x4_, x2_);
    x_ADDPS(&x6_, x3_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x3_ = x14_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x14_;
    x_DIVPS(&x5_, x2_);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x0_, x14_);
    x_ORPS(&x5_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a43c23; }
    goto L_1a43c07;
L_1a43c07:
    x0_ = x15_;
    x_MULPS(&x0_, XLD((R(5)+0x60ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    goto L_1a43c23;
L_1a43c23:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a43c44; }
    goto L_1a43c28;
L_1a43c28:
    x_MULPS(&x15_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 78);
    x_ADDPS(&x0_, x15_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    goto L_1a43c44;
L_1a43c44:
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x_ANDPS(&x6_, x12_);
    XST((R(5)+0xffffffffffffffa8ull), x7_, 4);
    x2_ = x12_;
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x1_ = x14_;
    x7_ = XLDS((R(4)+0x30ull), 16);
    x_ANDPS(&x1_, x12_);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x4_, x12_);
    x_ANDNPS(&x2_, x0_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ORPS(&x2_, x1_);
    x0_ = x12_;
    XST((R(15)), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x0_, x4_);
    x1_ = x12_;
    XST((R(15)+0x10ull), x0_, 16);
    x_ANDNPS(&x1_, x5_);
    x0_ = XLD((R(5)+0x480ull), 4);
    x_ORPS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    XST((R(15)+0x20ull), x1_, 16);
    XST((R(15)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0x110ull), 16);
    ST32((R(15)+0x34ull), (uint64_t)(uint32_t)R(9));
    XST((R(15)+0x38ull), x0_, 4);
    goto L_1a43cd5;
L_1a43cc3:
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    goto L_1a43ccd;
L_1a43ccd:
    R(11) = (uint32_t)(LD8((R(5)+0x3f0ull)));
    goto L_1a43cd5;
L_1a43cd5:
    { uint64_t a_ = LD32((R(5)+0x478ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x478ull), r_);
    }
    x13_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x4_ = XLD((R(5)+0x140ull), 16);
    x5_ = XLD((R(5)+0x70ull), 16);
    x10_ = XLDS(0x1f6db88ull, 4);
    x9_ = XLD((R(5)+0x280ull), 16);
    x11_ = XLD((R(5)+0x290ull), 16);
    R(10) = LD64((R(5)+0x3c8ull));
    R(0) = (uint32_t)(LD32((R(5)+0x438ull)));
    R(8) = LD64((R(5)+0x3c0ull));
    goto L_1a43d18;
L_1a43d18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x438ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x1e08ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a43d26ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a42ae0; }
    goto L_1a43d2c;
L_1a43d2c:
    x15_ = XLDS((R(4)+0x3d0ull), 16);
    x8_ = XLDS((R(4)+0x440ull), 16);
    R(15) = LDS64((R(4)+0x478ull));
    R(14) = LDS64((R(4)+0x480ull));
    R(13) = LDS64((R(4)+0x488ull));
    R(12) = LDS64((R(4)+0x490ull));
    goto L_1a43d5e;
L_1a43d5e:
    R(11) = (R(4)+0x498ull);
    x6_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff48ull), 16);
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

void F_1a43db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a43db0:
    R(0) = R(4);
    XST((R(0)+0x20ull), x3_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd08ull);
    { uint64_t a_ = R(4), b_ = 0x3e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(1)+0x98ull)));
    R(8) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x6_ = x3_;
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a43e13; }
    goto L_1a43de7;
L_1a43de7:
    R(0) = LD64((R(1)+0x10ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x20ull), R(15));
    R(0) = LD64((R(1)+0x10ull));
    ST64((R(0)+0x28ull), R(15));
    R(0) = LD64((R(1)+0x10ull));
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(15));
    R(0) = LD64((R(1)+0x10ull));
    ST16((R(0)+0x1cull), (uint64_t)(uint16_t)R(15));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a449cf;
L_1a43e13:
    STS64((R(4)+0x3d8ull), R(13));
    R(13) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)(0xffffull);
    STS64((R(4)+0x3d0ull), R(14));
    ST64((R(5)+0xffffffffffffffd8ull), R(13));
    R(0) = (uint32_t)(LD16((R(13)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a43e46; }
    goto L_1a43e3a;
L_1a43e3a:
    { uint64_t a_ = LD16((R(13)+0x12ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a43e46; }
    goto L_1a43e41;
L_1a43e41:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a43e49;
L_1a43e46:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a43e49;
L_1a43e49:
    ST8((R(5)+0x300ull), (uint64_t)(uint8_t)R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a43e63; }
    goto L_1a43e55;
L_1a43e55:
    R(0) = LD64((R(13)));
    ST8((R(5)+0xffffffffffffff80ull), 0x1ull);
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a43e67; }
    goto L_1a43e63;
L_1a43e63:
    ST8((R(5)+0xffffffffffffff80ull), 0x0ull);
    goto L_1a43e67;
L_1a43e67:
    { uint64_t a_ = LD16((R(13)+0x12ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a43e7c; }
    goto L_1a43e6e;
L_1a43e6e:
    R(0) = LD64((R(13)+0x8ull));
    ST8((R(5)+0xffffffffffffff81ull), 0x1ull);
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a43e80; }
    goto L_1a43e7c;
L_1a43e7c:
    ST8((R(5)+0xffffffffffffff81ull), 0x0ull);
    goto L_1a43e80;
L_1a43e80:
    R(0) = (uint32_t)(0x60ull);
    R(1) = (uint32_t)(0xa0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = R(8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xb0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(3)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a43ea7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a449bd; }
    goto L_1a43eb0;
L_1a43eb0:
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a449bd; }
    goto L_1a43eba;
L_1a43eba:
    STS64((R(4)+0x418ull), R(7));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(13)+0x1eull), (uint64_t)(uint16_t)R(1));
    ST64((R(13)+0x20ull), R(0));
    R(1) = LD64((R(6)+0xa8ull));
    ST64((R(13)+0x28ull), R(1));
    R(1) = (uint32_t)(0x8ull);
    ST16((R(13)+0x1cull), (uint64_t)(uint16_t)R(1));
    R(1) = R(0);
    STS64((R(4)+0x3e0ull), R(12));
    XSTS((R(4)+0x360ull), x12_, 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x330ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x1a43f0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = LD64((R(13)+0x20ull));
    R(0) = (uint32_t)((R(14)+0x1ull));
    R(1) = (uint32_t)(LD8((R(6)+0x98ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    x12_ = XLDS(0x1f70010ull, 4);
    x1_ = x6_;
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    R(7) = (R(12)+0xb0ull);
    ST8((R(12)+0x1ull), (uint64_t)(uint8_t)R(1));
    ST8((R(12)+0x2ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(12)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(12)+0x3cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x0_, x12_);
    XST((R(12)+0x40ull), x0_, 4);
    x0_ = XLD((R(6)+0xcull), 4);
    x_XORPS(&x0_, x12_);
    XST((R(12)+0x44ull), x0_, 4);
    x0_ = x6_;
    R(0) = (uint32_t)(LD32((R(6)+0xb4ull)));
    ST32((R(12)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xb8ull)));
    ST32((R(12)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xbcull)));
    ST32((R(12)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(6)+0x9cull), 4));
    XST((R(12)+0x4ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(6)+0xa0ull), 4));
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(12)+0x8ull), x1_, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x9cull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a43fcf; }
    goto L_1a43fc2;
L_1a43fc2:
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0xa0ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a43fcf; }
    goto L_1a43fcb;
L_1a43fcb:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a43fd1;
L_1a43fcf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a43fd1;
L_1a43fd1:
    ST8((R(12)+0x3ull), (uint64_t)(uint8_t)R(0));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(6)+0x38ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(3) = (uint32_t)(0x400ull);
    R(11) = (uint32_t)(0x800ull);
    x0_ = XLD((R(0)+0x20ull), 4);
    x_MULSS(&x0_, XLD((R(6)), 4));
    XST((R(12)+0xcull), x0_, 4);
    R(0) = LD64((R(6)+0x40ull));
    x0_ = XLD((R(0)+0x20ull), 4);
    x_MULSS(&x0_, XLD((R(6)+0x8ull), 4));
    XST((R(12)+0x1cull), x0_, 4);
    x2_ = XLD((R(6)+0xc0ull), 4);
    x1_ = XLD((R(6)+0xc4ull), 4);
    x0_ = XLD((R(6)+0xc8ull), 4);
    x_SUBSS(&x2_, XLD((R(6)+0x58ull), 4));
    x_SUBSS(&x1_, XLD((R(6)+0x5cull), 4));
    x_SUBSS(&x0_, XLD((R(6)+0x60ull), 4));
    XST((R(12)+0x20ull), x2_, 4);
    XST((R(12)+0x24ull), x1_, 4);
    XST((R(12)+0x28ull), x0_, 4);
    x2_ = XLD((R(6)+0xccull), 4);
    x1_ = XLD((R(6)+0xd0ull), 4);
    x0_ = XLD((R(6)+0xd4ull), 4);
    x_SUBSS(&x2_, XLD((R(6)+0x74ull), 4));
    x_SUBSS(&x1_, XLD((R(6)+0x78ull), 4));
    x_SUBSS(&x0_, XLD((R(6)+0x7cull), 4));
    XST((R(12)+0x30ull), x2_, 4);
    XST((R(12)+0x34ull), x1_, 4);
    XST((R(12)+0x38ull), x0_, 4);
    { uint64_t a_ = LD32((R(6)+0x98ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a440e0; }
    goto L_1a44091;
L_1a44091:
    R(10) = (uint32_t)((R(11)+0x1ull));
    R(9) = (uint32_t)((R(3)+0x1ull));
    goto L_1a440a0;
L_1a440a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(6)+0x90ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(0)+R(1)*8+0x4cull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a440d6; }
    goto L_1a440b7;
L_1a440b7:
    R(8) = (uint32_t)(LD16((R(0)+R(1)*8+0x4eull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a440ca; }
    goto L_1a440c3;
L_1a440c3:
    ST16((R(0)+R(1)*8+0x4eull), (uint64_t)(uint16_t)R(3));
    goto L_1a440d6;
L_1a440ca:
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a440d6; }
    goto L_1a440d0;
L_1a440d0:
    ST16((R(0)+R(1)*8+0x4eull), (uint64_t)(uint16_t)R(9));
    goto L_1a440d6;
L_1a440d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(6)+0x98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a440deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a440a0; }
    goto L_1a440e0;
L_1a440e0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a440f3; }
    goto L_1a440e5;
L_1a440e5:
    { uint64_t a_ = LD8((R(6)+0xb0ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a440f3; }
    goto L_1a440ee;
L_1a440ee:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a440f6;
L_1a440f3:
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a440f6;
L_1a440f6:
    R(1) = LD64((R(6)+0x40ull));
    R(2) = LD64((R(6)+0x38ull));
    R(0) = (uint32_t)(LD8((R(6)+0xb1ull)));
    R(9) = LD64((R(6)+0x30ull));
    x0_ = XLD((R(1)+0x20ull), 4);
    { uint64_t a_ = R(9), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x1_ = XLD((R(2)+0x20ull), 4);
    R(1) = (R(5)+0x1c0ull);
    R(8) = LD64((R(6)+0x28ull));
    R(2) = LD64((R(6)+0x90ull));
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(15));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x98ull)));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(10));
    STS64((R(4)+0x48ull), R(6));
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    STS64((R(4)+0x30ull), R(9));
    R(9) = (R(5)+0x100ull);
    STS64((R(4)+0x28ull), R(8));
    R(8) = (R(5)+0x40ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a44170ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a1e250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x15_ = XLDS(0x1f6db88ull, 4);
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(1));
    XST((R(5)+0xffffffffffffff84ull), x15_, 4);
    XST((R(5)+0xffffffffffffff88ull), x15_, 4);
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(6)+0x98ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a44993; }
    goto L_1a4419c;
L_1a4419c:
    x1_ = XLD((R(5)+0x328ull), 4);
    R(2) = (uint32_t)(LD8((R(5)+0x300ull)));
    x0_ = x1_;
    x_MULSS(&x0_, XLDS(0x1f6dbfcull, 4));
    x_MULSS(&x1_, XLDS(0x1f6df00ull, 4));
    XSTS((R(4)+0x350ull), x13_, 16);
    XSTS((R(4)+0x340ull), x14_, 16);
    XSTS((R(4)+0x3b0ull), x7_, 16);
    XSTS((R(4)+0x3a0ull), x8_, 16);
    XSTS((R(4)+0x390ull), x9_, 16);
    XSTS((R(4)+0x380ull), x10_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    XSTS((R(4)+0x370ull), x11_, 16);
    goto L_1a44210;
L_1a44210:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(5)+0xffffffffffffff90ull), R(3));
    R(14) = LD64((R(5)+R(3)*8+0x1c0ull));
    { uint64_t a_ = LD8((R(14)+0x4cull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a44240; }
    goto L_1a4422c;
L_1a4422c:
    { uint64_t a_ = LD8((R(6)+0xb2ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a44240; }
    goto L_1a44235;
L_1a44235:
    x13_ = x6_;
    x_MINSS(&x13_, x15_);
    goto L_1a44244;
L_1a44240:
    x13_ = x15_;
    goto L_1a44244;
L_1a44244:
    x14_ = x1_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a44473; }
    goto L_1a44250;
L_1a44250:
    x0_ = x13_;
    R(0) = R(3);
    x_MULSS(&x13_, XLD((R(14)+0x2cull), 4));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLD((R(14)+0x3cull), 4));
    x6_ = XLD((R(5)+R(0)*8+0x100ull), 4);
    x8_ = XLD((R(5)+R(0)*8+0x40ull), 4);
    x11_ = XLD((R(5)+R(0)*8+0x44ull), 4);
    x9_ = XLD((R(5)+R(0)*8+0x48ull), 4);
    x10_ = XLD((R(5)+R(0)*8+0x104ull), 4);
    x7_ = XLD((R(5)+R(0)*8+0x108ull), 4);
    R(0) = (uint32_t)(LD32((R(14))));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4ull)));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x20ull)));
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x24ull)));
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x14ull)));
    ST32((R(7)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x18ull)));
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    ST32((R(7)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x34ull)));
    ST32((R(7)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x38ull)));
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(0));
    XST((R(7)+0x44ull), x13_, 4);
    XST((R(7)+0x48ull), x0_, 4);
    ST32((R(7)+0x54ull), (uint64_t)(uint32_t)R(15));
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(15));
    ST32((R(7)+0x5cull), 0x3f800000ull);
    x0_ = XLD((R(7)+0x14ull), 4);
    x1_ = XLD((R(7)+0x18ull), 4);
    x5_ = XLD((R(7)+0x4ull), 4);
    x3_ = XLD((R(7)), 4);
    x4_ = XLD((R(7)+0x8ull), 4);
    x2_ = x3_;
    R(0) = LD64((R(6)+0x38ull));
    x13_ = XLD((R(7)+0x10ull), 4);
    R(1) = LD64((R(6)+0x40ull));
    x_MULSS(&x13_, x13_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x11_, x11_);
    x_MULSS(&x6_, x6_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x13_, x1_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x10_, x6_);
    x_MULSS(&x7_, x7_);
    x6_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x13_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x11_, x8_);
    x1_ = x4_;
    x_MULSS(&x9_, x9_);
    x_ADDSS(&x10_, x7_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x13_, XLD((R(6)+0x8ull), 4));
    x_ADDSS(&x11_, x9_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x10_, XLD((R(6)+0xcull), 4));
    x_MULSS(&x11_, XLD((R(6)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x10_, x11_);
    x_MULSS(&x2_, XLD((R(6)), 4));
    x_ADDSS(&x13_, x2_);
    x_ADDSS(&x13_, x10_);
    { uint64_t a_ = LD8((R(14)+0x4cull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULSS(&x3_, XLD((R(0)), 4));
    x_MULSS(&x6_, XLD((R(7)+0x24ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x8ull), 4));
    x0_ = XLD((R(0)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x20ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0x4ull), 4));
    x1_ = XLD((R(0)+0x18ull), 4);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, XLD((R(7)+0x28ull), 4));
    x0_ = XLD((R(7)+0x30ull), 4);
    x_ADDSS(&x5_, x3_);
    x_MULSS(&x0_, XLD((R(1)+0x10ull), 4));
    x3_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x3_, XLD((R(7)+0x34ull), 4));
    x1_ = XLD((R(1)+0x18ull), 4);
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x1_, XLD((R(7)+0x38ull), 4));
    x2_ = XLD((R(7)+0x14ull), 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x0_ = XLD((R(1)), 4);
    x_ADDSS(&x6_, x5_);
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(7)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x4_ = x6_;
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    x_SUBSS(&x4_, x3_);
    if (CC_NE(&F)) { goto L_1a44723; }
    goto L_1a4445e;
L_1a4445e:
    ST64((R(7)+0x20ull), R(15));
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(15));
    ST64((R(7)+0x30ull), R(15));
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(15));
    goto L_1a4471f;
L_1a44473:
    R(0) = LD64((R(6)+0x18ull));
    R(8) = (R(14)+0x10ull);
    ST64((R(5)), R(0));
    R(9) = (R(5));
    R(0) = LD64((R(6)+0x28ull));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    ST64((R(5)+0x8ull), R(0));
    x14_ = x0_;
    R(0) = LD64((R(6)+0x38ull));
    R(2) = R(14);
    x0_ = XLDS(0x1f6daf0ull, 4);
    ST64((R(5)+0x10ull), R(0));
    R(0) = (uint32_t)(LD16((R(13)+0x10ull)));
    R(13) = LD64((R(6)+0x30ull));
    ST16((R(5)+0x18ull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(6)+0x20ull));
    ST64((R(5)+0x20ull), R(0));
    R(0) = LD64((R(6)+0x40ull));
    ST64((R(5)+0x30ull), R(0));
    R(0) = LD64((R(5)+0xffffffffffffffd8ull));
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    ST64((R(5)+0x28ull), R(13));
    R(3) = (uint32_t)(LD16((R(0)+0x12ull)));
    ST16((R(5)+0x38ull), (uint64_t)(uint16_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1a444e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a3f640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(14)+0x30ull), 4);
    R(0) = (uint32_t)(0xffffull);
    x9_ = XLD((R(14)+0x20ull), 4);
    x_XORPS(&x4_, x12_);
    x10_ = XLD((R(14)+0x24ull), 4);
    x_XORPS(&x9_, x12_);
    x11_ = XLD((R(14)+0x28ull), 4);
    x_XORPS(&x10_, x12_);
    x8_ = XLD((R(14)+0x34ull), 4);
    x_XORPS(&x11_, x12_);
    x7_ = XLD((R(14)+0x38ull), 4);
    x5_ = x4_;
    XST((R(5)+0xffffffffffffffb0ull), x9_, 4);
    x_XORPS(&x8_, x12_);
    XST((R(5)+0xffffffffffffffb4ull), x10_, 4);
    x_XORPS(&x7_, x12_);
    XST((R(5)+0xffffffffffffffb8ull), x11_, 4);
    ST32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a445b1; }
    goto L_1a44545;
L_1a44545:
    x_MULSS(&x5_, XLD((R(13)+0x1cull), 4));
    x6_ = x4_;
    x_MULSS(&x4_, XLD((R(13)+0x24ull), 4));
    x0_ = x8_;
    x_MULSS(&x6_, XLD((R(13)+0x20ull), 4));
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(13)+0x28ull), 4));
    x2_ = x7_;
    x_MULSS(&x8_, XLD((R(13)+0x30ull), 4));
    x3_ = x7_;
    x_MULSS(&x2_, XLD((R(13)+0x34ull), 4));
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x7_, XLD((R(13)+0x3cull), 4));
    x_ADDSS(&x4_, x8_);
    x_MULSS(&x1_, XLD((R(13)+0x2cull), 4));
    x_MULSS(&x3_, XLD((R(13)+0x38ull), 4));
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x4_, x7_);
    XST((R(5)+0xffffffffffffffc0ull), x5_, 4);
    x_ADDSS(&x6_, x3_);
    XST((R(5)+0xffffffffffffffc8ull), x4_, 4);
    goto L_1a445c2;
L_1a445b1:
    XST((R(5)+0xffffffffffffffc0ull), x4_, 4);
    x6_ = x8_;
    x4_ = x7_;
    XST((R(5)+0xffffffffffffffc8ull), x7_, 4);
    goto L_1a445c2;
L_1a445c2:
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    R(0) = (R(7)+0x80ull);
    x1_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    R(8) = (R(7)+0x60ull);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(15));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    x2_ = x13_;
    XST((R(5)+0xffffffffffffffc4ull), x6_, 4);
    x_MULSS(&x2_, XLD((R(14)+0x3cull), 4));
    R(1) = (R(5));
    x_MULSS(&x13_, XLD((R(14)+0x2cull), 4));
    x_XORPS(&x5_, x12_);
    XST((R(7)), x0_, 4);
    x_XORPS(&x4_, x12_);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_XORPS(&x9_, x12_);
    XST((R(7)+0x8ull), x0_, 4);
    x_XORPS(&x10_, x12_);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_XORPS(&x11_, x12_);
    XST((R(7)+0x4ull), x1_, 4);
    x_XORPS(&x6_, x12_);
    x1_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    XST((R(7)+0x10ull), x9_, 4);
    XST((R(7)+0x14ull), x10_, 4);
    XST((R(7)+0x18ull), x11_, 4);
    XST((R(7)+0x20ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    XST((R(7)+0x28ull), x0_, 4);
    XST((R(7)+0x24ull), x1_, 4);
    XST((R(7)+0x30ull), x5_, 4);
    XST((R(7)+0x34ull), x6_, 4);
    XST((R(7)+0x38ull), x4_, 4);
    XST((R(7)+0x44ull), x13_, 4);
    XST((R(7)+0x48ull), x2_, 4);
    ST32((R(7)+0x54ull), (uint64_t)(uint32_t)R(15));
    ST32((R(7)+0x4cull), (uint64_t)(uint32_t)R(15));
    ST32((R(7)+0x5cull), 0x3f800000ull);
    x0_ = XLD((R(6)+0xcull), 4);
    x1_ = XLD((R(6)+0x8ull), 4);
    x3_ = XLD((R(6)), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(6)+0x4ull), 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a446beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a3f9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = x0_;
    rt_ucomi(&F, x13_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a446d2; }
    goto L_1a446cc;
L_1a446cc:
    x_XORPS(&x13_, x13_);
    goto L_1a446db;
L_1a446d2:
    x_ADDSS(&x13_, XLDS(0x1f6d8f0ull, 4));
    goto L_1a446db;
L_1a446db:
    R(8) = (R(7)+0x20ull);
    R(2) = R(7);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x1a446ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a3fed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(7)+0x30ull);
    x6_ = x0_;
    R(2) = (R(7)+0x10ull);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1a446ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a3fed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(14)+0x4cull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x4_ = x6_;
    R(3) = LD64((R(5)+0xffffffffffffff90ull));
    x_SUBSS(&x4_, x0_);
    R(13) = LD64((R(5)+0xffffffffffffffd8ull));
    x3_ = x0_;
    R(2) = (uint32_t)(LD8((R(5)+0x300ull)));
    if (CC_NE(&F)) { goto L_1a44723; }
    goto L_1a4471f;
L_1a4471f:
    ST32((R(7)+0x5cull), (uint64_t)(uint32_t)R(15));
    goto L_1a44723;
L_1a44723:
    x_XORPS(&x1_, x1_);
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD8((R(5)+0xffffffffffffff80ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a44737; }
    goto L_1a44730;
L_1a44730:
    x1_ = x6_;
    x_XORPS(&x1_, x12_);
    goto L_1a44737;
L_1a44737:
    { uint64_t a_ = LD8((R(5)+0xffffffffffffff81ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a44741; }
    goto L_1a4473d;
L_1a4473d:
    x_ADDSS(&x1_, x3_);
    goto L_1a44741;
L_1a44741:
    R(0) = (uint32_t)(LD16((R(14)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a44754; }
    goto L_1a4474c;
L_1a4474c:
    x14_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    goto L_1a4475d;
L_1a44754:
    x_MULSS(&x14_, XLD((R(5)+0x330ull), 4));
    goto L_1a4475d;
L_1a4475d:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a44769; }
    goto L_1a44762;
L_1a44762:
    x2_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    goto L_1a4476e;
L_1a44769:
    x2_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    goto L_1a4476e;
L_1a4476e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4477c; }
    goto L_1a44772;
L_1a44772:
    x0_ = XLDS(0x1f6d8c8ull, 4);
    goto L_1a44784;
L_1a4477c:
    x0_ = XLD((R(6)+0xa4ull), 4);
    goto L_1a44784;
L_1a44784:
    x6_ = XLD((R(5)+0x318ull), 4);
    R(11) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(4)+0x88ull), x1_, 4);
    R(0) = (R(7)+0x3cull);
    x1_ = XLD((R(5)+0x328ull), 4);
    R(10) = (R(7)+0x2cull);
    XSTS((R(4)+0x80ull), x1_, 4);
    R(9) = (R(7)+0x50ull);
    x1_ = XLD((R(5)+0x320ull), 4);
    R(8) = (R(7)+0x40ull);
    XSTS((R(4)+0x78ull), x1_, 4);
    R(2) = (R(7)+0x1cull);
    x1_ = XLD((R(5)+0x310ull), 4);
    R(1) = (R(7)+0xcull);
    XSTS((R(4)+0x70ull), x14_, 4);
    XSTS((R(4)+0x68ull), x6_, 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x48ull), x13_, 4);
    XSTS((R(4)+0x40ull), x4_, 4);
    STS64((R(4)+0x38ull), R(14));
    STS64((R(4)+0x30ull), R(11));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x1a4481dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a40430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    XST((R(7)+0x58ull), x3_, 4);
    { uint64_t a_ = LD8((R(14)+0x4cull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a44832; }
    goto L_1a4482e;
L_1a4482e:
    { uint64_t a_ = LD32((R(7)+0x54ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+0x54ull), r_);
    }
    goto L_1a44832;
L_1a44832:
    { uint64_t a_ = LD8((R(14)+0x4cull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4483d; }
    goto L_1a44839;
L_1a44839:
    { uint64_t a_ = LD32((R(7)+0x54ull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+0x54ull), r_);
    }
    goto L_1a4483d;
L_1a4483d:
    { uint64_t a_ = LD8((R(14)+0x4eull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a44848; }
    goto L_1a44844;
L_1a44844:
    { uint64_t a_ = LD32((R(7)+0x54ull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+0x54ull), r_);
    }
    goto L_1a44848;
L_1a44848:
    R(2) = (uint32_t)(LD8((R(5)+0x300ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a44931; }
    goto L_1a44857;
L_1a44857:
    { uint64_t a_ = LD8((R(6)+0xb0ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a44931; }
    goto L_1a44864;
L_1a44864:
    R(0) = (uint32_t)(LD16((R(14)+0x4eull)));
    R(1) = (uint32_t)(0x400ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a44923; }
    goto L_1a44877;
L_1a44877:
    { uint64_t a_ = LD32((R(7)+0x54ull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+0x54ull), r_);
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x2_ = XLD((R(6)+0x4ull), 4);
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffff98ull)));
    x1_ = x2_;
    x0_ = x2_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_MULSS(&x0_, XLD((R(5)+R(3)*8+0x44ull), 4));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULSS(&x1_, XLD((R(5)+R(3)*8+0x40ull), 4));
    R(0) = (R(8)+0x5ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULSS(&x2_, XLD((R(5)+R(3)*8+0x48ull), 4));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    XST((R(0)+0xcull), x3_, 4);
    R(0) = (R(8)+0x8ull);
    x0_ = XLD((R(5)+R(3)*8+0x100ull), 4);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLD((R(6)+0xcull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(8));
    XST((R(12)+R(0)*8), x0_, 4);
    x0_ = XLD((R(5)+R(3)*8+0x104ull), 4);
    x_MULSS(&x0_, XLD((R(6)+0xcull), 4));
    XST((R(12)+R(1)*8+0x84ull), x0_, 4);
    x1_ = XLD((R(5)+R(3)*8+0x108ull), 4);
    x_MULSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(12)+R(1)*8+0x88ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(14)+0xcull)));
    ST32((R(12)+R(1)*8+0x8cull), (uint64_t)(uint32_t)R(0));
    goto L_1a44931;
L_1a44923:
    R(1) = (uint32_t)(0x800ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a44931; }
    goto L_1a4492d;
L_1a4492d:
    { uint64_t a_ = LD32((R(7)+0x54ull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+0x54ull), r_);
    }
    goto L_1a44931;
L_1a44931:
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff9cull)));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x1_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+0x98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a4494full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a44210; }
    goto L_1a44955;
L_1a44955:
    x14_ = XLDS((R(4)+0x340ull), 16);
    x13_ = XLDS((R(4)+0x350ull), 16);
    x11_ = XLDS((R(4)+0x370ull), 16);
    x10_ = XLDS((R(4)+0x380ull), 16);
    x9_ = XLDS((R(4)+0x390ull), 16);
    x8_ = XLDS((R(4)+0x3a0ull), 16);
    x7_ = XLDS((R(4)+0x3b0ull), 16);
    goto L_1a44993;
L_1a44993:
    R(0) = (uint32_t)(LD32((R(6)+0x98ull)));
    x15_ = XLDS((R(4)+0x330ull), 16);
    x12_ = XLDS((R(4)+0x360ull), 16);
    R(12) = LDS64((R(4)+0x3e0ull));
    R(7) = LDS64((R(4)+0x418ull));
    goto L_1a449bf;
L_1a449bd:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a449bf;
L_1a449bf:
    R(13) = LDS64((R(4)+0x3d8ull));
    R(14) = LDS64((R(4)+0x3d0ull));
    goto L_1a449cf;
L_1a449cf:
    x6_ = XLDS((R(4)+0x3c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x3e8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a449f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a449f0:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(8));
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffee8ull);
    { uint64_t a_ = R(4), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)));
    R(0) = (uint32_t)(LD16((R(1)+0x5cull)));
    R(8) = LD64((R(1)+0x8ull));
    R(9) = LD64((R(1)+0x50ull));
    R(10) = LD64((R(5)+0x150ull));
    ST64((R(5)+0x20ull), R(2));
    R(1) = (R(0)+R(0)*8);
    R(2) = LD64((R(2)+0xb0ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST32((R(10)), 0x0ull);
    R(10) = (uint32_t)(0x1ull);
    STS64((R(4)+0x68ull), R(2));
    R(15) = (uint32_t)((uint64_t)(uint16_t)R(10));
    R(3) = (uint32_t)(LD16((R(2))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(8));
    R(0) = (R(1)+R(9));
    STS16((R(4)+0x48ull), (uint64_t)(uint16_t)R(3));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(2));
    STS16((R(4)+0x42ull), (uint64_t)(uint16_t)R(10));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a45452; }
    goto L_1a44a73;
L_1a44a73:
    x4_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(8)+0xf8ull);
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    R(8) = (R(9)+0x63ull);
    ST64((R(11)+0xffffffffffffffc8ull), R(14));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    R(14) = (R(0)+0x98ull);
    x7_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(11)+0x20ull), R(6));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(11)+0xffffffffffffffd0ull), R(13));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(3));
    XST((R(11)+0xffffffffffffff38ull), x14_, 16);
    XST((R(11)+0xffffffffffffff28ull), x15_, 16);
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x58ull), R(2));
    STS64((R(4)+0x78ull), R(8));
    ST64((R(5)+0xffffffffffffff80ull), R(9));
    goto L_1a44b11;
L_1a44b11:
    R(7) = LD64((R(2)+0xffffffffffffffa8ull));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(15));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a44b82; }
    goto L_1a44b24;
L_1a44b24:
    R(1) = LD64((R(2)));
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
    goto L_1a44b40;
L_1a44b40:
    R(1) = (R(1)+0x40ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a44b4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a44b40; }
    goto L_1a44b4d;
L_1a44b4d:
    R(2) = (R(9)+R(14));
    R(0) = R(2);
    R(1) = (R(8)+R(14));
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
    goto L_1a44b70;
L_1a44b70:
    R(2) = (R(2)+0x40ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a44b7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a44b70; }
    goto L_1a44b7d;
L_1a44b7d:
    R(2) = LDS64((R(4)+0x58ull));
    goto L_1a44b82;
L_1a44b82:
    R(3) = (uint32_t)(LD8((R(7)+0x149ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a44b99; }
    goto L_1a44b8d;
L_1a44b8d:
    { uint64_t a_ = LD8((R(7)+0x148ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4539f; }
    goto L_1a44b99;
L_1a44b99:
    x12_ = XLD((R(14)+0xfffffffffffffff4ull), 4);
    x_XORPS(&x14_, x14_);
    rt_ucomi(&F, x12_.f[0], (x14_).f[0]);
    if (CC_E(&F)) { goto L_1a44bfe; }
    goto L_1a44ba9;
L_1a44ba9:
    x3_ = XLD((R(14)), 4);
    R(0) = (R(5)+0xfffffffffffffffcull);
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
    XST((R(5)), x0_, 4);
    XST((R(5)+0x4ull), x0_, 4);
    XST((R(5)+0xfffffffffffffffcull), x1_, 4);
    XST((R(5)+0x8ull), x3_, 4);
    goto L_1a44c0d;
L_1a44bfe:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0x28ull);
    XST((R(5)+0x28ull), x0_, 16);
    goto L_1a44c0d;
L_1a44c0d:
    { uint64_t a_ = LD8((R(7)+0x148ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x8_ = XLD((R(14)), 4);
    x15_ = XLD((R(0)+0xcull), 4);
    x0_ = x8_;
    x4_ = XLD((R(14)+0xfffffffffffffff8ull), 4);
    x5_ = XLD((R(14)+0xfffffffffffffffcull), 4);
    x1_ = x4_;
    x11_ = XLD((R(0)), 4);
    x3_ = x4_;
    x9_ = XLD((R(0)+0x4ull), 4);
    x6_ = x11_;
    x10_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x6_, x7_);
    x_MULSS(&x0_, x6_);
    x_XORPS(&x9_, x7_);
    STS32((R(4)+0x50ull), 0x0ull);
    x_XORPS(&x10_, x7_);
    x_MULSS(&x3_, x15_);
    x_MULSS(&x1_, x10_);
    x7_ = x12_;
    x_MULSS(&x7_, x15_);
    x2_ = x5_;
    x_MULSS(&x2_, x15_);
    x_ADDSS(&x7_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x7_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x5_, x10_);
    x_SUBSS(&x7_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x0_);
    XST((R(5)+0x10ull), x7_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x12_, x6_);
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x8_, x15_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0x14ull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x9_);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x8_, x12_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(7)+0x154ull), 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x_SUBSS(&x8_, x4_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLD((R(7)+0x150ull), 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLD((R(7)+0x158ull), 4);
    x_SUBSS(&x8_, x5_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    XST((R(5)+0x18ull), x2_, 4);
    XST((R(5)+0x1cull), x8_, 4);
    if (CC_E(&F)) { goto L_1a44d75; }
    goto L_1a44d3b;
L_1a44d3b:
    R(9) = (R(4)+0x50ull);
    R(8) = (R(5)+0xffffffffffffff98ull);
    R(2) = (R(5)+0x10ull);
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0x1a44d51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bcbe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a44d75; }
    goto L_1a44d55;
L_1a44d55:
    rt_ucomi(&F, x14_.f[0], (XLD((R(7)+0x140ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(5)+0x120ull), (uint64_t)(uint8_t)R(0));
    if (CC_B(&F)) { goto L_1a44d71; }
    goto L_1a44d67;
L_1a44d67:
    rt_ucomi(&F, x14_.f[0], (XLD((R(7)+0x144ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a44d7d; }
    goto L_1a44d71;
L_1a44d71:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a44d7f;
L_1a44d75:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST8((R(5)+0x120ull), (uint64_t)(uint8_t)R(0));
    goto L_1a44d7d;
L_1a44d7d:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a44d7f;
L_1a44d7f:
    rt_ucomi(&F, x15_.f[0], (XLDS(0x1f6e1d0ull, 4)).f[0]);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(1));
    x5_ = XLD((R(14)+0xffffffffffffffe4ull), 4);
    x12_ = XLDS(0x1f6dca8ull, 4);
    x6_ = x5_;
    x4_ = XLD((R(14)+0xffffffffffffffe0ull), 4);
    x3_ = XLD((R(14)+0xffffffffffffffdcull), 4);
    x0_ = x4_;
    x10_ = XLD((R(14)+0xffffffffffffffd8ull), 4);
    x13_ = x3_;
    x7_ = XLDS(0x1f70010ull, 4);
    x2_ = x10_;
    x_MULSS(&x0_, x14_);
    x1_ = x10_;
    x_MULSS(&x13_, x14_);
    x_MULSS(&x10_, x14_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x2_, x12_);
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x2_, x13_);
    x_SUBSS(&x13_, x0_);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, x14_);
    x14_ = x4_;
    x_MULSS(&x14_, x12_);
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x14_, x10_);
    x_MULSS(&x13_, x5_);
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x3_;
    x_MULSS(&x14_, x5_);
    x_MULSS(&x3_, x12_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x13_, x1_);
    x_SUBSS(&x10_, x3_);
    x_ADDSS(&x14_, x6_);
    XST((R(5)+0xffffffffffffffe0ull), x13_, 4);
    x_MULSS(&x10_, x5_);
    x_ADDSS(&x14_, x0_);
    x_ADDSS(&x10_, x6_);
    XST((R(5)+0xffffffffffffffe4ull), x14_, 4);
    x_ADDSS(&x10_, x4_);
    x4_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xffffffffffffffe8ull), x10_, 4);
    if (CC_NE(&F)) { goto L_1a44e8a; }
    goto L_1a44e71;
L_1a44e71:
    rt_ucomi(&F, x11_.f[0], (XLDS(0x1e61018ull, 4)).f[0]);
    x_SQRTSS(&x11_, XLDS(0x1f6e0e4ull, 4));
    if (CC_AE(&F)) { goto L_1a44e94; }
    goto L_1a44e84;
L_1a44e84:
    x_XORPS(&x11_, x7_);
    goto L_1a44e94;
L_1a44e8a:
    x_ADDSS(&x15_, x4_);
    x_DIVSS(&x11_, x15_);
    goto L_1a44e94;
L_1a44e94:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a44ec9; }
    goto L_1a44e98;
L_1a44e98:
    x0_ = XLD((R(7)+0x164ull), 4);
    x1_ = XLD((R(7)+0x160ull), 4);
    x2_ = x1_;
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_SUBSS(&x0_, x1_);
    x_DIVSS(&x2_, x0_);
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_1a44ec9; }
    goto L_1a44ec4;
L_1a44ec4:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a44ecc;
L_1a44ec9:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a44ecc;
L_1a44ecc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a44f04; }
    goto L_1a44ed0;
L_1a44ed0:
    x0_ = XLD((R(7)+0x164ull), 4);
    x1_ = XLD((R(7)+0x15cull), 4);
    x_XORPS(&x0_, x7_);
    x2_ = x1_;
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_SUBSS(&x0_, x1_);
    x_DIVSS(&x2_, x0_);
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a44f04; }
    goto L_1a44eff;
L_1a44eff:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a44f07;
L_1a44f04:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a44f07;
L_1a44f07:
    R(6) = (uint32_t)((R(12)+R(13)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a4538c; }
    goto L_1a44f17;
L_1a44f17:
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    R(0) = LDS64((R(4)+0x58ull));
    R(8) = LD64((R(5)+0x128ull));
    R(3) = (R(1)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(5)+0x20ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(5)+0x130ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(3)), R(1));
    R(0) = (uint32_t)(LD16((R(0)+0xffffffffffffffb0ull)));
    ST16((R(3)+0x10ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    ST64((R(3)+0x8ull), R(1));
    ST16((R(3)+0x12ull), (uint64_t)(uint16_t)R(15));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(0)+R(0)*4));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(1)+0xb0ull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(15) = (uint32_t)((R(1)+0xcfull));
    ST16((R(3)+0x1eull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(2) = LD64((R(8)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a44f9c; }
    goto L_1a44f83;
L_1a44f83:
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(1) = (uint32_t)((R(0)+R(15)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a44f9c; }
    goto L_1a44f93;
L_1a44f93:
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(8)+0x10ull), (uint64_t)(uint32_t)R(1));
    goto L_1a44fba;
L_1a44f9c:
    R(2) = LD64((R(5)+0x158ull));
    R(1) = LD64((R(8)));
    R(4) -= 8; STS64(R(4), 0x1a44fabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a0af30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x128ull));
    ST64((R(8)+0x8ull), R(0));
    ST32((R(8)+0x10ull), (uint64_t)(uint32_t)R(15));
    goto L_1a44fba;
L_1a44fba:
    ST64((R(3)+0x20ull), R(0));
    R(15) = (R(0)+0xb0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x28ull), R(1));
    ST8((R(0)+0x1ull), (uint64_t)(uint8_t)R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST8((R(0)), 0x4ull);
    ST8((R(0)+0x2ull), (uint64_t)(uint8_t)R(1));
    ST32((R(0)+0x2cull), 0x3f800000ull);
    ST32((R(0)+0x3cull), 0x3f800000ull);
    ST32((R(0)+0x40ull), 0xbf800000ull);
    ST32((R(0)+0x44ull), 0xbf800000ull);
    ST64((R(0)+0x20ull), R(1));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    ST64((R(0)+0x30ull), R(1));
    ST32((R(0)+0x38ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(5)+0x120ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a45291; }
    goto L_1a4500d;
L_1a4500d:
    x5_ = XLD((R(14)+0xffffffffffffffc8ull), 4);
    R(0) = (R(5)+0xffffffffffffffa8ull);
    x6_ = XLD((R(14)+0xffffffffffffffc4ull), 4);
    x7_ = x5_;
    x2_ = XLD((R(14)+0xffffffffffffffc0ull), 4);
    x1_ = x6_;
    x15_ = XLD((R(14)+0xffffffffffffffbcull), 4);
    x0_ = x2_;
    x4_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x3_ = x15_;
    x8_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    R(9) = R(15);
    x9_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    R(8) = (uint32_t)(LDS32((R(4)+0x44ull)));
    R(2) = LDS64((R(4)+0x60ull));
    R(1) = LDS64((R(4)+0x68ull));
    x_MULSS(&x4_, x12_);
    x_MULSS(&x8_, x12_);
    x_MULSS(&x9_, x12_);
    x12_ = x2_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x3_, x8_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x12_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x1_);
    x1_ = x15_;
    x_MULSS(&x12_, x5_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x12_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x15_, x4_);
    x_ADDSS(&x12_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x1_, x3_);
    XST((R(5)+0xffffffffffffffa8ull), x12_, 4);
    x_SUBSS(&x15_, x2_);
    XST((R(5)+0x120ull), x12_, 4);
    x12_ = x6_;
    x_MULSS(&x12_, x8_);
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x15_, x5_);
    x0_ = x7_;
    x_MULSS(&x7_, x9_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x12_, x5_);
    x_ADDSS(&x15_, x7_);
    x_ADDSS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x15_, x6_);
    x6_ = XLD((R(5)+0x140ull), 4);
    XSTS((R(4)+0x30ull), x6_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(0));
    x_ADDSS(&x12_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x15_, 4);
    XST((R(5)+0xffffffffffffffacull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x1a45158ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a3f3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(4)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)(0x1ull);
    if (CC_E(&F)) { goto L_1a45299; }
    goto L_1a45168;
L_1a45168:
    x1_ = XLD((R(5)+0x120ull), 4);
    x0_ = x12_;
    x5_ = XLDS(0x1f6db88ull, 4);
    x4_ = x1_;
    x3_ = x15_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x14_);
    x_MULSS(&x4_, x10_);
    x_MULSS(&x3_, x14_);
    x_MULSS(&x12_, x13_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x15_, x13_);
    x_SUBSS(&x12_, x1_);
    x_SUBSS(&x4_, x15_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x1_ = x12_;
    x2_ = x4_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1e61018ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a4520d; }
    goto L_1a451d7;
L_1a451d7:
    x_XORPS(&x0_, x0_);
    R(0) = (R(5)+0xffffffffffffffb8ull);
    x_SQRTSS(&x0_, x2_);
    x2_ = x5_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x12_);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 4);
    goto L_1a45220;
L_1a4520d:
    ST64((R(5)+0xffffffffffffffc4ull), 0x0ull);
    R(0) = (R(5)+0xffffffffffffffc4ull);
    ST32((R(5)+0xffffffffffffffccull), 0x0ull);
    goto L_1a45220;
L_1a45220:
    x1_ = XLD((R(0)+0x4ull), 4);
    R(9) = (R(15)+0xa0ull);
    x0_ = XLD((R(0)), 4);
    R(8) = (uint32_t)(LDS32((R(4)+0x44ull)));
    R(2) = LDS64((R(4)+0x60ull));
    R(1) = LDS64((R(4)+0x68ull));
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    x1_ = x5_;
    x_DIVSS(&x1_, x6_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XSTS((R(4)+0x38ull), x1_, 4);
    x1_ = XLD((R(7)+0x140ull), 4);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLD((R(7)+0x144ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a4528aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a3f750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)(0x2ull);
    goto L_1a45299;
L_1a45291:
    x6_ = XLD((R(5)+0x140ull), 4);
    goto L_1a45299;
L_1a45299:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(12) = (uint32_t)(LDS32((R(4)+0x44ull)));
    if (CC_E(&F)) { goto L_1a452ee; }
    goto L_1a452a3;
L_1a452a3:
    x0_ = XLD((R(7)+0x15cull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = LDS64((R(4)+0x60ull));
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
    R(0) = (R(5)+0xffffffffffffffe0ull);
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a452ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a3f3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_1a452ee;
L_1a452ee:
    x7_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a45362; }
    goto L_1a452fb;
L_1a452fb:
    x0_ = XLD((R(7)+0x160ull), 4);
    x_XORPS(&x13_, x7_);
    R(2) = LDS64((R(4)+0x60ull));
    x_SUBSS(&x0_, x11_);
    R(1) = LDS64((R(4)+0x68ull));
    x_XORPS(&x14_, x7_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_XORPS(&x10_, x7_);
    XSTS((R(4)+0x30ull), x6_, 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(5)+0xfffffffffffffff0ull), x13_, 4);
    x_MULSS(&x0_, XLDS(0x1f6e20cull, 4));
    R(9) = (R(0)+R(0)*4);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    XST((R(5)+0xfffffffffffffff4ull), x14_, 4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    XSTS((R(4)+0x28ull), x0_, 4);
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xfffffffffffffff8ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x1a45362ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a3f3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a45362;
L_1a45362:
    R(2) = (uint32_t)(LD16((R(3)+0x1eull)));
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(5)+0x150ull));
    x4_ = XLDS(0x1f6db88ull, 4);
    R(15) = (uint32_t)(LDS16((R(4)+0x42ull)));
    ST8((R(1)+R(2)*8), 0x0ull);
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)), r_);
    }
    goto L_1a4538c;
L_1a4538c:
    R(9) = LD64((R(5)+0xffffffffffffff80ull));
    R(8) = LDS64((R(4)+0x78ull));
    R(10) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(2) = LDS64((R(4)+0x58ull));
    goto L_1a4539f;
L_1a4539f:
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x54ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS16((R(4)+0x42ull), (uint64_t)(uint16_t)R(15));
    STS64((R(4)+0x58ull), R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = LDS16((R(4)+0x48ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a453bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a44b11; }
    goto L_1a453c2;
L_1a453c2:
    R(0) = (uint32_t)(LDS32((R(4)+0x4cull)));
    x15_ = XLDS((R(4)+0x140ull), 16);
    x14_ = XLDS((R(4)+0x150ull), 16);
    x13_ = XLDS((R(4)+0x160ull), 16);
    x12_ = XLDS((R(4)+0x170ull), 16);
    x11_ = XLDS((R(4)+0x180ull), 16);
    x10_ = XLDS((R(4)+0x190ull), 16);
    x9_ = XLDS((R(4)+0x1a0ull), 16);
    x8_ = XLDS((R(4)+0x1b0ull), 16);
    x7_ = XLDS((R(4)+0x1c0ull), 16);
    x6_ = XLDS((R(4)+0x1d0ull), 16);
    R(14) = LDS64((R(4)+0x1e0ull));
    R(13) = LDS64((R(4)+0x1e8ull));
    R(12) = LDS64((R(4)+0x1f0ull));
    R(7) = LDS64((R(4)+0x1f8ull));
    R(6) = LDS64((R(4)+0x238ull));
    { uint64_t a_ = R(4), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1a45452:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a45460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x2_ = c->x[2], x6_ = c->x[6];
L_1a45460:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1))));
    R(6) = R(8);
    R(8) = (uint32_t)(LD16((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a454c7; }
    goto L_1a45479;
L_1a45479:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (R(9)+R(9)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    STS64((R(4)+0x48ull), R(7));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = XLDS((R(4)+0x60ull), 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1a454a0;
L_1a454a0:
    x2_ = x6_;
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a454aeull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[6] = x6_; F_1a454d0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x1a454b6ull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_1a454a0; }
    goto L_1a454b8;
L_1a454b8:
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(7) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_1a454c7;
L_1a454c7:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_1a454d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a454d0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd78ull);
    { uint64_t a_ = R(4), b_ = 0x380ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(1)+0x20ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a460c9; }
    goto L_1a454ef;
L_1a454ef:
    R(8) = LD64((R(1)));
    x_XORPS(&x1_, x1_);
    R(9) = LD64((R(1)+0x8ull));
    XST((R(5)+0x290ull), x2_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x10ull), 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(9)), 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)+0x10ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1d3a990ull, 16);
    XST((R(5)+0x150ull), x0_, 16);
    x_ANDPS(&x8_, x10_);
    x0_ = XLD((R(8)), 16);
    x_ANDPS(&x7_, x10_);
    x_ANDPS(&x0_, x10_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_ANDPS(&x9_, x10_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    R(1) = (uint32_t)(LD32((R(1)+0x18ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x10ull), x8_, 16);
    R(2) = (R(11)+0xb0ull);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    x0_ = XLD((R(0)+0x24ull), 4);
    x2_ = XLD((R(0)+0x20ull), 4);
    x3_ = XLD((R(0)+0x1cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x30ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x2cull), 4);
    XST((R(5)+0x20ull), x3_, 16);
    x3_ = XLD((R(0)+0x28ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(0)+0x38ull), 4);
    XST((R(5)+0x10ull), x3_, 16);
    x3_ = XLD((R(0)+0x34ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x24ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(1)+0x20ull), 4);
    XST((R(5)+0x30ull), x3_, 16);
    x3_ = XLD((R(1)+0x1cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x30ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(1)+0x2cull), 4);
    XST((R(5)+0x50ull), x3_, 16);
    x3_ = XLD((R(1)+0x28ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(1)+0x38ull), 4);
    XST((R(5)+0x40ull), x3_, 16);
    x3_ = XLD((R(1)+0x34ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(11)+0xcull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x60ull), x3_, 16);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    x3_ = XLD((R(0)), 16);
    x5_ = XLD((R(11)+0x20ull), 16);
    x4_ = x3_;
    x6_ = XLD((R(11)+0x30ull), 16);
    x_ANDPS(&x4_, x10_);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x5_, x10_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x_ANDPS(&x6_, x10_);
    x0_ = XLD((R(11)+0x1cull), 4);
    x15_ = x4_;
    XST((R(5)+0x290ull), x0_, 4);
    x1_ = x4_;
    x0_ = XLD((R(5)+0x290ull), 4);
    x11_ = x6_;
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(11)+0x3cull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(11)+0x44ull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    ST32((R(5)+0x290ull), 0xbf000000ull);
    x_SHUFPS(&x15_, x4_, 201);
    x_SHUFPS(&x1_, x4_, 210);
    x_SHUFPS(&x3_, x3_, 255);
    x2_ = x0_;
    ST32((R(5)+0x2a8ull), 0x40000000ull);
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x11_, x6_, 210);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 210);
    x_MULPS(&x15_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x290ull), 0xbf000000ull);
    x_SUBPS(&x15_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 201);
    x_MULPS(&x15_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x15_, x3_);
    x3_ = XLD((R(1)), 16);
    x4_ = x3_;
    x_SHUFPS(&x3_, x3_, 255);
    x_ANDPS(&x4_, x10_);
    x_ADDPS(&x15_, x0_);
    x0_ = XLD((R(5)+0x2a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x2a8ull), 0x40000000ull);
    x_MULPS(&x15_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x6_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x11_, x0_);
    x_SUBPS(&x11_, x1_);
    x0_ = XLD((R(5)+0x290ull), 4);
    x12_ = XLD((R(11)+0x70ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = XLD((R(8)+0x20ull), 16);
    x_MULPS(&x11_, x3_);
    x_ANDPS(&x1_, x10_);
    x_MULPS(&x3_, x3_);
    XSTS((R(4)+0x70ull), x1_, 16);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(9)+0x20ull), 16);
    x_ANDPS(&x2_, x10_);
    XSTS((R(4)+0x60ull), x2_, 16);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x0_, x4_);
    x4_ = XLD((R(11)+0x90ull), 16);
    x_ADDPS(&x11_, x3_);
    x13_ = x4_;
    x3_ = XLD((R(11)+0x80ull), 16);
    x_ANDPS(&x13_, x10_);
    XST((R(5)+0x90ull), x13_, 16);
    x_ADDPS(&x11_, x0_);
    x0_ = XLD((R(5)+0x2a8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x11_, x0_);
    x0_ = XLD((R(8)+0x30ull), 16);
    x_ANDPS(&x0_, x10_);
    x_ADDPS(&x0_, x15_);
    x_SUBPS(&x0_, x5_);
    x5_ = XLD((R(11)+0xa0ull), 16);
    x14_ = x5_;
    x_ANDPS(&x14_, x10_);
    XSTS((R(4)+0x50ull), x14_, 16);
    XST((R(5)+0x110ull), x0_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    x_ANDPS(&x0_, x10_);
    x_ADDPS(&x0_, x11_);
    x_SUBPS(&x0_, x6_);
    x6_ = XLD((R(11)+0x50ull), 16);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 201);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 255);
    x_ANDPS(&x6_, x10_);
    XST((R(5)+0x80ull), x0_, 16);
    x_SHUFPS(&x11_, x11_, 210);
    XST((R(5)), x11_, 16);
    x11_ = XLD((R(11)+0x60ull), 16);
    x0_ = x11_;
    x_SHUFPS(&x15_, x15_, 210);
    x_SHUFPS(&x0_, x11_, 255);
    x_ANDPS(&x11_, x10_);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 255);
    x_ANDPS(&x12_, x10_);
    XST((R(5)+0xd0ull), x0_, 16);
    x0_ = x3_;
    x_ANDPS(&x0_, x10_);
    XST((R(5)+0x1d0ull), x15_, 16);
    XST((R(5)+0x70ull), x0_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    XST((R(5)+0xa0ull), x11_, 16);
    XST((R(5)+0xc0ull), x12_, 16);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDPS(&x0_, x1_);
    x_SHUFPS(&x3_, x3_, 255);
    x_SHUFPS(&x4_, x4_, 255);
    x_SHUFPS(&x5_, x5_, 255);
    XSTS((R(4)), x0_, 16);
    x0_ = x2_;
    x1_ = XLDS((R(4)), 16);
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x1_, x3_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, XLDS((R(4)+0x70ull), 16));
    XSTS((R(4)), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x_SUBPS(&x3_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x4_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, XLDS((R(4)+0x70ull), 16));
    XST((R(5)+0xf0ull), x3_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x_SUBPS(&x3_, x0_);
    x_ADDPS(&x3_, x5_);
    XST((R(5)+0xe0ull), x3_, 16);
    { uint64_t a_ = LD8((R(11)+0x1ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a45ff4; }
    goto L_1a45a0f;
L_1a45a0f:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x4_, x4_);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x120ull), x0_, 16);
    goto L_1a45a44;
L_1a45a40:
    x6_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    goto L_1a45a44;
L_1a45a44:
    x0_ = XLD((R(2)+0x5cull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLD((R(2)+0x1cull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    x13_ = XLD((R(2)), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x13_, x10_);
    x14_ = XLD((R(2)+0x10ull), 16);
    x1_ = x13_;
    R(0) = (uint32_t)(LD32((R(2)+0x54ull)));
    x_ANDPS(&x14_, x10_);
    XST((R(5)+0x160ull), x0_, 16);
    x2_ = x14_;
    x0_ = XLD((R(2)+0x50ull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x3_ = XLD((R(5)+0x290ull), 4);
    x0_ = XLD((R(2)+0x40ull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x140ull), x0_, 16);
    x0_ = XLD((R(2)+0x3cull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x1a0ull), x0_, 16);
    x0_ = XLD((R(2)+0x4cull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x190ull), x0_, 16);
    x0_ = XLD((R(2)+0x2cull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(2)+0x48ull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x1b0ull), x0_, 16);
    x0_ = XLD((R(2)+0x44ull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x1c0ull), x0_, 16);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 201);
    x_MULPS(&x0_, x15_);
    x_SHUFPS(&x1_, x13_, 210);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_SHUFPS(&x2_, x14_, 210);
    x_MULPS(&x2_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_SHUFPS(&x3_, x3_, 0);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(5)+0x170ull), x3_, 16);
    x_ANDPS(&x0_, x10_);
    x_ADDPS(&x1_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 201);
    x_MULPS(&x0_, XLD((R(5)), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_ANDPS(&x0_, x10_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(2)+0xcull), 4);
    XST((R(5)+0x290ull), x0_, 4);
    x15_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x15_, x15_, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a45c0d; }
    goto L_1a45beb;
L_1a45beb:
    ST32((R(5)+0x290ull), 0x7f7fffffull);
    x3_ = x4_;
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    goto L_1a45c17;
L_1a45c0d:
    x0_ = x4_;
    x_SUBPS(&x0_, x3_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    goto L_1a45c17;
L_1a45c17:
    x11_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x12_ = x2_;
    x_MULPS(&x0_, XLD((R(5)+0x20ull), 16));
    x_SHUFPS(&x11_, x1_, 85);
    x_MULPS(&x11_, XLD((R(5)+0x10ull), 16));
    x_SHUFPS(&x12_, x2_, 85);
    x_MULPS(&x12_, XLD((R(5)+0x40ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDPS(&x11_, x0_);
    x_MULPS(&x1_, XLD((R(5)+0x30ull), 16));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(5)+0x50ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x11_, x1_);
    x_MULPS(&x2_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x12_, x0_);
    x_ADDPS(&x12_, x2_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a45d73; }
    goto L_1a45c71;
L_1a45c71:
    x1_ = x12_;
    x0_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x70ull), 16));
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x1_, x0_);
    x5_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x5_, x1_, 85);
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(5)+0xa0ull), 16));
    x_ADDPS(&x5_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x5_, XLD((R(5)+0x80ull), 16));
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x4_, x1_, 85);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = x11_;
    x_MULPS(&x0_, XLD((R(5)+0xc0ull), 16));
    x_ADDPS(&x4_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0xb0ull), 16));
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x3_, x1_, 85);
    x_SHUFPS(&x0_, x1_, 0);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(5)+0xa0ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x6_);
    x_MULPS(&x3_, XLD((R(5)+0xd0ull), 16));
    x2_ = x3_;
    x_MULPS(&x2_, XLD((R(5)+0xc0ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, XLD((R(5)+0x70ull), 16));
    x_MULPS(&x5_, XLDS((R(4)), 16));
    x_SUBPS(&x11_, x2_);
    x2_ = x3_;
    x_MULPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0xe0ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x3_, x5_);
    x_SUBPS(&x12_, x2_);
    x_SUBPS(&x15_, x3_);
    goto L_1a45d73;
L_1a45d73:
    x0_ = x12_;
    x3_ = x12_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x6_ = x11_;
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_MULPS(&x6_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x10_ = x0_;
    x_SHUFPS(&x10_, x0_, 78);
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x3_, x12_);
    x_MULPS(&x6_, x11_);
    x0_ = x11_;
    x_MULPS(&x0_, XLDS((R(4)+0x70ull), 16));
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x9_ = x0_;
    x_SHUFPS(&x9_, x0_, 78);
    x_ADDPS(&x9_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, XLD((R(5)+0x100ull), 16));
    x8_ = x0_;
    x_SHUFPS(&x8_, x0_, 78);
    x_ADDPS(&x8_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, XLD((R(5)+0x110ull), 16));
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 78);
    x_ADDPS(&x7_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x4_ = x2_;
    x_SHUFPS(&x4_, x2_, 177);
    x_ADDPS(&x4_, x2_);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 85);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x6_, x6_, 170);
    x0_ = x5_;
    x3_ = x7_;
    x_SHUFPS(&x0_, x5_, 177);
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x0_, x5_);
    x5_ = XLD((R(5)+0x120ull), 16);
    x_ADDPS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_SHUFPS(&x3_, x7_, 177);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_SUBPS(&x4_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = x1_;
    x1_ = x12_;
    x_MULPS(&x1_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x4_, x2_);
    x2_ = x11_;
    x_MULPS(&x2_, XLDS((R(4)+0x20ull), 16));
    x_CMPPS(&x0_, x4_, 1);
    x_DIVPS(&x5_, x4_);
    x_ANDPS(&x5_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x2_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ADDPS(&x3_, x7_);
    x0_ = x8_;
    x7_ = XLDS((R(4)+0x20ull), 16);
    x1_ = x9_;
    x_SHUFPS(&x0_, x8_, 177);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x_ADDPS(&x0_, x8_);
    x_SHUFPS(&x1_, x9_, 177);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x_ADDPS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x_XORPS(&x4_, x4_);
    x_SUBPS(&x3_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 177);
    x_ADDPS(&x0_, x10_);
    x10_ = XLDS(0x1d3a990ull, 16);
    x_ADDPS(&x3_, x15_);
    x15_ = XLD((R(5)+0x1d0ull), 16);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x140ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x150ull), 16));
    x_MULPS(&x1_, XLD((R(5)+0x130ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x3_, XLD((R(5)+0x160ull), 16));
    x_MINPS(&x3_, XLD((R(5)+0x170ull), 16));
    x_MAXPS(&x3_, x0_);
    x0_ = x2_;
    x_ADDPS(&x3_, XLD((R(5)+0x140ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLD((R(5)+0x190ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x1a0ull), 16));
    x_MULPS(&x3_, x5_);
    x_MULPS(&x5_, XLD((R(5)+0x180ull), 16));
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x0_);
    x_MINPS(&x3_, XLD((R(5)+0x1b0ull), 16));
    x_MAXPS(&x3_, XLD((R(5)+0x1c0ull), 16));
    x1_ = x3_;
    XST((R(2)+0x4cull), x3_, 4);
    x_SUBPS(&x1_, XLD((R(5)+0x190ull), 16));
    R(0) = (uint32_t)(LD8((R(11)+0x1ull)));
    { uint64_t a_ = R(2), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x6_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XSTS((R(4)+0x40ull), x6_, 16);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x8_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    XSTS((R(4)+0x10ull), x8_, 16);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x9_, x1_);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a45fecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a45a40; }
    goto L_1a45ff2;
L_1a45ff2:
    goto L_1a45ff9;
L_1a45ff4:
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_1a45ff9;
L_1a45ff9:
    x15_ = XLDS((R(4)+0x2e0ull), 16);
    x0_ = x6_;
    x14_ = XLDS((R(4)+0x2f0ull), 16);
    x13_ = XLDS((R(4)+0x300ull), 16);
    x12_ = XLDS((R(4)+0x310ull), 16);
    x11_ = XLDS((R(4)+0x320ull), 16);
    x10_ = XLDS((R(4)+0x330ull), 16);
    XST((R(8)), x6_, 4);
    x_SHUFPS(&x0_, x6_, 85);
    XST((R(8)+0x4ull), x0_, 4);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x6_, x6_, 170);
    XST((R(8)+0x8ull), x6_, 4);
    x6_ = XLDS((R(4)+0x370ull), 16);
    XST((R(8)+0x14ull), x0_, 4);
    x0_ = x8_;
    XST((R(8)+0x10ull), x7_, 4);
    x_SHUFPS(&x0_, x8_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    XST((R(8)+0x18ull), x7_, 4);
    x7_ = XLDS((R(4)+0x360ull), 16);
    XST((R(9)), x8_, 4);
    XST((R(9)+0x4ull), x0_, 4);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    x_SHUFPS(&x8_, x8_, 170);
    XST((R(9)+0x8ull), x8_, 4);
    x8_ = XLDS((R(4)+0x350ull), 16);
    XST((R(9)+0x10ull), x9_, 4);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(9)+0x18ull), x9_, 4);
    x9_ = XLDS((R(4)+0x340ull), 16);
    XST((R(9)+0x14ull), x0_, 4);
    goto L_1a460c9;
L_1a460c9:
    { uint64_t a_ = R(4), b_ = 0x380ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a460e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_1a460e0:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(1))));
    R(14) = R(8);
    R(6) = (uint32_t)(LD16((R(1)+0x4ull)));
    R(5) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a461a5; }
    goto L_1a4610b;
L_1a4610b:
    STS64((R(4)+0x50ull), R(7));
    R(1) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(7) = (R(2)+0x20ull);
    STS64((R(4)+0x58ull), R(12));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x60ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)((R(15)+0x60ull));
    goto L_1a46130;
L_1a46130:
    R(1) = (R(3)+R(3)*2);
    x2_ = x6_;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = R(14);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a46146ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; F_1a454d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = LD64((R(7)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4618c; }
    goto L_1a4614e;
L_1a4614e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (R(8)+0xb0ull);
    { uint64_t a_ = LD8((R(8)+0x1ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a4618c; }
    goto L_1a4615e;
L_1a4615e:
    { uint64_t a_ = LD8((R(8))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = (uint32_t)(0xa0ull);
    if (CC_E(&F)) {
    R(9) = R(12);
    }
    goto L_1a46170;
L_1a46170:
    { uint64_t a_ = LD8((R(1)+0x54ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a4617e; }
    goto L_1a4617a;
L_1a4617a:
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(15));
    goto L_1a4617e;
L_1a4617e:
    R(0) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x1a4618aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a46170; }
    goto L_1a4618c;
L_1a4618c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x1a46194ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a46130; }
    goto L_1a46196;
L_1a46196:
    R(15) = LDS64((R(4)+0x60ull));
    R(12) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x50ull));
    goto L_1a461a5;
L_1a461a5:
    R(3) = LDS64((R(4)+0x68ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_1a461c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6];
L_1a461c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(1))));
    R(15) = R(8);
    R(6) = (uint32_t)(LD16((R(1)+0x4ull)));
    R(5) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a4629a; }
    goto L_1a461e8;
L_1a461e8:
    STS64((R(4)+0x60ull), R(7));
    R(1) = (R(3)+R(3)*2);
    STS64((R(4)+0x68ull), R(12));
    R(7) = (R(2)+0x20ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    STS64((R(4)+0x70ull), R(13));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(14));
    R(14) = LDS64((R(4)+0x80ull));
    R(13) = (uint32_t)((R(12)+0x60ull));
    goto L_1a46220;
L_1a46220:
    R(1) = (R(3)+R(3)*2);
    R(9) = R(15);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(8) = R(14);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1a46239ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; F_1a473b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(8) = LD64((R(7)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a4627c; }
    goto L_1a46241;
L_1a46241:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(8)+0xb0ull);
    { uint64_t a_ = LD8((R(8)+0x1ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a4627c; }
    goto L_1a46251;
L_1a46251:
    { uint64_t a_ = LD8((R(8))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = (uint32_t)(0xa0ull);
    if (CC_E(&F)) {
    R(9) = R(13);
    }
    goto L_1a46260;
L_1a46260:
    { uint64_t a_ = LD8((R(1)+0x54ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a4626e; }
    goto L_1a4626a;
L_1a4626a:
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(12));
    goto L_1a4626e;
L_1a4626e:
    R(0) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1a4627aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a46260; }
    goto L_1a4627c;
L_1a4627c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1a46284ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1a46220; }
    goto L_1a46286;
L_1a46286:
    R(14) = LDS64((R(4)+0x30ull));
    R(13) = LDS64((R(4)+0x70ull));
    R(12) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x60ull));
    goto L_1a4629a;
L_1a4629a:
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_1a462b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_1a462b0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1))));
    R(8) = (uint32_t)(LD16((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a46329; }
    goto L_1a462cc;
L_1a462cc:
    STS64((R(4)+0x50ull), R(3));
    R(3) = (R(9)+R(9)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    STS64((R(4)+0x40ull), R(7));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLDS(0x1f6e28cull, 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1a46300;
L_1a46300:
    x3_ = x7_;
    x2_ = x6_;
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a46310ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1a463e0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a46318ull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a46300; }
    goto L_1a4631a;
L_1a4631a:
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x50ull));
    goto L_1a46329;
L_1a46329:
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a46340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_1a46340:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1))));
    R(8) = (uint32_t)(LD16((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a463d3; }
    goto L_1a4635c;
L_1a4635c:
    STS64((R(4)+0x60ull), R(3));
    R(3) = (R(9)+R(9)*2);
    STS64((R(4)+0x68ull), R(6));
    R(6) = LDS64((R(4)+0x80ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    STS64((R(4)+0x50ull), R(7));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = XLDS(0x1f6e28cull, 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1a463a0;
L_1a463a0:
    x3_ = x7_;
    STS64((R(4)+0x20ull), R(6));
    x2_ = x6_;
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a463b5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1a47f70(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a463bdull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a463a0; }
    goto L_1a463bf;
L_1a463bf:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(3) = LDS64((R(4)+0x60ull));
    goto L_1a463d3;
L_1a463d3:
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a463e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a463e0:
    R(0) = R(4);
    ST8((R(0)+0x10ull), (uint64_t)(uint8_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffee8ull);
    { uint64_t a_ = R(4), b_ = 0x1f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(1)+0x8ull));
    R(14) = LD64((R(1)));
    R(2) = LD64((R(1)+0x20ull));
    R(13) = (uint32_t)(LD16((R(1)+0x1eull)));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x1_ = XLD((R(14)+0x30ull), 16);
    x6_ = XLD((R(14)+0x20ull), 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLD((R(14)), 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = XLD((R(15)), 16);
    XST((R(5)+0x130ull), x2_, 4);
    x2_ = XLDS(0x1d3a990ull, 16);
    x0_ = XLD((R(5)+0x130ull), 4);
    x_ANDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x6_, x2_);
    XST((R(5)), x0_, 16);
    x_ANDPS(&x9_, x2_);
    x0_ = XLD((R(15)+0x20ull), 16);
    x_ANDPS(&x10_, x2_);
    x_ANDPS(&x0_, x2_);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLD((R(14)+0x10ull), 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x_ANDPS(&x11_, x2_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(15)+0x30ull), 16);
    x12_ = XLD((R(15)+0x10ull), 16);
    x_ANDPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    XST((R(5)+0x130ull), x3_, 4);
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x0_ = XLD((R(5)+0x130ull), 4);
    x_ANDPS(&x12_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    STS64((R(4)+0x70ull), R(14));
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    STS64((R(4)+0x78ull), R(15));
    XSTS((R(4)+0x60ull), x6_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a46b4c; }
    goto L_1a464d2;
L_1a464d2:
    R(15) = (uint32_t)(LD8((R(5)+0x128ull)));
    x_XORPS(&x4_, x4_);
    ST64((R(0)+0xffffffffffffffd8ull), R(3));
    R(14) = (uint32_t)(0xfffffffcull);
    ST64((R(0)+0xffffffffffffffd0ull), R(6));
    ST64((R(0)+0xffffffffffffffc8ull), R(7));
    ST64((R(0)+0xffffffffffffffc0ull), R(12));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    goto L_1a46520;
L_1a46520:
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
    x13_ = XLD((R(8)+0x20ull), 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0x130ull), x0_, 4);
    x_ANDPS(&x13_, x2_);
    x1_ = XLD((R(5)+0x130ull), 4);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x0_ = XLD((R(8)+0x30ull), 4);
    x14_ = x4_;
    XST((R(5)+0x130ull), x0_, 4);
    x5_ = XLD((R(5)+0x130ull), 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    XST((R(5)+0x130ull), x0_, 4);
    x0_ = XLD((R(5)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(8)+0x8ull), 4);
    XST((R(5)+0x130ull), x0_, 4);
    x0_ = XLD((R(5)+0x130ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(8)+0x2cull), 4);
    XST((R(5)+0x130ull), x0_, 4);
    x0_ = x13_;
    x3_ = XLD((R(5)+0x130ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x0_, x1_);
    R(0) = (uint32_t)((R(1)+0x3ull));
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = R(2);
    x_SHUFPS(&x5_, x5_, 0);
    XST((R(5)+0x10ull), x1_, 16);
    XST((R(5)+0x20ull), x5_, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(2) = (R(2)+R(0)*4);
    x0_ = x13_;
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x0_, x5_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(11) = R(2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(6) = R(2);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x30ull), x9_, 16);
    XSTS((R(4)+0x50ull), x11_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = x13_;
    x_MULPS(&x0_, x5_);
    XSTS((R(4)+0x40ull), x10_, 16);
    XSTS((R(4)+0x10ull), x12_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a46855; }
    goto L_1a4665c;
L_1a4665c:
    x0_ = x4_;
    ST32((R(5)+0x130ull), 0x7f7fffffull);
    x15_ = XLD((R(5)+0x130ull), 4);
    x_SUBPS(&x0_, x3_);
    x_SHUFPS(&x15_, x15_, 0);
    R(0) = (R(7)+0x20ull);
    R(11) = R(9);
    R(1) = (R(7)+0x80ull);
    XSTS((R(4)+0x10ull), x0_, 16);
    goto L_1a46690;
L_1a46690:
    x7_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    x4_ = x9_;
    x1_ = XLD((R(0)+0xffffffffffffffecull), 4);
    x_ANDPS(&x7_, x2_);
    x8_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x0_ = x7_;
    x_MULPS(&x0_, x6_);
    x_ANDPS(&x8_, x2_);
    XST((R(5)+0x138ull), x1_, 4);
    x1_ = XLD((R(9)), 4);
    x_MULPS(&x4_, x13_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)), 4);
    XST((R(5)+0x130ull), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(5)+0x130ull), 4);
    XST((R(5)+0x120ull), x0_, 4);
    x0_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    XSTS((R(4)), x0_, 4);
    x0_ = x8_;
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x130ull), x1_, 4);
    x1_ = x10_;
    x6_ = XLD((R(5)+0x130ull), 4);
    x_MULPS(&x1_, x13_);
    x_SHUFPS(&x5_, x5_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 177);
    x_ADDPS(&x2_, x3_);
    x_SUBPS(&x4_, x1_);
    x1_ = XLD((R(5)), 16);
    x_SUBPS(&x2_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x120ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MAXPS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MINPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_ADDPS(&x2_, x5_);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x4_, x4_, 170);
    x0_ = XLDS((R(4)), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x4_);
    x_XORPS(&x4_, x4_);
    x_SUBPS(&x2_, x1_);
    x1_ = x4_;
    x_SUBPS(&x1_, x6_);
    x_MULPS(&x2_, x0_);
    x_MAXPS(&x2_, x1_);
    x_ADDPS(&x2_, x6_);
    x_MINPS(&x2_, x15_);
    x1_ = x2_;
    x_SUBPS(&x1_, x6_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x14_, x2_);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(11)), x2_, 4);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x2_ = XLDS(0x1d3a990ull, 16);
    x_ADDPS(&x9_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_SUBPS(&x10_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x11_, x0_);
    x_SUBPS(&x12_, x1_);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a46830ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a46690; }
    goto L_1a46836;
L_1a46836:
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(11) = R(6);
    XSTS((R(4)+0x10ull), x12_, 16);
    XSTS((R(4)+0x50ull), x11_, 16);
    XSTS((R(4)+0x40ull), x10_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    goto L_1a46855;
L_1a46855:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a46ae8; }
    goto L_1a4685d;
L_1a4685d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a46ae8; }
    goto L_1a46866;
L_1a46866:
    x15_ = XLD((R(8)+0x10ull), 16);
    x1_ = x4_;
    XSTS((R(4)+0x20ull), x4_, 16);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 0);
    x_MULPS(&x0_, x14_);
    x_SHUFPS(&x15_, x15_, 85);
    x_MULPS(&x15_, x14_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = x4_;
    x_SUBPS(&x0_, x15_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a46adb; }
    goto L_1a468a0;
L_1a468a0:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(6)+0x10ull);
    goto L_1a468b0;
L_1a468b0:
    x0_ = XLD((R(0)+0x28ull), 4);
    x7_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x9_ = XLD((R(0)+0x10ull), 16);
    x11_ = x7_;
    x8_ = XLD((R(0)), 16);
    x_ANDPS(&x11_, x2_);
    XST((R(5)+0x130ull), x0_, 4);
    x13_ = x9_;
    x0_ = XLD((R(0)+0x20ull), 4);
    x_ANDPS(&x13_, x2_);
    x14_ = XLD((R(5)+0x130ull), 4);
    x12_ = x8_;
    XST((R(5)+0x138ull), x0_, 4);
    x_ANDPS(&x12_, x2_);
    x0_ = XLD((R(0)+0x24ull), 4);
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    XST((R(5)+0x130ull), x0_, 4);
    x0_ = x11_;
    x10_ = XLD((R(5)+0x130ull), 4);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x8_, x8_, 255);
    x_SHUFPS(&x9_, x9_, 255);
    x_SHUFPS(&x7_, x7_, 255);
    x5_ = x0_;
    x_SHUFPS(&x10_, x10_, 0);
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x14_, x14_, 0);
    x0_ = x13_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x6_);
    x6_ = x12_;
    x_MULPS(&x6_, XLDS((R(4)+0x50ull), 16));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x3_ = x2_;
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x2_, 177);
    x_ADDPS(&x3_, x2_);
    x0_ = x11_;
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x2_ = x10_;
    x_ADDPS(&x6_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x6_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 177);
    x_SUBPS(&x3_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x3_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x3_, x7_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x6_, x6_, 170);
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x3_, x8_);
    x_ADDPS(&x1_, x6_);
    x_MULPS(&x3_, x9_);
    x_MULPS(&x1_, x9_);
    x_SUBPS(&x2_, x3_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x0_, x2_);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x1_ = x14_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_CMPPS(&x1_, x0_, 1);
    x0_ = x14_;
    x_MULPS(&x14_, x15_);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MAXPS(&x0_, x2_);
    x_MINPS(&x14_, x0_);
    x0_ = x1_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x14_, x1_);
    x_ORPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x_ORPS(&x14_, x0_);
    x0_ = x11_;
    XST((R(0)+0x24ull), x14_, 4);
    x_MULPS(&x0_, XLD((R(5)+0x10ull), 16));
    x2_ = x14_;
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x11_, XLD((R(5)+0x20ull), 16));
    x_SUBPS(&x2_, x10_);
    x10_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x11_, x2_);
    x_ADDPS(&x9_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_SUBPS(&x10_, x11_);
    x11_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x0_, x12_);
    x12_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x2_, x13_);
    XSTS((R(4)+0x30ull), x9_, 16);
    x_ADDPS(&x11_, x0_);
    XSTS((R(4)+0x40ull), x10_, 16);
    x_SUBPS(&x12_, x2_);
    XSTS((R(4)+0x50ull), x11_, 16);
    XSTS((R(4)+0x10ull), x12_, 16);
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_E(&F)) { goto L_1a46ad8; }
    goto L_1a46ac3;
L_1a46ac3:
    x2_ = XLDS(0x1d3a990ull, 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a46ad3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a468b0;
L_1a46ad8:
    x_XORPS(&x4_, x4_);
    goto L_1a46adb;
L_1a46adb:
    XST((R(8)+0x38ull), x1_, 4);
    x2_ = XLDS(0x1d3a990ull, 16);
    goto L_1a46ae8;
L_1a46ae8:
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a46af0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a46520; }
    goto L_1a46af6;
L_1a46af6:
    R(14) = LDS64((R(4)+0x70ull));
    R(15) = LDS64((R(4)+0x78ull));
    x15_ = XLDS((R(4)+0x130ull), 16);
    x14_ = XLDS((R(4)+0x140ull), 16);
    x13_ = XLDS((R(4)+0x150ull), 16);
    x8_ = XLDS((R(4)+0x1a0ull), 16);
    x7_ = XLDS((R(4)+0x1b0ull), 16);
    R(12) = LDS64((R(4)+0x1d8ull));
    R(7) = LDS64((R(4)+0x1e0ull));
    R(6) = LDS64((R(4)+0x1e8ull));
    R(3) = LDS64((R(4)+0x1f0ull));
    goto L_1a46b4c;
L_1a46b4c:
    XST((R(14)), x9_, 4);
    R(11) = (R(4)+0x1f8ull);
    x6_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    XST((R(14)+0x4ull), x0_, 4);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(14)+0x8ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(15)+0x4ull), x0_, 4);
    x0_ = x11_;
    XST((R(15)), x10_, 4);
    x_SHUFPS(&x0_, x11_, 85);
    x_SHUFPS(&x10_, x10_, 170);
    XST((R(15)+0x8ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(14)+0x10ull), x11_, 4);
    XST((R(14)+0x14ull), x0_, 4);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 85);
    x_SHUFPS(&x11_, x11_, 170);
    XST((R(14)+0x18ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    XST((R(15)+0x10ull), x12_, 4);
    x_SHUFPS(&x12_, x12_, 170);
    XST((R(15)+0x18ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    XST((R(15)+0x14ull), x0_, 4);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a46c00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_1a46c00:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1))));
    R(8) = (uint32_t)(LD16((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a46c79; }
    goto L_1a46c1c;
L_1a46c1c:
    STS64((R(4)+0x50ull), R(3));
    R(3) = (R(9)+R(9)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    STS64((R(4)+0x40ull), R(7));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLDS((R(4)+0x70ull), 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1a46c50;
L_1a46c50:
    x3_ = x6_;
    x2_ = x7_;
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a46c60ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1a463e0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a46c68ull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a46c50; }
    goto L_1a46c6a;
L_1a46c6a:
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x50ull));
    goto L_1a46c79;
L_1a46c79:
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a46c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a46c90:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(5)+0xb8ull));
    R(14) = R(2);
    x0_ = XLD((R(5)+0xc8ull), 4);
    R(10) = LD64((R(1)+0x20ull));
    XST((R(5)+0xc8ull), x0_, 4);
    x3_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xc0ull));
    x4_ = x3_;
    x0_ = XLD((R(5)+0xc8ull), 4);
    R(1) = (R(10)+0xb0ull);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x50ull), x0_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0x98ull));
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLD((R(10)+0x20ull), 16);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = x6_;
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLD((R(10)+0x30ull), 16);
    x_SHUFPS(&x3_, x3_, 255);
    XST((R(11)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1d3a990ull, 16);
    XST((R(11)+0xffffffffffffff88ull), x11_, 16);
    x_ANDPS(&x7_, x10_);
    x_ANDPS(&x4_, x10_);
    ST32((R(5)+0xc8ull), 0xbf000000ull);
    x_ANDPS(&x9_, x10_);
    ST32((R(5)+0xb8ull), 0x40000000ull);
    x_ANDPS(&x8_, x10_);
    ST32((R(5)+0x70ull), 0x40000000ull);
    x0_ = x4_;
    ST32((R(5)+0xc0ull), 0xbf000000ull);
    x_MULPS(&x0_, x7_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 201);
    x11_ = x7_;
    x_SHUFPS(&x11_, x7_, 210);
    x_SHUFPS(&x6_, x6_, 255);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x9_);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x_MULPS(&x11_, x0_);
    x0_ = XLD((R(5)+0xc8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x11_, x1_);
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 201);
    x_MULPS(&x11_, x3_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = x9_;
    x_SHUFPS(&x2_, x9_, 210);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x11_, x3_);
    x_ADDPS(&x11_, x0_);
    x0_ = XLD((R(5)+0xb8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x11_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x8_;
    x_ADDPS(&x11_, XLD((R(0)), 16));
    x_SUBPS(&x11_, x7_);
    XSTS((R(4)+0x40ull), x11_, 16);
    R(0) = LD64((R(5)+0xa0ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x8_, 201);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x6_, x6_);
    x_ADDPS(&x6_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x_MULPS(&x6_, x9_);
    x_MULPS(&x0_, x8_);
    x_XORPS(&x8_, x8_);
    x3_ = x8_;
    x5_ = x8_;
    x_ADDPS(&x2_, x6_);
    x6_ = x8_;
    x7_ = x8_;
    XSTS((R(4)), x3_, 16);
    XSTS((R(4)+0x20ull), x5_, 16);
    XSTS((R(4)+0x10ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x70ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x2_, XLD((R(0)), 16));
    x_SUBPS(&x2_, x9_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    { uint64_t a_ = LD8((R(10)+0x1ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a47252; }
    goto L_1a46ea2;
L_1a46ea2:
    R(2) = LD64((R(5)+0x90ull));
    ST64((R(11)+0x10ull), R(6));
    R(6) = LD64((R(5)+0xa8ull));
    ST64((R(11)+0x18ull), R(7));
    R(7) = LD64((R(5)+0xb0ull));
    XST((R(11)+0xffffffffffffff78ull), x12_, 16);
    XST((R(11)+0xffffffffffffff68ull), x13_, 16);
    XST((R(11)+0xffffffffffffff58ull), x14_, 16);
    XST((R(11)+0xffffffffffffff48ull), x15_, 16);
    goto L_1a46ee0;
L_1a46ee0:
    x0_ = XLD((R(1)+0x58ull), 4);
    x11_ = XLD((R(1)), 16);
    x12_ = XLD((R(1)+0x10ull), 16);
    x_ANDPS(&x11_, x10_);
    x13_ = XLD((R(1)+0x20ull), 16);
    x_ANDPS(&x12_, x10_);
    x14_ = XLD((R(1)+0x30ull), 16);
    x_ANDPS(&x13_, x10_);
    XST((R(5)+0xc8ull), x0_, 4);
    x_ANDPS(&x14_, x10_);
    x10_ = XLD((R(5)+0xc8ull), 4);
    x1_ = x14_;
    x_MULPS(&x1_, XLD((R(7)), 16));
    x0_ = XLD((R(1)+0x40ull), 4);
    XST((R(5)+0xc8ull), x0_, 4);
    x15_ = XLD((R(5)+0xc8ull), 4);
    x0_ = XLD((R(1)+0x5cull), 4);
    x5_ = x1_;
    XST((R(5)+0xc0ull), x0_, 4);
    x0_ = XLD((R(6)), 16);
    x_MULPS(&x0_, x13_);
    x_SHUFPS(&x5_, x1_, 78);
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x10_, x10_, 0);
    x1_ = XLD((R(1)+0x1cull), 4);
    x4_ = x0_;
    XST((R(5)+0x98ull), x1_, 4);
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x15_, x15_, 0);
    x0_ = x12_;
    x_MULPS(&x0_, x2_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x3_ = x0_;
    x_ADDPS(&x1_, x4_);
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(1)+0xcull), 4);
    XST((R(5)+0xb8ull), x0_, 4);
    x0_ = XLD((R(1)+0x50ull), 4);
    XST((R(5)+0xc8ull), x0_, 4);
    x7_ = XLD((R(5)+0xc8ull), 4);
    x0_ = XLD((R(1)+0x2cull), 4);
    x6_ = x2_;
    XST((R(5)+0xc8ull), x0_, 4);
    x9_ = XLD((R(5)+0xc8ull), 4);
    x0_ = XLD((R(1)+0x3cull), 4);
    XST((R(5)+0xc8ull), x0_, 4);
    x0_ = XLD((R(5)+0xc8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(1)+0x4cull), 4);
    XST((R(5)+0xc8ull), x0_, 4);
    x0_ = XLD((R(5)+0xc8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_SHUFPS(&x6_, x2_, 177);
    x_ADDPS(&x6_, x2_);
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x9_, x10_);
    x_SUBPS(&x6_, x0_);
    x0_ = XLD((R(5)+0xb8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x6_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    { uint64_t a_ = LD8((R(1)+0x54ull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_ADDPS(&x6_, x1_);
    x0_ = x15_;
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x_SUBPS(&x6_, x0_);
    x0_ = XLD((R(5)+0x98ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x6_, x0_);
    if (CC_E(&F)) { goto L_1a470b8; }
    goto L_1a4708f;
L_1a4708f:
    ST32((R(5)+0xc8ull), 0x7f7fffffull);
    R(0) = (R(4)+0x60ull);
    x0_ = XLD((R(5)+0xc8ull), 4);
    x1_ = x8_;
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    XSTS((R(4)+0x60ull), x1_, 16);
    goto L_1a470c9;
L_1a470b8:
    x0_ = x8_;
    R(0) = (R(4)+0x70ull);
    x_SUBPS(&x0_, x7_);
    XSTS((R(4)+0x70ull), x0_, 16);
    goto L_1a470c9;
L_1a470c9:
    x2_ = XLD((R(14)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x0_ = XLD((R(1)+0x48ull), 4);
    x1_ = XLD((R(1)+0x44ull), 4);
    x5_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0xb8ull), x0_, 4);
    x0_ = XLD((R(9)), 16);
    x_MULPS(&x0_, x13_);
    XST((R(5)+0xc8ull), x1_, 4);
    x1_ = XLD((R(8)), 16);
    x_MULPS(&x1_, x12_);
    x_MINPS(&x6_, x7_);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x_MAXPS(&x6_, XLD((R(0)), 16));
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x6_, x15_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(2)), 16);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x6_, x10_);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xc8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x3_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x3_, x2_, 85);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x9_);
    x_ADDPS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xb8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MAXPS(&x1_, x3_);
    x3_ = XLDS((R(4)), 16);
    x_MINPS(&x0_, x1_);
    XST((R(1)+0x4cull), x0_, 4);
    x2_ = x0_;
    x_SUBPS(&x2_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x1_ = XLD((R(1)+0x70ull), 16);
    R(0) = (uint32_t)(LD8((R(10)+0x1ull)));
    x_MULPS(&x1_, x2_);
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x13_);
    XSTS((R(4)), x3_, 16);
    x_ADDPS(&x6_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x12_);
    XSTS((R(4)+0x10ull), x6_, 16);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x14_);
    XSTS((R(4)+0x20ull), x5_, 16);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(1)+0x60ull), 16);
    x_MULPS(&x0_, x2_);
    XSTS((R(4)+0x30ull), x7_, 16);
    x_ADDPS(&x0_, XLD((R(14)), 16));
    XST((R(14)), x0_, 16);
    x_ADDPS(&x1_, XLD((R(9)), 16));
    x0_ = XLD((R(1)+0x80ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(9)), x1_, 16);
    x1_ = XLD((R(1)+0x90ull), 16);
    { uint64_t a_ = R(1), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, XLD((R(8)), 16));
    XST((R(8)), x0_, 16);
    x_ADDPS(&x1_, XLD((R(2)), 16));
    XST((R(2)), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a4721e; }
    goto L_1a4720d;
L_1a4720d:
    x10_ = XLDS(0x1d3a990ull, 16);
    x2_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a47219ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a46ee0;
L_1a4721e:
    x14_ = XLDS((R(4)+0xc0ull), 16);
    x13_ = XLDS((R(4)+0xd0ull), 16);
    x12_ = XLDS((R(4)+0xe0ull), 16);
    R(7) = LDS64((R(4)+0x180ull));
    R(6) = LDS64((R(4)+0x178ull));
    x15_ = XLDS((R(4)+0xb0ull), 16);
    goto L_1a47252;
L_1a47252:
    x0_ = XLD((R(10)+0x2cull), 4);
    R(11) = (R(4)+0x150ull);
    R(0) = LD64((R(5)+0xd0ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xc8ull), x0_, 4);
    x1_ = XLD((R(5)+0xc8ull), 4);
    x0_ = XLD((R(10)+0x40ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x3_);
    XST((R(5)+0xc8ull), x0_, 4);
    x0_ = XLD((R(10)+0x3cull), 4);
    XST((R(0)), x1_, 16);
    x1_ = XLD((R(5)+0xc8ull), 4);
    R(0) = LD64((R(5)+0xd8ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0xc8ull), x0_, 4);
    x0_ = XLD((R(10)+0x44ull), 4);
    XST((R(0)), x1_, 16);
    x1_ = XLD((R(5)+0xc8ull), 4);
    R(0) = LD64((R(5)+0xe0ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(5)+0xc8ull), x0_, 4);
    XST((R(0)), x1_, 16);
    x1_ = XLD((R(5)+0xc8ull), 4);
    R(0) = LD64((R(5)+0xe8ull));
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(0)), x1_, 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a47320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x1_ = c->x[1], x6_ = c->x[6];
L_1a47320:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD16((R(1)+0x4ull)));
    R(5) = R(8);
    R(8) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a4739f; }
    goto L_1a47339;
L_1a47339:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (R(8)+R(8)*2);
    STS64((R(4)+0x48ull), R(6));
    R(6) = LDS64((R(4)+0x68ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    STS64((R(4)+0x50ull), R(7));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = XLDS((R(4)+0x60ull), 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1a47370;
L_1a47370:
    R(9) = R(5);
    R(8) = R(6);
    x1_ = x6_;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a47381ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[1] = x1_; c->x[6] = x6_; F_1a473b0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x1_ = c->x[1]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1a47389ull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1a47370; }
    goto L_1a4738b;
L_1a4738b:
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_1a4739f;
L_1a4739f:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_1a473b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_1a473b0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff18ull);
    { uint64_t a_ = R(4), b_ = 0x1e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(1) = LD64((R(1)));
    R(6) = R(9);
    R(7) = R(8);
    x6_ = x1_;
    R(14) = (uint32_t)(0xffffull);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a474b4; }
    goto L_1a473f5;
L_1a473f5:
    R(0) = LD64((R(1)));
    R(9) = (R(5)+0xb0ull);
    R(8) = (uint32_t)(LD16((R(3)+0x12ull)));
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    STS64((R(4)+0x20ull), R(9));
    R(9) = (R(5)+0x50ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x1a47417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x0_ = XLD((R(5)+0x50ull), 16);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(8) = (uint32_t)(LD16((R(3)+0x10ull)));
    R(2) = LD64((R(3)));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(5)+0xb0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(5)+0xc0ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1a4744eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1a49a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (uint32_t)(LD16((R(3)+0x12ull)));
    R(1) = (R(5));
    R(2) = LD64((R(3)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1a47460ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1a49a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(1) = LD64((R(3)));
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = XLD((R(5)), 16);
    R(0) = LD64((R(1)));
    XST((R(5)+0x40ull), x1_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x150ull)); R(4) -= 8; STS64(R(4), 0x1a47490ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(1) = LD64((R(3)+0x8ull));
    R(2) = (uint32_t)(LD16((R(3)+0x12ull)));
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(1)));
    XST((R(5)+0x20ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x150ull)); R(4) -= 8; STS64(R(4), 0x1a474a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0x50ull), x0_, 16);
    goto L_1a47607;
L_1a474b4:
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a47502; }
    goto L_1a474be;
L_1a474be:
    x2_ = XLDS(0x1d3a990ull, 16);
    x0_ = XLD((R(1)), 16);
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    x_ANDPS(&x0_, x2_);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x_ANDPS(&x1_, x2_);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_ANDPS(&x0_, x2_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLD((R(0)+R(9)), 16);
    XST((R(5)+0x20ull), x0_, 16);
    goto L_1a47562;
L_1a47502:
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x1a47513ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(1) = LD64((R(3)));
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x150ull)); R(4) -= 8; STS64(R(4), 0x1a47523ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = (uint32_t)(LD16((R(3)+0x10ull)));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(2) = LD64((R(3)));
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1a4753bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1a49a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLD((R(5)), 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    x2_ = XLDS(0x1d3a990ull, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0x40ull), x1_, 16);
    goto L_1a47562;
L_1a47562:
    R(2) = (uint32_t)(LD16((R(3)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a475a8; }
    goto L_1a4756c;
L_1a4756c:
    R(0) = LD64((R(3)+0x8ull));
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_ANDPS(&x0_, x2_);
    x_ANDPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(0)+0x30ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_ANDPS(&x0_, x2_);
    x1_ = XLD((R(0)+0x20ull), 16);
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    x_ANDPS(&x1_, x2_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(0)+R(6)), 16);
    XST((R(5)+0x50ull), x0_, 16);
    goto L_1a47603;
L_1a475a8:
    R(1) = LD64((R(3)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x1a475bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(1) = LD64((R(3)+0x8ull));
    R(2) = (uint32_t)(LD16((R(3)+0x12ull)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x150ull)); R(4) -= 8; STS64(R(4), 0x1a475ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = (uint32_t)(LD16((R(3)+0x12ull)));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(2) = LD64((R(3)+0x8ull));
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1a475e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1a49a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLD((R(5)), 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    goto L_1a47603;
L_1a47603:
    XST((R(5)+0x30ull), x1_, 16);
    goto L_1a47607;
L_1a47607:
    R(0) = (R(5)+0x90ull);
    R(1) = R(3);
    STS64((R(4)+0x78ull), R(0));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x70ull), R(0));
    R(8) = (R(5)+0xffffffffffffffc0ull);
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x68ull), R(0));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x50ull);
    XSTS((R(4)+0x58ull), x6_, 4);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a4768dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1a46c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a476e8; }
    goto L_1a47696;
L_1a47696:
    R(0) = LD64((R(7)+0x40ull));
    R(9) = (R(5)+0x70ull);
    R(8) = (uint32_t)(LD16((R(3)+0x12ull)));
    R(10) = LD64((R(1)));
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(5)+0x80ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x100ull)); R(4) -= 8; STS64(R(4), 0x1a476e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_1a477ff;
L_1a476e8:
    R(0) = (uint32_t)(LD16((R(3)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a47735; }
    goto L_1a476f2;
L_1a476f2:
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(1)), x1_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(1)+0x4ull), x0_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(1)+0x8ull), x1_, 4);
    R(0) = LD64((R(3)));
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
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
    goto L_1a4776f;
L_1a47735:
    x0_ = XLD((R(5)+0x70ull), 16);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(5)+0x80ull), 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(10) = LD64((R(1)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(7)+0x40ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x1a4776full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_1a4776f;
L_1a4776f:
    R(0) = (uint32_t)(LD16((R(3)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a477be; }
    goto L_1a47779;
L_1a47779:
    R(0) = LD64((R(3)+0x8ull));
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x8ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(0) = LD64((R(3)+0x8ull));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)+0x10ull), x1_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x18ull), x1_, 4);
    XST((R(0)+0x14ull), x0_, 4);
    goto L_1a477ff;
L_1a477be:
    R(1) = LD64((R(3)+0x8ull));
    R(9) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(5)+0x90ull), 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    x1_ = XLD((R(5)+0xa0ull), 16);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(7)+0x40ull));
    R(10) = LD64((R(1)));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x1a477ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_1a477ff;
L_1a477ff:
    R(11) = (R(4)+0x1e0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_1a47830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_1a47830:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1))));
    R(8) = (uint32_t)(LD16((R(1)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a478c3; }
    goto L_1a4784c;
L_1a4784c:
    STS64((R(4)+0x60ull), R(3));
    R(3) = (R(9)+R(9)*2);
    STS64((R(4)+0x68ull), R(6));
    R(6) = LDS64((R(4)+0x88ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    STS64((R(4)+0x50ull), R(7));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = XLDS((R(4)+0x80ull), 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1a47890;
L_1a47890:
    x3_ = x6_;
    STS64((R(4)+0x20ull), R(6));
    x2_ = x7_;
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a478a5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1a47f70(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a478adull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a47890; }
    goto L_1a478af;
L_1a478af:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(7) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(3) = LDS64((R(4)+0x60ull));
    goto L_1a478c3;
L_1a478c3:
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a478d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a478d0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x240ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(5)+0x1b8ull), 4);
    R(11) = R(2);
    R(3) = LD64((R(1)+0x20ull));
    R(12) = (uint32_t)(LD16((R(1)+0x1eull)));
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    R(0) = LD64((R(5)+0x168ull));
    XST((R(5)+0x1b8ull), x0_, 4);
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x9_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0x170ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    XST((R(5)+0x20ull), x0_, 16);
    { uint64_t a_ = R(12), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    XST((R(5)), x0_, 16);
    x0_ = XLD((R(5)+0x1b0ull), 4);
    XST((R(5)+0x1b8ull), x0_, 4);
    x1_ = XLD((R(5)+0x1b8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x10ull), x1_, 16);
    x_SUBPS(&x9_, XLD((R(0)), 16));
    XST((R(5)+0xfffffffffffffff0ull), x9_, 16);
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a47f53; }
    goto L_1a47971;
L_1a47971:
    STS64((R(4)+0x260ull), R(6));
    R(6) = (uint32_t)(0xfffffffcull);
    STS64((R(4)+0x238ull), R(7));
    STS64((R(4)+0x230ull), R(13));
    R(13) = LD64((R(5)+0x1a0ull));
    STS64((R(4)+0x228ull), R(14));
    STS64((R(4)+0x220ull), R(15));
    XSTS((R(4)+0x210ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x200ull), x7_, 16);
    XSTS((R(4)+0x1f0ull), x8_, 16);
    XSTS((R(4)+0x1d0ull), x10_, 16);
    XSTS((R(4)+0x1c0ull), x11_, 16);
    XSTS((R(4)+0x1b0ull), x12_, 16);
    XSTS((R(4)+0x1a0ull), x13_, 16);
    XSTS((R(4)+0x190ull), x14_, 16);
    XSTS((R(4)+0x180ull), x15_, 16);
    goto L_1a47a00;
L_1a47a00:
    R(7) = R(3);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(10) = R(3);
    R(2) = (uint32_t)(LD8((R(7)+0x2ull)));
    R(14) = (uint32_t)(LD8((R(7)+0x3ull)));
    x0_ = XLD((R(7)+0x20ull), 16);
    R(0) = (uint32_t)((R(2)+0x3ull));
    x_ANDPS(&x0_, XLDS(0x1d3a990ull, 16));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(7)+0x2cull), 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(7)+0x34ull), 4);
    XST((R(5)+0x1b0ull), x0_, 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XST((R(5)+0x1b8ull), x1_, 4);
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x6_, 16);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    R(1) = R(3);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    R(3) = (R(3)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(3);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = LD64((R(5)+0x180ull));
    x0_ = XLD((R(0)), 16);
    R(0) = (R(5));
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x80ull), R(1));
    R(1) = R(10);
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(5)+0x178ull));
    STS64((R(4)+0x68ull), R(0));
    R(0) = LD64((R(5)+0x170ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(5)+0x168ull));
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x160ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(8));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x20ull), R(9));
    R(9) = R(11);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1a47b30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a48340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x1a8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x2_ = x0_;
    x1_ = XLD((R(5)+0x1b0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MAXPS(&x2_, x1_);
    if (CC_E(&F)) { goto L_1a47e22; }
    goto L_1a47b4f;
L_1a47b4f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a47e22; }
    goto L_1a47b58;
L_1a47b58:
    x0_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(6)+0x20ull);
    x3_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x1_ = x0_;
    R(1) = LD64((R(5)+0x160ull));
    x10_ = x6_;
    R(2) = LD64((R(5)+0x158ull));
    { uint64_t a_ = R(6), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(8) = LD64((R(5)+0x150ull));
    R(9) = LD64((R(5)+0x148ull));
    R(10) = LD64((R(5)+0x180ull));
    R(11) = LD64((R(5)+0x178ull));
    x_SHUFPS(&x1_, x0_, 0);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = x6_;
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    XST((R(5)+0x30ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    goto L_1a47be0;
L_1a47be0:
    x0_ = XLDS(0x1d3a990ull, 16);
    x7_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x14_ = x7_;
    x10_ = XLD((R(0)), 16);
    x_ANDPS(&x14_, x0_);
    x6_ = XLD((R(2)), 16);
    x15_ = x8_;
    x12_ = XLD((R(0)+0x40ull), 16);
    x_ANDPS(&x15_, x0_);
    x13_ = XLD((R(0)+0x50ull), 16);
    x3_ = x10_;
    x_ANDPS(&x3_, x0_);
    x_MULPS(&x6_, x15_);
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0x1b8ull), x0_, 4);
    x1_ = XLD((R(5)+0x1b8ull), 4);
    x0_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x1b8ull), x0_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    x11_ = XLD((R(5)+0x1b8ull), 4);
    XST((R(5)+0x1b8ull), x0_, 4);
    x0_ = x14_;
    x_MULPS(&x0_, x9_);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x50ull), x3_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = XLD((R(8)), 16);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x1_, x14_);
    x0_ = x3_;
    x_SHUFPS(&x8_, x8_, 255);
    x_MULPS(&x0_, XLD((R(10)), 16));
    x_SHUFPS(&x7_, x7_, 255);
    x_SHUFPS(&x10_, x10_, 255);
    x_SHUFPS(&x11_, x11_, 0);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(11)), 16);
    x_MULPS(&x0_, x15_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(9)), 16);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(1)), 16);
    x_MULPS(&x0_, x3_);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 177);
    x_ADDPS(&x3_, x2_);
    x2_ = x11_;
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x6_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 177);
    x_SUBPS(&x3_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, XLD((R(5)+0x20ull), 16));
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x3_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0x1b8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x3_, x7_);
    x_MULPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x6_, x6_, 170);
    x_SUBPS(&x3_, x8_);
    x_MULPS(&x3_, x10_);
    x_SUBPS(&x2_, x3_);
    x0_ = XLDS(0x1d37880ull, 16);
    x_ADDPS(&x1_, x6_);
    x3_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    { uint64_t a_ = R(6), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x7_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x8_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x9_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x1_, x10_);
    x_SUBPS(&x2_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_ANDPS(&x0_, x2_);
    x_CMPPS(&x1_, x0_, 1);
    x0_ = XLD((R(5)+0x30ull), 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLD((R(5)+0x40ull), 16));
    x_MAXPS(&x0_, x2_);
    x_MINPS(&x3_, x0_);
    x0_ = x1_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x3_, x1_);
    x_ORPS(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ORPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x20ull), 16);
    x10_ = x1_;
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x2_ = x3_;
    x_SUBPS(&x2_, x11_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, XLD((R(9)), 16));
    XST((R(9)), x0_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x0_, XLD((R(2)), 16));
    XST((R(2)), x0_, 16);
    x0_ = x2_;
    x1_ = XLD((R(0)+0x30ull), 16);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x1_, XLD((R(8)), 16));
    XST((R(8)), x1_, 16);
    x1_ = x2_;
    x_ADDPS(&x0_, XLD((R(1)), 16));
    x_MULPS(&x1_, x14_);
    XST((R(1)), x0_, 16);
    x0_ = x2_;
    x_MULPS(&x2_, XLD((R(5)+0x50ull), 16));
    x_ADDPS(&x4_, x1_);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x5_, x1_);
    XST((R(0)+0x14ull), x3_, 4);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(5)+0xffffffffffffff80ull), x4_, 16);
    x_ADDPS(&x8_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x5_, 16);
    x_ADDPS(&x7_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 16);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a47e11ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a47be0; }
    goto L_1a47e17;
L_1a47e17:
    x_XORPS(&x6_, x6_);
    XST((R(7)+0x38ull), x10_, 4);
    goto L_1a47e33;
L_1a47e22:
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x5_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x7_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x8_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    goto L_1a47e33;
L_1a47e33:
    x0_ = XLD((R(7)+0x10ull), 16);
    R(6) = (uint32_t)(0xfffffffcull);
    R(0) = LD64((R(5)+0x188ull));
    R(9) = LD64((R(5)+0x158ull));
    R(8) = LD64((R(5)+0x150ull));
    R(11) = LD64((R(5)+0x148ull));
    x_SHUFPS(&x0_, x0_, 170);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x0_, XLD((R(0)), 16));
    XST((R(0)), x0_, 16);
    x0_ = XLD((R(7)+0x4ull), 4);
    R(0) = LD64((R(5)+0x198ull));
    XST((R(5)+0x1b8ull), x0_, 4);
    x1_ = XLD((R(5)+0x1b8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x1_, XLD((R(0)), 16));
    XST((R(0)), x1_, 16);
    x2_ = XLD((R(7)+0x10ull), 16);
    R(0) = LD64((R(5)+0x190ull));
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x5_);
    x0_ = XLD((R(0)), 16);
    x_SUBPS(&x0_, x2_);
    XST((R(0)), x0_, 16);
    x0_ = XLD((R(7)+0x8ull), 4);
    XST((R(5)+0x1b8ull), x0_, 4);
    x0_ = XLD((R(13)), 16);
    x1_ = XLD((R(5)+0x1b8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x8_);
    x_SUBPS(&x0_, x1_);
    XST((R(13)), x0_, 16);
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a47ed6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a47a00; }
    goto L_1a47edc;
L_1a47edc:
    x15_ = XLDS((R(4)+0x180ull), 16);
    x14_ = XLDS((R(4)+0x190ull), 16);
    x13_ = XLDS((R(4)+0x1a0ull), 16);
    x12_ = XLDS((R(4)+0x1b0ull), 16);
    x11_ = XLDS((R(4)+0x1c0ull), 16);
    x10_ = XLDS((R(4)+0x1d0ull), 16);
    x8_ = XLDS((R(4)+0x1f0ull), 16);
    x7_ = XLDS((R(4)+0x200ull), 16);
    x6_ = XLDS((R(4)+0x210ull), 16);
    R(15) = LDS64((R(4)+0x220ull));
    R(14) = LDS64((R(4)+0x228ull));
    R(13) = LDS64((R(4)+0x230ull));
    R(7) = LDS64((R(4)+0x238ull));
    R(6) = LDS64((R(4)+0x260ull));
    goto L_1a47f53;
L_1a47f53:
    x9_ = XLDS((R(4)+0x1e0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x240ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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

void F_1a47f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_1a47f70:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff58ull);
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(1) = LD64((R(1)));
    x6_ = x3_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(2));
    x7_ = x2_;
    R(6) = (uint32_t)(0xffffull);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a48027; }
    goto L_1a47fb0;
L_1a47fb0:
    R(0) = LD64((R(1)));
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(8) = (uint32_t)(LD16((R(3)+0x12ull)));
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    STS64((R(4)+0x20ull), R(9));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x1a47fcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(1) = (R(5)+0x60ull);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(8) = (uint32_t)(LD16((R(3)+0x10ull)));
    R(2) = LD64((R(3)));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1a48000ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a49a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (uint32_t)(LD16((R(3)+0x12ull)));
    R(1) = (R(5));
    R(2) = LD64((R(3)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1a48012ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a49a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(5)+0x60ull), 16);
    x1_ = XLD((R(5)+0x70ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0x60ull), x1_, 16);
    goto L_1a48116;
L_1a48027:
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a48064; }
    goto L_1a48030;
L_1a48030:
    x2_ = XLDS(0x1d3a990ull, 16);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x_ANDPS(&x1_, x2_);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x60ull), x0_, 16);
    goto L_1a480ad;
L_1a48064:
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x1a48075ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = (uint32_t)(LD16((R(3)+0x10ull)));
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(2) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x1a48086ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a49a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x2_ = XLDS(0x1d3a990ull, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0x60ull), x1_, 16);
    goto L_1a480ad;
L_1a480ad:
    R(2) = (uint32_t)(LD16((R(3)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a480df; }
    goto L_1a480b6;
L_1a480b6:
    R(0) = LD64((R(3)+0x8ull));
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_ANDPS(&x0_, x2_);
    x_ANDPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(0)+0x30ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x_ANDPS(&x0_, x2_);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_ANDPS(&x1_, x2_);
    goto L_1a4811e;
L_1a480df:
    R(1) = LD64((R(3)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x1a480f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = (uint32_t)(LD16((R(3)+0x12ull)));
    R(1) = (R(5));
    R(2) = LD64((R(3)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1a48106ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a49a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    goto L_1a48116;
L_1a48116:
    x0_ = XLD((R(5)), 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    goto L_1a4811e;
L_1a4811e:
    XSTS((R(4)+0x78ull), x6_, 4);
    R(0) = (R(5)+0x40ull);
    XSTS((R(4)+0x70ull), x7_, 4);
    R(9) = (R(5)+0xffffffffffffffd0ull);
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(7));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x60ull), R(0));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(0) = (R(5)+0x20ull);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    STS64((R(4)+0x58ull), R(0));
    x_XORPS(&x0_, x0_);
    R(0) = (R(5)+0x50ull);
    XST((R(5)), x1_, 16);
    STS64((R(4)+0x50ull), R(0));
    R(1) = R(3);
    R(0) = (R(5)+0x30ull);
    XST((R(5)+0x30ull), x0_, 16);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x50ull), x0_, 16);
    XST((R(5)+0x20ull), x0_, 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1a481afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1a478d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a48208; }
    goto L_1a481b8;
L_1a481b8:
    R(8) = LD64((R(5)+0xd0ull));
    R(9) = (uint32_t)(LD16((R(3)+0x12ull)));
    R(10) = LD64((R(1)));
    R(2) = (uint32_t)(LD16((R(3)+0x10ull)));
    R(0) = LD64((R(8)+0x40ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(8)+0x38ull));
    R(8) = (R(5)+0x30ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (R(5)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x100ull)); R(4) -= 8; STS64(R(4), 0x1a48203ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_1a4831b;
L_1a48208:
    R(0) = (uint32_t)(LD16((R(3)+0x10ull)));
    R(7) = LD64((R(5)+0xd0ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a4825b; }
    goto L_1a48218;
L_1a48218:
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(1)), x1_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(1)+0x4ull), x0_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(1)+0x8ull), x1_, 4);
    R(0) = LD64((R(3)));
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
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
    goto L_1a48292;
L_1a4825b:
    x0_ = XLD((R(5)+0x20ull), 16);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    x1_ = XLD((R(5)+0x30ull), 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(10) = LD64((R(1)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(7)+0x40ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x1a48292ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_1a48292;
L_1a48292:
    R(0) = (uint32_t)(LD16((R(3)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a482e0; }
    goto L_1a4829b;
L_1a4829b:
    R(0) = LD64((R(3)+0x8ull));
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x8ull), x1_, 4);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(0) = LD64((R(3)+0x8ull));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)+0x10ull), x1_, 4);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(0)+0x18ull), x1_, 4);
    XST((R(0)+0x14ull), x0_, 4);
    goto L_1a4831b;
L_1a482e0:
    R(1) = LD64((R(3)+0x8ull));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(5)+0x40ull), 16);
    R(8) = (R(5)+0xffffffffffffff80ull);
    x1_ = XLD((R(5)+0x50ull), 16);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(7)+0x40ull));
    R(10) = LD64((R(1)));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x38ull));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x1a4831bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_1a4831b;
L_1a4831b:
    R(11) = (R(4)+0x1a0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}
