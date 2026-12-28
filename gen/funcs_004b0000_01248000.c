#define LIFTED 1
#include "rt.h"
void F_10ccad0(CPU* __restrict);
void F_1244100(CPU* __restrict);
void F_12441a0(CPU* __restrict);
void F_1244330(CPU* __restrict);
void F_1245540(CPU* __restrict);
void F_1245bb0(CPU* __restrict);
void F_1245d60(CPU* __restrict);
void F_1246cc0(CPU* __restrict);
void F_1247490(CPU* __restrict);
void F_1248c10(CPU* __restrict);
void F_1248d10(CPU* __restrict);
void F_1248d60(CPU* __restrict);
void F_12490e0(CPU* __restrict);
void F_1249270(CPU* __restrict);
void F_1249380(CPU* __restrict);
void F_1249630(CPU* __restrict);
void F_1249a50(CPU* __restrict);
void F_1249d30(CPU* __restrict);
void F_1249fe0(CPU* __restrict);
void F_124a480(CPU* __restrict);
void F_124a7c0(CPU* __restrict);
void F_124aa80(CPU* __restrict);
void F_124af60(CPU* __restrict);
void F_124b230(CPU* __restrict);
void F_124b500(CPU* __restrict);
void F_124ba10(CPU* __restrict);
void F_124bd10(CPU* __restrict);
void F_124bff0(CPU* __restrict);
void F_124c720(CPU* __restrict);
void F_124c860(CPU* __restrict);
void F_124d190(CPU* __restrict);
void F_124d450(CPU* __restrict);
void F_124d560(CPU* __restrict);
void F_124d700(CPU* __restrict);
void F_124d960(CPU* __restrict);
void F_124dbe0(CPU* __restrict);
void F_124dea0(CPU* __restrict);
void F_124e170(CPU* __restrict);
void F_124e390(CPU* __restrict);
void F_124e5d0(CPU* __restrict);
void F_124e740(CPU* __restrict);
void F_124f0a0(CPU* __restrict);
void F_124f2b0(CPU* __restrict);
void F_124f360(CPU* __restrict);
void F_124f650(CPU* __restrict);
void F_124f920(CPU* __restrict);
void F_124fbf0(CPU* __restrict);
void F_124fe00(CPU* __restrict);
void F_1250c60(CPU* __restrict);
void F_1251b70(CPU* __restrict);
void F_1251fa0(CPU* __restrict);
void F_1252460(CPU* __restrict);
void F_125c890(CPU* __restrict);
void F_126dd00(CPU* __restrict);
void F_128ce50(CPU* __restrict);
void F_128d450(CPU* __restrict);
void F_128dcb0(CPU* __restrict);
void F_1290100(CPU* __restrict);
void F_1291360(CPU* __restrict);
void F_12940a0(CPU* __restrict);
void F_129cfc0(CPU* __restrict);
void F_129d2e0(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd9804(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_604890(CPU* __restrict);
void F_605280(CPU* __restrict);
void F_7435a0(CPU* __restrict);
void F_7437b0(CPU* __restrict);
void F_7e6e10(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_81bbe0(CPU* __restrict);
void F_81e1c0(CPU* __restrict);
void F_8cdcf0(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_93e300(CPU* __restrict);
void F_960fa0(CPU* __restrict);
void F_9ba950(CPU* __restrict);
void F_b24000(CPU* __restrict);
void F_c20ec0(CPU* __restrict);
void F_cdeb40(CPU* __restrict);

void F_1248c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14]; XMM x6_ = c->x[6], x7_ = c->x[7];
L_1248c10:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x4cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    R(7) = LD64((R(2)+0x10ull));
    if (CC_NE(&F)) { goto L_1248c34; }
    goto L_1248c27;
L_1248c27:
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = LD32((R(0))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1248cfc; }
    goto L_1248c34;
L_1248c34:
    { uint64_t a_ = LD8((R(7)+0x5aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1248cfc; }
    goto L_1248c3e;
L_1248c3e:
    R(0) = LD64((R(7)+0x60ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1248cfc; }
    goto L_1248c4b;
L_1248c4b:
    R(1) = LD64((R(0)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1248cfc; }
    goto L_1248c58;
L_1248c58:
    R(1) = (uint32_t)(LD32((R(1)+0x50ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1248cfc; }
    goto L_1248c67;
L_1248c67:
    R(0) = LD64((R(3)+0x38ull));
    STS64((R(4)+0x50ull), R(5));
    R(5) = (uint32_t)(LD32((R(2)+0x18ull)));
    STS64((R(4)+0x58ull), R(6));
    STS64((R(4)+0x60ull), R(14));
    R(14) = LD64((R(3)+0x30ull));
    XSTS((R(4)+0x30ull), x6_, 16);
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLD((R(2)), 16);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1248ca5; }
    goto L_1248c9c;
L_1248c9c:
    R(1) = (R(3)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1248ca5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[6] = x6_; c->x[7] = x7_; F_1250c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1248ca5;
L_1248ca5:
    R(2) = LD64((R(3)+0x20ull));
    R(1) = (R(14)+R(14)*2);
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(2), b_ = 0xffffffffffffffd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST64((R(3)+0x30ull), R(14));
    R(14) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_1248cd7; }
    goto L_1248cc8;
L_1248cc8:
    XST((R(2)), x7_, 16);
    ST64((R(2)+0x10ull), R(7));
    XST((R(2)+0x20ull), x6_, 16);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(5));
    goto L_1248cd7;
L_1248cd7:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = LD64((R(3)+0x30ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x7_ = XLDS((R(4)+0x20ull), 16);
    x6_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    R(5) = LDS64((R(4)+0x50ull));
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1248cfc:
    R(3) = LDS64((R(4)+0x68ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1248d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1248d10:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1248d28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = 0x1dfa7d8ull;
    ST64((R(7)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1248d44; }
    goto L_1248d37;
L_1248d37:
    R(2) = (uint32_t)(0x50ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1248d44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1248d44;
L_1248d44:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1248d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1248d60:
    R(11) = R(4);
    ST32((R(11)+0x20ull), (uint64_t)(uint32_t)R(9));
    ST64((R(11)+0x18ull), R(8));
    ST64((R(11)+0x10ull), R(2));
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6db88ull, 4);
    R(0) = R(1);
    R(1) = 0x21d0150ull;
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    R(3) = R(8);
    ST64((R(5)+0xffffffffffffff88ull), 0x1ull);
    R(8) = R(2);
    ST64((R(5)+0xffffffffffffffa0ull), 0x0ull);
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST64((R(5)+0xffffffffffffffa8ull), 0x0ull);
    ST64((R(5)+0xffffffffffffff80ull), R(1));
    ST64((R(5)+0xffffffffffffffb0ull), 0x0ull);
    ST64((R(5)+0xffffffffffffffc8ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffd0ull), 0x0ull);
    STS64((R(4)+0x40ull), 0x0ull);
    if (CC_BE(&F)) { goto L_12490ca; }
    goto L_1248de4;
L_1248de4:
    ST64((R(11)+0xffffffffffffffe8ull), R(6));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    ST64((R(11)+0xffffffffffffffd0ull), R(13));
    ST64((R(11)+0xffffffffffffffc8ull), R(14));
    ST64((R(11)+0xffffffffffffffc0ull), R(15));
    STS64((R(4)+0x48ull), R(1));
    goto L_1248e10;
L_1248e10:
    R(0) = LD64((R(0)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x38ull), R(13));
    R(0) = R(1);
    STS64((R(4)+0x20ull), R(1));
    R(2) = (R(1)+0x10ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    STS64((R(4)+0x60ull), R(0));
    goto L_1248e40;
L_1248e40:
    x1_ = XLD((R(2)), 4);
    x2_ = XLD((R(2)+0x10ull), 4);
    x3_ = XLD((R(2)+0x30ull), 4);
    x4_ = XLD((R(2)+0x40ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(1)+R(0)*4+0x70ull), 4);
    XST((R(5)+0xffffffffffffff8cull), x0_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    XST((R(5)+0xffffffffffffffbcull), x2_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x4_, 4);
    ST32((R(2)+0x80ull), 0x0ull);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124904e; }
    goto L_1248e8b;
L_1248e8b:
    R(1) = LD64((R(5)+0x60ull));
    R(3) = R(8);
    STS64((R(4)+0x28ull), R(3));
    goto L_1248ea0;
L_1248ea0:
    R(15) = LD64((R(3)));
    { uint64_t a_ = LD64((R(15)+0x88ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249020; }
    goto L_1248eb1;
L_1248eb1:
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 8);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0xfffffffffffffff4ull), 0x0ull);
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x88ull)));
    XSTS((R(4)+0x50ull), x0_, 8);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1249020; }
    goto L_1248ed6;
L_1248ed6:
    goto L_1248ee0;
L_1248ee0:
    R(0) = LD64((R(15)+0x78ull));
    R(8) = (R(4)+0x50ull);
    R(6) = LD64((R(0)+R(14)*8));
    R(1) = LD64((R(6)+0x28ull));
    R(2) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1248effull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1248fdd; }
    goto L_1248f07;
L_1248f07:
    R(0) = LD64((R(6)+0x20ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)+0x1cull), 8);
    XST((R(5)+0xffffffffffffffd4ull), x0_, 8);
    x5_ = XLD((R(0)+0x14ull), 4);
    x1_ = XLD((R(0)+0x1cull), 4);
    x0_ = x5_;
    x3_ = XLD((R(0)+0x20ull), 4);
    x4_ = x1_;
    x_MULSS(&x4_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x3_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x5_, x1_);
    x_SUBSS(&x4_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x4_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x10ull), 4));
    XST((R(5)+0xffffffffffffffe4ull), x4_, 4);
    XST((R(5)+0xffffffffffffffdcull), x4_, 4);
    XST((R(5)+0xffffffffffffffe8ull), x5_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x5_, 4);
    x0_ = XLD((R(0)+0x38ull), 4);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffecull), x0_, 4);
    R(7) = LD64((R(6)+0x28ull));
    R(1) = R(7);
    R(0) = LD64((R(7)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1248f80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1248fca; }
    goto L_1248f84;
L_1248f84:
    goto L_1248f90;
L_1248f90:
    R(2) = LD64((R(6)+0x28ull));
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1248fa0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_128d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x1248fafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1290100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1248fdd; }
    goto L_1248fbb;
L_1248fbb:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1248fc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1248fc8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1248f90; }
    goto L_1248fca;
L_1248fca:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1248fd0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1248ee0; }
    goto L_1248fd6;
L_1248fd6:
    R(2) = LDS64((R(4)+0x30ull));
    goto L_1249017;
L_1248fdd:
    R(2) = LDS64((R(4)+0x30ull));
    R(0) = LDS64((R(4)+0x60ull));
    R(9) = (uint32_t)(LD32((R(5)+0x68ull)));
    ST32((R(2)+R(0)+0x80ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249041; }
    goto L_1248ffb;
L_1248ffb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124903a; }
    goto L_1249001;
L_1249001:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1249041; }
    goto L_1249007;
L_1249007:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD32((R(2)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(2)+0x80ull), r_);
    }
    goto L_1249017;
L_1249017:
    R(1) = LD64((R(5)+0x60ull));
    R(3) = LDS64((R(4)+0x28ull));
    goto L_1249020;
L_1249020:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x28ull), R(3));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1249032ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1248ea0; }
    goto L_1249038;
L_1249038:
    goto L_1249041;
L_124903a:
    ST32((R(2)+0x80ull), (uint64_t)(uint32_t)R(13));
    goto L_1249041;
L_1249041:
    R(8) = LD64((R(5)+0x58ull));
    R(1) = LDS64((R(4)+0x20ull));
    R(3) = LD64((R(5)+0x60ull));
    goto L_124904e;
L_124904e:
    R(13) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    STS64((R(4)+0x38ull), R(13));
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1249068ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1248e40; }
    goto L_124906e;
L_124906e:
    R(9) = LDS64((R(4)+0x40ull));
    R(1) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(0) = LD64((R(5)+0x50ull));
    { uint64_t a_ = R(1), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x40ull), R(9));
    STS64((R(4)+0x48ull), R(1));
    { uint64_t a_ = R(9), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1249094ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1248e10; }
    goto L_124909a;
L_124909a:
    R(15) = LDS64((R(4)+0x108ull));
    R(14) = LDS64((R(4)+0x110ull));
    R(13) = LDS64((R(4)+0x118ull));
    R(12) = LDS64((R(4)+0x120ull));
    R(7) = LDS64((R(4)+0x128ull));
    R(6) = LDS64((R(4)+0x130ull));
    goto L_12490ca;
L_12490ca:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_12490e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_12490e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(9);
    R(5) = R(8);
    R(14) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124924a; }
    goto L_124910d;
L_124910d:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124924a; }
    goto L_124911a;
L_124911a:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1249144; }
    goto L_1249123;
L_1249123:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1249144; }
    goto L_124912c;
L_124912c:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1249144; }
    goto L_1249136;
L_1249136:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124924a; }
    goto L_1249144;
L_1249144:
    { uint64_t a_ = LDS32((R(4)+0xd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124924a; }
    goto L_1249152;
L_1249152:
    R(1) = LD64(0x21cbfd8ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124915full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLD((R(6)), 16);
    R(0) = 0x1ef4398ull;
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(6)+0x10ull), 8);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(14)), 4);
    XSTS((R(4)+0x60ull), x1_, 8);
    x1_ = XLD((R(14)+0x4ull), 4);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(5)), 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    x1_ = XLD((R(5)+0x4ull), 4);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x20ull);
    STS64((R(4)+0x20ull), R(1));
    STS64((R(4)+0x30ull), R(1));
    STS64((R(4)+0x70ull), R(1));
    R(1) = (R(4)+0x50ull);
    XSTS((R(4)+0x80ull), x0_, 4);
    XSTS((R(4)+0x84ull), x1_, 4);
    STS32((R(4)+0x28ull), 0x1ull);
    STS64((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x88ull), R(0));
    R(4) -= 8; STS64(R(4), 0x12491f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1249202ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1245540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS32((R(4)+0xd8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LDS64((R(4)+0x20ull));
    if (CC_L(&F)) {
    R(3) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    }
    else { R(3) = (uint32_t)R(3); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (R(1)+R(1)*8);
    R(1) = LDS64((R(4)+0xd0ull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1249230ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = 0x1dfa7d8ull;
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x40ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1249246ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_124924c;
L_124924a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124924c;
L_124924c:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1249270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1249270:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(8);
    R(5) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249367; }
    goto L_1249299;
L_1249299:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249367; }
    goto L_12492a6;
L_12492a6:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12492d0; }
    goto L_12492af;
L_12492af:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12492d0; }
    goto L_12492b8;
L_12492b8:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12492d0; }
    goto L_12492c2;
L_12492c2:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249367; }
    goto L_12492d0;
L_12492d0:
    R(1) = LD64(0x21cbfd8ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x12492ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLD((R(7)), 16);
    R(0) = 0x1ef4398ull;
    STS64((R(4)+0x28ull), R(3));
    x1_ = XLD((R(7)+0x10ull), 8);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(5)), 4);
    XSTS((R(4)+0x40ull), x1_, 8);
    x1_ = XLD((R(5)+0x4ull), 4);
    STS64((R(4)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(6)), 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    x1_ = XLD((R(6)+0x4ull), 4);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    XSTS((R(4)+0x60ull), x0_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    STS64((R(4)+0x50ull), 0x0ull);
    STS64((R(4)+0x68ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1249353ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(LDS8((R(4)+0xa8ull)));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1249365ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1245540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1249369;
L_1249367:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1249369;
L_1249369:
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1249380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1249380:
    STS64((R(4)+0x20ull), R(3));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(5)+0x7full));
    R(12) = R(9);
    R(13) = R(8);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124960c; }
    goto L_12493b4;
L_12493b4:
    R(7) = LD64(0x21cc8e0ull);
    R(2) = (R(5)+0xffffffffffffffdfull);
    R(8) = R(3);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x12493caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LDS64((R(5)+0xffffffffffffffdfull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x12493d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124960c; }
    goto L_12493d8;
L_12493d8:
    STS64((R(4)+0xc0ull), R(6));
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    STS64((R(5)+0xffffffffffffffe7ull), R(6));
    STS64((R(5)+0xfffffffffffffff7ull), R(6));
    STS64((R(4)+0xd0ull), R(15));
    STS32((R(5)+0xffffffffffffffefull), 0x1ull);
    STS64((R(5)+0xffffffffffffffffull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1249410ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_93e300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = LDS64((R(5)+0xffffffffffffffffull));
    R(2) = (R(5)+0x7full);
    STS32((R(5)+0x7full), (uint64_t)(uint32_t)R(14));
    R(14) = LD64(0x21cbfd8ull);
    STS64((R(5)+0xfffffffffffffff7ull), R(7));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    R(1) = (R(14)+0x48ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (R(0)+R(0)*2);
    { uint64_t a_ = R(7), b_ = LD64((R(14)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1249443ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_124945e; }
    goto L_124944b;
L_124944b:
    goto L_1249450;
L_1249450:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124945e; }
    goto L_1249455;
L_1249455:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x124945cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1249450; }
    goto L_124945e;
L_124945e:
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249479; }
    goto L_1249473;
L_1249473:
    R(1) = LD64((R(2)+0x10ull));
    goto L_124947c;
L_1249479:
    R(1) = R(6);
    goto L_124947c;
L_124947c:
    R(7) = LDS64((R(5)+0xffffffffffffffe7ull));
    R(9) = R(12);
    R(2) = LDS64((R(5)+0x67ull));
    R(8) = R(13);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x30ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1249499ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_12490e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = LDS64((R(4)+0xd0ull));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = R(14);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12495a9; }
    goto L_12494b1;
L_12494b1:
    R(8) = R(3);
    R(9) = (R(14)+0xfffffffffffffffcull);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(1) = (R(7)+0x38ull);
    R(6) = (R(9)*4);
    goto L_12494d0;
L_12494d0:
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    x0_ = XLD((R(1)+0xffffffffffffffc8ull), 16);
    R(1) = (R(1)+0x90ull);
    XSTS((R(5)+0x7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff48ull), 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    x0_ = XLDS((R(5)+0x7ull), 16);
    x1_ = XLDS((R(5)+0x17ull), 16);
    XST((R(8)+R(1)+0xffffffffffffff58ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffff68ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffff78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffff7cull)));
    x0_ = XLD((R(1)+0xffffffffffffff5cull), 16);
    XSTS((R(5)+0x7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff6cull), 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    x0_ = XLDS((R(5)+0x7ull), 16);
    x1_ = XLDS((R(5)+0x17ull), 16);
    XST((R(8)+R(1)+0xffffffffffffff7cull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffff8cull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffa0ull)));
    x0_ = XLD((R(1)+0xffffffffffffff80ull), 16);
    XSTS((R(5)+0x7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff90ull), 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    x0_ = XLDS((R(5)+0x7ull), 16);
    x1_ = XLDS((R(5)+0x17ull), 16);
    XST((R(8)+R(1)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffffb0ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffc4ull)));
    x0_ = XLD((R(1)+0xffffffffffffffa4ull), 16);
    XSTS((R(5)+0x7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffb4ull), 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    x0_ = XLDS((R(5)+0x7ull), 16);
    x1_ = XLDS((R(5)+0x17ull), 16);
    XST((R(8)+R(1)+0xffffffffffffffc4ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffffd4ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12495a3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12494d0; }
    goto L_12495a9;
L_12495a9:
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_12495f6; }
    goto L_12495ae;
L_12495ae:
    R(1) = (R(6)*8+0x5ull);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(7)+R(1)*4);
    goto L_12495c3;
L_12495c3:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    x0_ = XLD((R(1)+0xffffffffffffffecull), 16);
    R(1) = (R(1)+0x24ull);
    XSTS((R(5)+0x7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffd8ull), 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    x0_ = XLDS((R(5)+0x7ull), 16);
    x1_ = XLDS((R(5)+0x17ull), 16);
    XST((R(3)+R(1)+0xffffffffffffffe8ull), x0_, 16);
    XST((R(3)+R(1)+0xfffffffffffffff8ull), x1_, 16);
    ST32((R(3)+R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x12495f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_12495c3; }
    goto L_12495f6;
L_12495f6:
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(4) -= 8; STS64(R(4), 0x12495ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LDS64((R(4)+0xc0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_124960e;
L_124960c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124960e;
L_124960e:
    R(3) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1249630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1249630:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffe1ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0xc0ull), x9_, 16);
    x9_ = x3_;
    R(6) = R(8);
    R(15) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249a33; }
    goto L_1249664;
L_1249664:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249a33; }
    goto L_1249671;
L_1249671:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124969b; }
    goto L_124967a;
L_124967a:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124969b; }
    goto L_1249683;
L_1249683:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124969b; }
    goto L_124968d;
L_124968d:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249a33; }
    goto L_124969b;
L_124969b:
    { uint64_t a_ = LDS32((R(5)+0x7full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249a33; }
    goto L_12496a5;
L_12496a5:
    R(1) = LD64(0x21cbfd8ull);
    STS64((R(4)+0x128ull), R(3));
    XSTS((R(4)+0xf0ull), x6_, 16);
    XSTS((R(4)+0xe0ull), x7_, 16);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0xd0ull), x8_, 16);
    XSTS((R(4)+0xb0ull), x10_, 16);
    XSTS((R(4)+0xa0ull), x11_, 16);
    XSTS((R(4)+0x90ull), x12_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x12496eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1f6e0e8ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_12496fe; }
    goto L_12496f8;
L_12496f8:
    if (CC_NE(&F)) { goto L_12496fe; }
    goto L_12496fa;
L_12496fa:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1249700;
L_12496fe:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1249700;
L_1249700:
    x8_ = XLD((R(6)+0x4ull), 4);
    x7_ = XLD((R(6)), 4);
    x1_ = x8_;
    x0_ = x7_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x1249723ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_9ba950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x6_ = XLDS(0x1f6e07cull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124973c; }
    goto L_1249738;
L_1249738:
    x9_ = x6_;
    goto L_124973c;
L_124973c:
    x11_ = XLD((R(15)), 4);
    x0_ = x7_;
    x12_ = XLD((R(15)+0x4ull), 4);
    x1_ = x8_;
    x_MULSS(&x1_, x9_);
    x10_ = x12_;
    x_MULSS(&x0_, x9_);
    x9_ = x11_;
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x9_, x0_);
    x1_ = x10_;
    x_SUBSS(&x1_, x12_);
    x0_ = x9_;
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1249799; }
    goto L_1249790;
L_1249790:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_12497a1;
L_1249799:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x12497a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_12497a1;
L_12497a1:
    XSTS((R(5)+0x3full), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x3full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_12497d0; }
    goto L_12497b5;
L_12497b5:
    x_MULSS(&x7_, x6_);
    x9_ = x11_;
    x_MULSS(&x8_, x6_);
    x10_ = x12_;
    x_ADDSS(&x9_, x7_);
    x_ADDSS(&x10_, x8_);
    goto L_12497d0;
L_12497d0:
    R(0) = 0x1ef4398ull;
    XSTS((R(5)+0xffffffffffffff97ull), x11_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(4)+0x50ull);
    R(0) = LDS64((R(5)+0x5full));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffff9bull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff9full), x9_, 4);
    XSTS((R(5)+0xffffffffffffffa3ull), x10_, 4);
    x0_ = XLD((R(0)), 16);
    STS64((R(4)+0x20ull), R(6));
    x1_ = XLD((R(0)+0x10ull), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    STS32((R(5)+0xffffffffffffff87ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x67ull));
    STS64((R(5)+0xffffffffffffff8full), R(0));
    R(0) = (R(4)+0x20ull);
    STS64((R(5)+0xffffffffffffffa7ull), R(0));
    STS32((R(4)+0x28ull), 0x1ull);
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x48ull), R(7));
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x124984eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS8((R(5)+0x6full)));
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x124985cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1245540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = LDS32((R(5)+0x7full)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x12_ = XLDS((R(4)+0x90ull), 16);
    if (CC_L(&F)) {
    R(7) = (uint32_t)(LDS32((R(5)+0x7full)));
    }
    else { R(7) = (uint32_t)R(7); }
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    R(2) = LDS64((R(5)+0x77ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12499b6; }
    goto L_12498a2;
L_12498a2:
    R(9) = (R(10)+0xfffffffffffffffcull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (R(2)+0x48ull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(6) = (R(9)*4);
    goto L_12498c0;
L_12498c0:
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12498d9; }
    goto L_12498c9;
L_12498c9:
    x0_ = XLD((R(1)+R(0)+0x1cull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x1cull), x0_, 4);
    goto L_12498d9;
L_12498d9:
    x0_ = XLD((R(1)+R(0)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x20ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249909; }
    goto L_12498f9;
L_12498f9:
    x0_ = XLD((R(1)+R(0)+0x40ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x40ull), x0_, 4);
    goto L_1249909;
L_1249909:
    x0_ = XLD((R(1)+R(0)+0x24ull), 16);
    XST((R(8)+0xffffffffffffffdcull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x34ull), 16);
    XST((R(8)+0xffffffffffffffecull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x44ull)));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124993e; }
    goto L_124992e;
L_124992e:
    x0_ = XLD((R(1)+R(0)+0x64ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x64ull), x0_, 4);
    goto L_124993e;
L_124993e:
    x0_ = XLD((R(1)+R(0)+0x48ull), 16);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x58ull), 16);
    XST((R(8)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x68ull)));
    ST32((R(8)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249978; }
    goto L_1249962;
L_1249962:
    x0_ = XLD((R(1)+R(0)+0x88ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x88ull), x0_, 4);
    goto L_1249978;
L_1249978:
    x0_ = XLD((R(1)+R(0)+0x6cull), 16);
    { uint64_t a_ = R(2), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(8)+0x24ull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x7cull), 16);
    XST((R(8)+0x34ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x8cull)));
    { uint64_t a_ = R(1), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(8)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x12499b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_12498c0; }
    goto L_12499b6;
L_12499b6:
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1249a09; }
    goto L_12499bb;
L_12499bb:
    R(8) = (R(6)+R(6)*8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_12499c6;
L_12499c6:
    R(1) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_12499e1; }
    goto L_12499cf;
L_12499cf:
    x0_ = XLD((R(8)+R(1)+0x1cull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(8)+R(1)+0x1cull), x0_, 4);
    goto L_12499e1;
L_12499e1:
    x0_ = XLD((R(8)+R(1)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(8)+R(1)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    R(1) = (uint32_t)(LD32((R(8)+R(1)+0x20ull)));
    { uint64_t a_ = R(8), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1249a07ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_12499c6; }
    goto L_1249a09;
L_1249a09:
    R(0) = 0x1dfa7d8ull;
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x40ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1249a1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x128ull));
    goto L_1249a35;
L_1249a33:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1249a35;
L_1249a35:
    R(11) = (R(4)+0x100ull);
    R(6) = LD64((R(11)+0x30ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1249a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1249a50:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0xa0ull), x9_, 16);
    x9_ = x3_;
    R(6) = R(8);
    R(5) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249d08; }
    goto L_1249a81;
L_1249a81:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249d08; }
    goto L_1249a8e;
L_1249a8e:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1249ab8; }
    goto L_1249a97;
L_1249a97:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1249ab8; }
    goto L_1249aa0;
L_1249aa0:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1249ab8; }
    goto L_1249aaa;
L_1249aaa:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249d08; }
    goto L_1249ab8;
L_1249ab8:
    R(1) = LD64(0x21cbfd8ull);
    STS64((R(4)+0xf8ull), R(7));
    XSTS((R(4)+0xd0ull), x6_, 16);
    XSTS((R(4)+0xc0ull), x7_, 16);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0xb0ull), x8_, 16);
    XSTS((R(4)+0x90ull), x10_, 16);
    XSTS((R(4)+0x80ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x1249afeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1f6e0e8ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_1249b0f; }
    goto L_1249b08;
L_1249b08:
    if (CC_NE(&F)) { goto L_1249b0f; }
    goto L_1249b0a;
L_1249b0a:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1249b12;
L_1249b0f:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1249b12;
L_1249b12:
    x8_ = XLD((R(6)+0x4ull), 4);
    x7_ = XLD((R(6)), 4);
    x1_ = x8_;
    x0_ = x7_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x1249b35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_9ba950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = XLDS(0x1f6e07cull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249b4f; }
    goto L_1249b4b;
L_1249b4b:
    x9_ = x6_;
    goto L_1249b4f;
L_1249b4f:
    x11_ = XLD((R(5)), 4);
    x0_ = x7_;
    x12_ = XLD((R(5)+0x4ull), 4);
    x1_ = x8_;
    x_MULSS(&x0_, x9_);
    x10_ = x12_;
    x_MULSS(&x1_, x9_);
    x9_ = x11_;
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x10_, x1_);
    x2_ = x9_;
    x_SUBSS(&x2_, x11_);
    x0_ = x10_;
    x_SUBSS(&x0_, x12_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1249bad; }
    goto L_1249ba4;
L_1249ba4:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_1249bb5;
L_1249bad:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x1249bb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1249bb5;
L_1249bb5:
    XSTS((R(4)+0xf0ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7f800000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1249bec; }
    goto L_1249bd1;
L_1249bd1:
    x_MULSS(&x7_, x6_);
    x9_ = x11_;
    x_MULSS(&x8_, x6_);
    x10_ = x12_;
    x_ADDSS(&x9_, x7_);
    x_ADDSS(&x10_, x8_);
    goto L_1249bec;
L_1249bec:
    R(0) = 0x1ef4398ull;
    STS64((R(4)+0x28ull), R(3));
    R(3) = LDS64((R(4)+0x128ull));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(0) = LDS64((R(4)+0x110ull));
    XSTS((R(4)+0x58ull), x11_, 4);
    XSTS((R(4)+0x5cull), x12_, 4);
    XSTS((R(4)+0x60ull), x9_, 4);
    x0_ = XLD((R(0)), 16);
    STS64((R(4)+0x68ull), R(3));
    x1_ = XLD((R(0)+0x10ull), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x118ull));
    STS64((R(4)+0x50ull), R(0));
    XSTS((R(4)+0x64ull), x10_, 4);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x1249c5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS8((R(4)+0x120ull)));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1249c71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1245540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x12_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(7) = LDS64((R(4)+0xf8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x11_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    if (CC_E(&F)) { goto L_1249cfb; }
    goto L_1249caa;
L_1249caa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249cfb; }
    goto L_1249cae;
L_1249cae:
    R(1) = LD64((R(3)+0x10ull));
    R(8) = LD64((R(3)));
    R(2) = (R(1)+R(1)*8);
    R(1) = (R(8)+R(2)*4);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249cfb; }
    goto L_1249cc2;
L_1249cc2:
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1249cd0;
L_1249cd0:
    x0_ = XLD((R(8)), 4);
    R(8) = (R(8)+0x24ull);
    x_MULSS(&x0_, x6_);
    XST((R(8)+0xffffffffffffffdcull), x0_, 4);
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (R(0)+R(0)*8);
    R(0) = LD64((R(3)));
    R(2) = (R(0)+R(1)*4);
    R(0) = (R(8)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1249cf9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1249cd0; }
    goto L_1249cfb;
L_1249cfb:
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1249d0a;
L_1249d08:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1249d0a;
L_1249d0a:
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1249d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6];
L_1249d30:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb1ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x7full));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x6_ = x3_;
    R(13) = R(8);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1249d6d; }
    goto L_1249d69;
L_1249d69:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1249d89;
L_1249d6d:
    R(7) = LD64(0x21cc8e0ull);
    R(2) = (R(5)+0x7full);
    R(8) = R(3);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x1249d83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    R(1) = LD64((R(5)+0x7full));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x1249d89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    goto L_1249d89;
L_1249d89:
    ST64((R(5)+0xffffffffffffffb7ull), R(6));
    R(15) = (uint32_t)(0x1ull);
    ST32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(15));
    R(14) = R(6);
    ST64((R(5)+0xffffffffffffffcfull), R(15));
    ST64((R(5)+0xffffffffffffffc7ull), R(6));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249dbd; }
    goto L_1249da9;
L_1249da9:
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffffb7ull);
    R(4) -= 8; STS64(R(4), 0x1249db5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_93e300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(15) = LD64((R(5)+0xffffffffffffffcfull));
    R(14) = LD64((R(5)+0xffffffffffffffb7ull));
    goto L_1249dbd;
L_1249dbd:
    ST32((R(5)+0x57ull), (uint64_t)(uint32_t)R(12));
    R(2) = (R(5)+0x57ull);
    R(12) = LD64(0x21cbfd8ull);
    ST64((R(5)+0xffffffffffffffc7ull), R(7));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(12)+0x50ull)));
    R(1) = (R(12)+0x48ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (R(0)+R(0)*2);
    { uint64_t a_ = R(7), b_ = LD64((R(12)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1249defull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1249e05; }
    goto L_1249df7;
L_1249df7:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1249e05; }
    goto L_1249dfc;
L_1249dfc:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1249e03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1249df7; }
    goto L_1249e05;
L_1249e05:
    R(0) = (uint32_t)(LD32((R(12)+0x50ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(12)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1249e22; }
    goto L_1249e1c;
L_1249e1c:
    R(1) = LD64((R(2)+0x10ull));
    goto L_1249e25;
L_1249e22:
    R(1) = R(6);
    goto L_1249e25;
L_1249e25:
    R(0) = LD64((R(5)+0x77ull));
    x3_ = x6_;
    R(2) = LD64((R(5)+0x5full));
    R(8) = R(13);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x38ull), R(14));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(6));
    STS64((R(4)+0x28ull), R(6));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1249e51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_1249630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = R(7);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1249f59; }
    goto L_1249e61;
L_1249e61:
    R(8) = R(3);
    R(9) = (R(7)+0xfffffffffffffffcull);
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(1) = (R(14)+0x38ull);
    R(6) = (R(9)*4);
    goto L_1249e80;
L_1249e80:
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    x0_ = XLD((R(1)+0xffffffffffffffc8ull), 16);
    R(1) = (R(1)+0x90ull);
    XST((R(5)+0xffffffffffffffd7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff48ull), 16);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    XST((R(8)+R(1)+0xffffffffffffff58ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffff68ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffff78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffff7cull)));
    x0_ = XLD((R(1)+0xffffffffffffff5cull), 16);
    XST((R(5)+0xffffffffffffffd7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff6cull), 16);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    XST((R(8)+R(1)+0xffffffffffffff7cull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffff8cull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffa0ull)));
    x0_ = XLD((R(1)+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffffd7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    XST((R(8)+R(1)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffffb0ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffc4ull)));
    x0_ = XLD((R(1)+0xffffffffffffffa4ull), 16);
    XST((R(5)+0xffffffffffffffd7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffb4ull), 16);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    XST((R(8)+R(1)+0xffffffffffffffc4ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffffd4ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1249f53ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1249e80; }
    goto L_1249f59;
L_1249f59:
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1249fa6; }
    goto L_1249f5e;
L_1249f5e:
    R(1) = (R(6)*8+0x5ull);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(14)+R(1)*4);
    goto L_1249f73;
L_1249f73:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    x0_ = XLD((R(1)+0xffffffffffffffecull), 16);
    R(1) = (R(1)+0x24ull);
    XST((R(5)+0xffffffffffffffd7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffd8ull), 16);
    XST((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffd7ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    XST((R(3)+R(1)+0xffffffffffffffe8ull), x0_, 16);
    XST((R(3)+R(1)+0xfffffffffffffff8ull), x1_, 16);
    ST32((R(3)+R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1249fa4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1249f73; }
    goto L_1249fa6;
L_1249fa6:
    R(1) = (R(5)+0xffffffffffffffb7ull);
    R(4) -= 8; STS64(R(4), 0x1249fafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(3) = LDS64((R(4)+0x100ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x6_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_1249fe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1249fe0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(15));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe18ull);
    { uint64_t a_ = R(4), b_ = 0x2e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x2_;
    R(7) = R(9);
    R(15) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a454; }
    goto L_124a019;
L_124a019:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a454; }
    goto L_124a026;
L_124a026:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124a050; }
    goto L_124a02f;
L_124a02f:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124a050; }
    goto L_124a038;
L_124a038:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124a050; }
    goto L_124a042;
L_124a042:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a454; }
    goto L_124a050;
L_124a050:
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_124a454; }
    goto L_124a062;
L_124a062:
    { uint64_t a_ = LD32((R(5)+0x238ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a454; }
    goto L_124a06f;
L_124a06f:
    R(1) = LD64(0x21cbfd8ull);
    STS64((R(4)+0x2f0ull), R(3));
    XSTS((R(4)+0x2d0ull), x6_, 16);
    XSTS((R(4)+0x2c0ull), x7_, 16);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x2b0ull), x8_, 16);
    XSTS((R(4)+0x2a0ull), x9_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124a0a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x9_ = XLD((R(5)+0x210ull), 4);
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1f6e0e8ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_124a0bf; }
    goto L_124a0b9;
L_124a0b9:
    if (CC_NE(&F)) { goto L_124a0bf; }
    goto L_124a0bb;
L_124a0bb:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_124a0c1;
L_124a0bf:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_124a0c1;
L_124a0c1:
    x8_ = XLD((R(7)+0x4ull), 4);
    x7_ = XLD((R(7)), 4);
    x1_ = x8_;
    x0_ = x7_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x124a0e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_9ba950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = XLDS(0x1f6e07cull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a0fd; }
    goto L_124a0f9;
L_124a0f9:
    x9_ = x6_;
    goto L_124a0fd;
L_124a0fd:
    x0_ = XLD((R(15)), 4);
    R(0) = 0x1ef4380ull;
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x0_, 4);
    x1_ = x0_;
    STS64((R(4)+0x40ull), R(0));
    x0_ = XLD((R(15)+0x4ull), 4);
    R(1) = (uint32_t)(0x1ull);
    R(0) = LD64((R(5)+0x218ull));
    XSTS((R(4)+0x54ull), x0_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x38ull), R(1));
    R(1) = (R(5)+0xa0ull);
    x_MULSS(&x8_, x9_);
    STS64((R(4)+0x20ull), R(7));
    x_MULSS(&x7_, x9_);
    STS64((R(4)+0x30ull), R(7));
    x_ADDSS(&x0_, x8_);
    STS64((R(4)+0x48ull), R(6));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    x_ADDSS(&x1_, x7_);
    ST64((R(5)+0xffffffffffffff80ull), R(7));
    ST32((R(5)+0xffffffffffffffdcull), 0xffff0001ull);
    ST16((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint16_t)R(7));
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = XLD((R(0)+0x10ull), 8);
    XSTS((R(4)+0x58ull), x1_, 4);
    x1_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    XSTS((R(4)+0x74ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff88ull), x0_, 16);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x64ull), x1_, 16);
    ST64((R(5)+0xffffffffffffffe8ull), R(7));
    ST64((R(5)+0xffffffffffffffa8ull), R(7));
    ST64((R(5)+0xffffffffffffffa0ull), R(7));
    ST64((R(5)+0xffffffffffffffc0ull), R(7));
    ST32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(7));
    ST64((R(5)+0xffffffffffffffb0ull), R(7));
    ST64((R(5)+0xffffffffffffff98ull), R(7));
    ST64((R(5)+0xffffffffffffffccull), 0xffffffffffffffffull);
    ST64((R(5)+0xffffffffffffffd4ull), 0xffffffffffffffffull);
    ST64((R(5)+0x20ull), R(7));
    ST64((R(5)+0x28ull), R(7));
    ST64((R(5)+0x40ull), R(7));
    ST64((R(5)+0x48ull), R(7));
    R(4) -= 8; STS64(R(4), 0x124a1e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1244330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLDS(0x1f6e610ull, 16);
    R(0) = (R(4)+0x20ull);
    R(1) = (R(4)+0x64ull);
    ST64((R(5)+0x128ull), R(0));
    XST((R(5)+0x140ull), x0_, 16);
    ST64((R(5)+0x130ull), R(7));
    ST32((R(5)+0x138ull), 0x4bull);
    ST64((R(5)+0x150ull), R(7));
    ST16((R(5)+0x160ull), (uint64_t)(uint16_t)R(7));
    ST64((R(5)+0x158ull), R(7));
    R(4) -= 8; STS64(R(4), 0x124a22full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = 0x1ef45c0ull;
    XST((R(5)+0x180ull), x10_, 4);
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(4)+0x40ull);
    R(0) = 0x1ef4798ull;
    ST64((R(5)+0x170ull), R(7));
    ST64((R(5)+0x168ull), R(0));
    ST64((R(5)+0x178ull), R(7));
    R(4) -= 8; STS64(R(4), 0x124a26aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1245d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD32((R(5)+0x238ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x9_ = XLDS((R(4)+0x2a0ull), 16);
    if (CC_L(&F)) {
    R(6) = (uint32_t)(LD32((R(5)+0x238ull)));
    }
    else { R(6) = (uint32_t)R(6); }
    x8_ = XLDS((R(4)+0x2b0ull), 16);
    x7_ = XLDS((R(4)+0x2c0ull), 16);
    R(2) = LD64((R(5)+0x230ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_124a3b6; }
    goto L_124a2a7;
L_124a2a7:
    R(9) = (R(10)+0xfffffffffffffffcull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (R(2)+0x48ull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(7) = (R(9)*4);
    goto L_124a2c0;
L_124a2c0:
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a2d9; }
    goto L_124a2c9;
L_124a2c9:
    x0_ = XLD((R(0)+R(1)+0x1cull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(0)+R(1)+0x1cull), x0_, 4);
    goto L_124a2d9;
L_124a2d9:
    x0_ = XLD((R(0)+R(1)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(0)+R(1)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(0)+R(1)+0x20ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a309; }
    goto L_124a2f9;
L_124a2f9:
    x0_ = XLD((R(0)+R(1)+0x40ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(0)+R(1)+0x40ull), x0_, 4);
    goto L_124a309;
L_124a309:
    x0_ = XLD((R(0)+R(1)+0x24ull), 16);
    XST((R(8)+0xffffffffffffffdcull), x0_, 16);
    x1_ = XLD((R(0)+R(1)+0x34ull), 16);
    XST((R(8)+0xffffffffffffffecull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(0)+R(1)+0x44ull)));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a33e; }
    goto L_124a32e;
L_124a32e:
    x0_ = XLD((R(0)+R(1)+0x64ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(0)+R(1)+0x64ull), x0_, 4);
    goto L_124a33e;
L_124a33e:
    x0_ = XLD((R(0)+R(1)+0x48ull), 16);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(0)+R(1)+0x58ull), 16);
    XST((R(8)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(0)+R(1)+0x68ull)));
    ST32((R(8)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a378; }
    goto L_124a362;
L_124a362:
    x0_ = XLD((R(0)+R(1)+0x88ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(0)+R(1)+0x88ull), x0_, 4);
    goto L_124a378;
L_124a378:
    x0_ = XLD((R(0)+R(1)+0x6cull), 16);
    { uint64_t a_ = R(2), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(8)+0x24ull), x0_, 16);
    x1_ = XLD((R(0)+R(1)+0x7cull), 16);
    XST((R(8)+0x34ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(0)+R(1)+0x8cull)));
    { uint64_t a_ = R(1), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(8)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x124a3b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_124a2c0; }
    goto L_124a3b6;
L_124a3b6:
    { uint64_t a_ = R(7), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_124a404; }
    goto L_124a3bb;
L_124a3bb:
    R(1) = (R(7)+R(7)*8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_124a3c6;
L_124a3c6:
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a3df; }
    goto L_124a3cf;
L_124a3cf:
    x0_ = XLD((R(1)+R(0)+0x1cull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x1cull), x0_, 4);
    goto L_124a3df;
L_124a3df:
    x0_ = XLD((R(1)+R(0)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x20ull)));
    { uint64_t a_ = R(1), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x124a402ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_124a3c6; }
    goto L_124a404;
L_124a404:
    R(0) = 0x1ef4818ull;
    R(1) = (R(5)+0x130ull);
    ST64((R(5)+0x168ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124a41eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x124a42aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_12940a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = 0x1dfa7d8ull;
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x40ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124a440ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = XLDS((R(4)+0x2d0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x2f0ull));
    goto L_124a456;
L_124a454:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124a456;
L_124a456:
    R(11) = (R(4)+0x2e0ull);
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(15) = LD64((R(11)+0x28ull));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_124a480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_124a480:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe38ull);
    { uint64_t a_ = R(4), b_ = 0x2c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x2_;
    R(6) = R(9);
    R(14) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a79d; }
    goto L_124a4b9;
L_124a4b9:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a79d; }
    goto L_124a4c6;
L_124a4c6:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124a4f0; }
    goto L_124a4cf;
L_124a4cf:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124a4f0; }
    goto L_124a4d8;
L_124a4d8:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124a4f0; }
    goto L_124a4e2;
L_124a4e2:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a79d; }
    goto L_124a4f0;
L_124a4f0:
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_124a79d; }
    goto L_124a502;
L_124a502:
    R(1) = LD64(0x21cbfd8ull);
    STS64((R(4)+0x2d0ull), R(7));
    XSTS((R(4)+0x2b0ull), x6_, 16);
    XSTS((R(4)+0x2a0ull), x7_, 16);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x290ull), x8_, 16);
    XSTS((R(4)+0x280ull), x9_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124a539ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x9_ = XLD((R(5)+0x1f0ull), 4);
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1f6e0e8ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_124a553; }
    goto L_124a54c;
L_124a54c:
    if (CC_NE(&F)) { goto L_124a553; }
    goto L_124a54e;
L_124a54e:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_124a556;
L_124a553:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_124a556;
L_124a556:
    x8_ = XLD((R(6)+0x4ull), 4);
    x7_ = XLD((R(6)), 4);
    x1_ = x8_;
    x0_ = x7_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x124a579ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_9ba950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = XLDS(0x1f6e07cull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a593; }
    goto L_124a58f;
L_124a58f:
    x9_ = x6_;
    goto L_124a593;
L_124a593:
    x0_ = XLD((R(14)), 4);
    R(0) = 0x1ef4380ull;
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x0_, 4);
    x1_ = x0_;
    STS64((R(4)+0x20ull), R(0));
    x0_ = XLD((R(14)+0x4ull), 4);
    R(1) = (R(5)+0x80ull);
    R(0) = LD64((R(5)+0x1f8ull));
    XSTS((R(4)+0x34ull), x0_, 4);
    x_MULSS(&x8_, x9_);
    STS64((R(4)+0x28ull), R(3));
    x_MULSS(&x7_, x9_);
    STS32((R(4)+0x40ull), 0x0ull);
    x_ADDSS(&x0_, x8_);
    STS64((R(4)+0x60ull), R(6));
    ST32((R(5)+0xffffffffffffffbcull), 0xffff0001ull);
    x_ADDSS(&x1_, x7_);
    ST16((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint16_t)R(6));
    ST64((R(5)+0xffffffffffffffc8ull), R(6));
    ST64((R(5)+0xffffffffffffff88ull), R(6));
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = XLD((R(0)+0x10ull), 8);
    XSTS((R(4)+0x38ull), x1_, 4);
    x1_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    XSTS((R(4)+0x54ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x68ull), x0_, 16);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x44ull), x1_, 16);
    ST64((R(5)+0xffffffffffffff80ull), R(6));
    ST64((R(5)+0xffffffffffffffa0ull), R(6));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(6));
    ST64((R(5)+0xffffffffffffff90ull), R(6));
    STS64((R(4)+0x78ull), R(6));
    ST64((R(5)+0xffffffffffffffacull), 0xffffffffffffffffull);
    ST64((R(5)+0xffffffffffffffb4ull), 0xffffffffffffffffull);
    ST64((R(5)), R(6));
    ST64((R(5)+0x8ull), R(6));
    ST64((R(5)+0x20ull), R(6));
    ST64((R(5)+0x28ull), R(6));
    R(4) -= 8; STS64(R(4), 0x124a668ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1244330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLDS(0x1f6e610ull, 16);
    R(1) = (R(4)+0x44ull);
    R(3) = LD64((R(5)+0x210ull));
    XST((R(5)+0x120ull), x0_, 16);
    ST64((R(5)+0x108ull), R(3));
    ST64((R(5)+0x110ull), R(6));
    ST32((R(5)+0x118ull), 0x4bull);
    ST64((R(5)+0x130ull), R(6));
    ST16((R(5)+0x140ull), (uint64_t)(uint16_t)R(6));
    ST64((R(5)+0x138ull), R(6));
    R(4) -= 8; STS64(R(4), 0x124a6b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = 0x1ef45c0ull;
    XST((R(5)+0x160ull), x10_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(4)+0x20ull);
    R(0) = 0x1ef4798ull;
    ST64((R(5)+0x150ull), R(6));
    ST64((R(5)+0x148ull), R(0));
    ST64((R(5)+0x158ull), R(6));
    R(4) -= 8; STS64(R(4), 0x124a6f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1245d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x9_ = XLDS((R(4)+0x280ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(7) = LDS64((R(4)+0x2d0ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x8_ = XLDS((R(4)+0x290ull), 16);
    x7_ = XLDS((R(4)+0x2a0ull), 16);
    if (CC_E(&F)) { goto L_124a76b; }
    goto L_124a71a;
L_124a71a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a76b; }
    goto L_124a71e;
L_124a71e:
    R(1) = LD64((R(3)+0x10ull));
    R(8) = LD64((R(3)));
    R(2) = (R(1)+R(1)*8);
    R(1) = (R(8)+R(2)*4);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a76b; }
    goto L_124a732;
L_124a732:
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_124a740;
L_124a740:
    x0_ = XLD((R(8)), 4);
    R(8) = (R(8)+0x24ull);
    x_MULSS(&x0_, x6_);
    XST((R(8)+0xffffffffffffffdcull), x0_, 4);
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (R(0)+R(0)*8);
    R(0) = LD64((R(3)));
    R(2) = (R(0)+R(1)*4);
    R(0) = (R(8)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x124a769ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_124a740; }
    goto L_124a76b;
L_124a76b:
    R(0) = 0x1ef4818ull;
    R(1) = (R(5)+0x110ull);
    ST64((R(5)+0x148ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124a785ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x124a791ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_12940a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = XLDS((R(4)+0x2b0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_124a79f;
L_124a79d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124a79f;
L_124a79f:
    R(11) = (R(4)+0x2c0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_124a7c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_124a7c0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffe1ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(5)+0x7full));
    R(12) = R(9);
    XSTS((R(4)+0xa0ull), x6_, 16);
    x6_ = x2_;
    R(13) = R(2);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124aa5e; }
    goto L_124a7fa;
L_124a7fa:
    R(7) = LD64(0x21cc8e0ull);
    R(2) = (R(5)+0xffffffffffffffbfull);
    R(8) = R(3);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124a810ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(1) = LDS64((R(5)+0xffffffffffffffbfull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x124a816ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124aa5e; }
    goto L_124a81e;
L_124a81e:
    STS64((R(4)+0xe0ull), R(6));
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    STS64((R(5)+0xffffffffffffffc7ull), R(6));
    STS64((R(5)+0xffffffffffffffd7ull), R(6));
    STS64((R(4)+0xe8ull), R(15));
    STS32((R(5)+0xffffffffffffffcfull), 0x1ull);
    STS64((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x124a856ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_93e300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(15) = LDS64((R(5)+0xffffffffffffffdfull));
    R(2) = (R(5)+0x7full);
    STS32((R(5)+0x7full), (uint64_t)(uint32_t)R(14));
    R(14) = LD64(0x21cbfd8ull);
    STS64((R(5)+0xffffffffffffffd7ull), R(7));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    R(1) = (R(14)+0x48ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (R(0)+R(0)*2);
    { uint64_t a_ = R(7), b_ = LD64((R(14)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x124a889ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_124a89f; }
    goto L_124a891;
L_124a891:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124a89f; }
    goto L_124a896;
L_124a896:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x124a89dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_124a891; }
    goto L_124a89f;
L_124a89f:
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124a8ba; }
    goto L_124a8b4;
L_124a8b4:
    R(1) = LD64((R(2)+0x10ull));
    goto L_124a8bd;
L_124a8ba:
    R(1) = R(6);
    goto L_124a8bd;
L_124a8bd:
    R(0) = LDS64((R(5)+0x77ull));
    R(9) = R(12);
    x0_ = XLDS((R(5)+0x6full), 4);
    x2_ = x6_;
    R(7) = LDS64((R(5)+0xffffffffffffffc7ull));
    R(2) = R(13);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x124a8edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1249fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(15) = LDS64((R(4)+0xe8ull));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = R(14);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_124a9fb; }
    goto L_124a905;
L_124a905:
    R(8) = R(3);
    R(9) = (R(14)+0xfffffffffffffffcull);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(1) = (R(7)+0x38ull);
    R(6) = (R(9)*4);
    goto L_124a922;
L_124a922:
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    x0_ = XLD((R(1)+0xffffffffffffffc8ull), 16);
    R(1) = (R(1)+0x90ull);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff48ull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(8)+R(1)+0xffffffffffffff58ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffff68ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffff78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffff7cull)));
    x0_ = XLD((R(1)+0xffffffffffffff5cull), 16);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff6cull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(8)+R(1)+0xffffffffffffff7cull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffff8cull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffa0ull)));
    x0_ = XLD((R(1)+0xffffffffffffff80ull), 16);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff90ull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(8)+R(1)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffffb0ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffc4ull)));
    x0_ = XLD((R(1)+0xffffffffffffffa4ull), 16);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffb4ull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(8)+R(1)+0xffffffffffffffc4ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffffd4ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x124a9f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_124a922; }
    goto L_124a9fb;
L_124a9fb:
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_124aa48; }
    goto L_124aa00;
L_124aa00:
    R(1) = (R(6)*8+0x5ull);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(7)+R(1)*4);
    goto L_124aa15;
L_124aa15:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    x0_ = XLD((R(1)+0xffffffffffffffecull), 16);
    R(1) = (R(1)+0x24ull);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffd8ull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(3)+R(1)+0xffffffffffffffe8ull), x0_, 16);
    XST((R(3)+R(1)+0xfffffffffffffff8ull), x1_, 16);
    ST32((R(3)+R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x124aa46ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_124aa15; }
    goto L_124aa48;
L_124aa48:
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(4) -= 8; STS64(R(4), 0x124aa51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(6) = LDS64((R(4)+0xe0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_124aa60;
L_124aa5e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124aa60;
L_124aa60:
    R(3) = LDS64((R(4)+0xf0ull));
    x6_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_124aa80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_124aa80:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffda0ull);
    { uint64_t a_ = R(4), b_ = 0x360ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x310ull), x10_, 16);
    x10_ = x3_;
    R(14) = R(8);
    R(12) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124af40; }
    goto L_124aab8;
L_124aab8:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124af40; }
    goto L_124aac5;
L_124aac5:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124aaef; }
    goto L_124aace;
L_124aace:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124aaef; }
    goto L_124aad7;
L_124aad7:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124aaef; }
    goto L_124aae1;
L_124aae1:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124af40; }
    goto L_124aaef;
L_124aaef:
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_124af40; }
    goto L_124ab01;
L_124ab01:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_124af40; }
    goto L_124ab0c;
L_124ab0c:
    { uint64_t a_ = LDS32((R(5)+0x2d0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124af40; }
    goto L_124ab19;
L_124ab19:
    R(1) = LD64(0x21cbfd8ull);
    STS64((R(4)+0x380ull), R(3));
    STS64((R(4)+0x388ull), R(7));
    XSTS((R(4)+0x350ull), x6_, 16);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x340ull), x7_, 16);
    XSTS((R(4)+0x330ull), x8_, 16);
    XSTS((R(4)+0x320ull), x9_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124ab58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    x9_ = XLDS((R(5)+0x2a8ull), 4);
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1f6e0e8ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_124ab71; }
    goto L_124ab6b;
L_124ab6b:
    if (CC_NE(&F)) { goto L_124ab71; }
    goto L_124ab6d;
L_124ab6d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_124ab73;
L_124ab71:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_124ab73;
L_124ab73:
    R(0) = LDS64((R(5)+0x2a0ull));
    x8_ = XLD((R(0)+0x4ull), 4);
    x7_ = XLD((R(0)), 4);
    x1_ = x8_;
    x0_ = x7_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x124ab9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_9ba950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x6_ = XLDS(0x1f6e07cull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124abb6; }
    goto L_124abb2;
L_124abb2:
    x9_ = x6_;
    goto L_124abb6;
L_124abb6:
    x0_ = XLD((R(12)), 4);
    R(0) = 0x1ef4380ull;
    x_MULSS(&x10_, XLDS(0x1f6d970ull, 4));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(0x1ull);
    x1_ = x0_;
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(12)+0x4ull), 4);
    R(0) = LDS64((R(5)+0x2b0ull));
    XSTS((R(4)+0x54ull), x0_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x38ull), R(1));
    R(1) = (R(5)+0xa0ull);
    x_MULSS(&x8_, x9_);
    STS64((R(4)+0x20ull), R(7));
    x_MULSS(&x7_, x9_);
    STS64((R(4)+0x30ull), R(7));
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x60ull), x10_, 4);
    STS64((R(4)+0x48ull), R(6));
    x_ADDSS(&x1_, x7_);
    STS64((R(5)+0xffffffffffffff80ull), R(7));
    STS32((R(5)+0xffffffffffffffdcull), 0xffff0001ull);
    STS16((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint16_t)R(7));
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = XLD((R(0)), 16);
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    XSTS((R(4)+0x58ull), x1_, 4);
    x1_ = XLD((R(0)+0x10ull), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    XSTS((R(4)+0x64ull), x0_, 16);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x74ull), x1_, 8);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 16);
    STS64((R(5)+0xffffffffffffffa8ull), R(7));
    STS64((R(5)+0xffffffffffffffa0ull), R(7));
    STS64((R(5)+0xffffffffffffffc0ull), R(7));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffb0ull), R(7));
    STS64((R(5)+0xffffffffffffff98ull), R(7));
    STS64((R(5)+0xffffffffffffffccull), 0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffd4ull), 0xffffffffffffffffull);
    STS64((R(5)+0x20ull), R(7));
    STS64((R(5)+0x28ull), R(7));
    STS64((R(5)+0x40ull), R(7));
    STS64((R(5)+0x48ull), R(7));
    R(4) -= 8; STS64(R(4), 0x124acaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1244330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x0_ = XLDS(0x1f6e610ull, 16);
    R(0) = (R(4)+0x20ull);
    R(1) = (R(4)+0x64ull);
    STS64((R(5)+0x128ull), R(0));
    XSTS((R(5)+0x140ull), x0_, 16);
    STS64((R(5)+0x130ull), R(7));
    STS32((R(5)+0x138ull), 0x4bull);
    STS64((R(5)+0x150ull), R(7));
    STS16((R(5)+0x160ull), (uint64_t)(uint16_t)R(7));
    STS64((R(5)+0x158ull), R(7));
    R(4) -= 8; STS64(R(4), 0x124acf6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x0_ = XLD(0x20cf6d0ull, 4);
    R(0) = 0x1ef4578ull;
    XSTS((R(5)+0x174ull), x0_, 4);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(14)), 8);
    STS64((R(4)+0x40ull), R(0));
    R(0) = 0x1ef4718ull;
    STS64((R(5)+0x168ull), R(0));
    XSTS((R(5)+0x208ull), x0_, 8);
    STS32((R(5)+0x170ull), 0x2ull);
    STS32((R(5)+0x200ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0x178ull), R(7));
    R(4) -= 8; STS64(R(4), 0x124ad4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1245d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = LDS32((R(5)+0x2d0ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x9_ = XLDS((R(4)+0x320ull), 16);
    if (CC_L(&F)) {
    R(6) = (uint32_t)(LDS32((R(5)+0x2d0ull)));
    }
    else { R(6) = (uint32_t)R(6); }
    x8_ = XLDS((R(4)+0x330ull), 16);
    x7_ = XLDS((R(4)+0x340ull), 16);
    R(2) = LDS64((R(5)+0x2c8ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_124ae9a; }
    goto L_124ad8b;
L_124ad8b:
    R(9) = (R(10)+0xfffffffffffffffcull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (R(2)+0x48ull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(7) = (R(9)*4);
    goto L_124ada4;
L_124ada4:
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124adbd; }
    goto L_124adad;
L_124adad:
    x0_ = XLD((R(1)+R(0)+0x1cull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x1cull), x0_, 4);
    goto L_124adbd;
L_124adbd:
    x0_ = XLD((R(1)+R(0)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x20ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124aded; }
    goto L_124addd;
L_124addd:
    x0_ = XLD((R(1)+R(0)+0x40ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x40ull), x0_, 4);
    goto L_124aded;
L_124aded:
    x0_ = XLD((R(1)+R(0)+0x24ull), 16);
    XST((R(8)+0xffffffffffffffdcull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x34ull), 16);
    XST((R(8)+0xffffffffffffffecull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x44ull)));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124ae22; }
    goto L_124ae12;
L_124ae12:
    x0_ = XLD((R(1)+R(0)+0x64ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x64ull), x0_, 4);
    goto L_124ae22;
L_124ae22:
    x0_ = XLD((R(1)+R(0)+0x48ull), 16);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x58ull), 16);
    XST((R(8)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x68ull)));
    ST32((R(8)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124ae5c; }
    goto L_124ae46;
L_124ae46:
    x0_ = XLD((R(1)+R(0)+0x88ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x88ull), x0_, 4);
    goto L_124ae5c;
L_124ae5c:
    x0_ = XLD((R(1)+R(0)+0x6cull), 16);
    { uint64_t a_ = R(2), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(8)+0x24ull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x7cull), 16);
    XST((R(8)+0x34ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x8cull)));
    { uint64_t a_ = R(1), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(8)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x124ae94ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_124ada4; }
    goto L_124ae9a;
L_124ae9a:
    { uint64_t a_ = R(7), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_124aee8; }
    goto L_124ae9f;
L_124ae9f:
    R(1) = (R(7)+R(7)*8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_124aeaa;
L_124aeaa:
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124aec3; }
    goto L_124aeb3;
L_124aeb3:
    x0_ = XLD((R(1)+R(0)+0x1cull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x1cull), x0_, 4);
    goto L_124aec3;
L_124aec3:
    x0_ = XLD((R(1)+R(0)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x20ull)));
    { uint64_t a_ = R(1), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x124aee6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_124aeaa; }
    goto L_124aee8;
L_124aee8:
    R(0) = 0x1ef4818ull;
    R(1) = (R(5)+0x130ull);
    STS64((R(5)+0x168ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124af02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x124af0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_12940a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(0) = 0x1dfa7d8ull;
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x40ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124af24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x6_ = XLDS((R(4)+0x350ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = LDS64((R(4)+0x388ull));
    R(3) = LDS64((R(4)+0x380ull));
    goto L_124af42;
L_124af40:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124af42;
L_124af42:
    R(11) = (R(4)+0x360ull);
    R(6) = LD64((R(11)+0x30ull));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_124af60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_124af60:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x370ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x320ull), x10_, 16);
    x10_ = x3_;
    R(6) = R(8);
    R(14) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b20b; }
    goto L_124af8b;
L_124af8b:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b20b; }
    goto L_124af98;
L_124af98:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124afc2; }
    goto L_124afa1;
L_124afa1:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124afc2; }
    goto L_124afaa;
L_124afaa:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124afc2; }
    goto L_124afb4;
L_124afb4:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b20b; }
    goto L_124afc2;
L_124afc2:
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_124b20b; }
    goto L_124afd4;
L_124afd4:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_124b20b; }
    goto L_124afdf;
L_124afdf:
    R(1) = LD64(0x21cbfd8ull);
    STS64((R(4)+0x398ull), R(3));
    STS64((R(4)+0x3a0ull), R(5));
    XSTS((R(4)+0x360ull), x6_, 16);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x350ull), x7_, 16);
    XSTS((R(4)+0x340ull), x8_, 16);
    XSTS((R(4)+0x330ull), x9_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124b01eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    x9_ = XLDS((R(4)+0x3b8ull), 4);
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1f6e0e8ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_124b039; }
    goto L_124b032;
L_124b032:
    if (CC_NE(&F)) { goto L_124b039; }
    goto L_124b034;
L_124b034:
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_124b03c;
L_124b039:
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_124b03c;
L_124b03c:
    R(0) = LDS64((R(4)+0x3b0ull));
    x8_ = XLD((R(0)+0x4ull), 4);
    x7_ = XLD((R(0)), 4);
    x1_ = x8_;
    x0_ = x7_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x124b067ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_9ba950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x6_ = XLDS(0x1f6e07cull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b081; }
    goto L_124b07d;
L_124b07d:
    x9_ = x6_;
    goto L_124b081;
L_124b081:
    R(0) = LDS64((R(4)+0x3c0ull));
    R(9) = (R(4)+0x390ull);
    R(3) = LDS64((R(4)+0x3d8ull));
    R(1) = (R(4)+0x50ull);
    x_MULSS(&x10_, XLDS(0x1f6d970ull, 4));
    R(8) = R(14);
    STS64((R(4)+0x40ull), R(3));
    R(2) = R(7);
    STS8((R(4)+0x38ull), 0x0ull);
    STS64((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    x_MULSS(&x7_, x9_);
    x_MULSS(&x8_, x9_);
    x_ADDSS(&x7_, XLD((R(14)), 4));
    XSTS((R(4)+0x20ull), x10_, 4);
    x_ADDSS(&x8_, XLD((R(14)+0x4ull), 4));
    XSTS((R(4)+0x390ull), x7_, 4);
    XSTS((R(4)+0x394ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x124b0f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1245bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x0_ = XLD(0x20cf6d0ull, 4);
    R(0) = 0x1ef4578ull;
    x1_ = XLD((R(6)), 8);
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = 0x1ef4718ull;
    STS64((R(4)+0x278ull), R(0));
    XSTS((R(4)+0x284ull), x0_, 4);
    STS32((R(4)+0x280ull), 0x2ull);
    STS32((R(4)+0x310ull), 0x0ull);
    STS64((R(4)+0x288ull), 0x0ull);
    XSTS((R(4)+0x318ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x124b15eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1245d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x9_ = XLDS((R(4)+0x330ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(5) = LDS64((R(4)+0x3a0ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x8_ = XLDS((R(4)+0x340ull), 16);
    x7_ = XLDS((R(4)+0x350ull), 16);
    if (CC_E(&F)) { goto L_124b1ce; }
    goto L_124b187;
L_124b187:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b1ce; }
    goto L_124b18b;
L_124b18b:
    R(1) = LD64((R(3)+0x10ull));
    R(8) = LD64((R(3)));
    R(2) = (R(1)+R(1)*8);
    R(1) = (R(8)+R(2)*4);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b1ce; }
    goto L_124b19f;
L_124b19f:
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_124b1a3;
L_124b1a3:
    x0_ = XLD((R(8)), 4);
    R(8) = (R(8)+0x24ull);
    x_MULSS(&x0_, x6_);
    XST((R(8)+0xffffffffffffffdcull), x0_, 4);
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (R(0)+R(0)*8);
    R(0) = LD64((R(3)));
    R(2) = (R(0)+R(1)*4);
    R(0) = (R(8)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x124b1ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_124b1a3; }
    goto L_124b1ce;
L_124b1ce:
    R(0) = 0x1ef4818ull;
    R(1) = (R(4)+0x240ull);
    STS64((R(4)+0x278ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124b1eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = (R(4)+0x1b0ull);
    R(4) -= 8; STS64(R(4), 0x124b1f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_12940a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x6_ = XLDS((R(4)+0x360ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x398ull));
    goto L_124b20d;
L_124b20b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124b20d;
L_124b20d:
    x10_ = XLDS((R(4)+0x320ull), 16);
    { uint64_t a_ = R(4), b_ = 0x370ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_124b230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6];
L_124b230:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffe9ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(5)+0x7full));
    R(12) = R(8);
    XSTS((R(4)+0xb0ull), x6_, 16);
    x6_ = x3_;
    R(13) = R(2);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b4dc; }
    goto L_124b26a;
L_124b26a:
    R(7) = LD64(0x21cc8e0ull);
    R(2) = (R(5)+0xffffffffffffffb7ull);
    R(8) = R(3);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124b280ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    R(1) = LDS64((R(5)+0xffffffffffffffb7ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x124b286ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b4dc; }
    goto L_124b28e;
L_124b28e:
    STS64((R(4)+0xf0ull), R(6));
    R(1) = (R(5)+0xffffffffffffffbfull);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    STS64((R(5)+0xffffffffffffffbfull), R(6));
    STS64((R(5)+0xffffffffffffffcfull), R(6));
    STS64((R(4)+0xf8ull), R(15));
    STS32((R(5)+0xffffffffffffffc7ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffd7ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x124b2c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_93e300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(15) = LDS64((R(5)+0xffffffffffffffd7ull));
    R(2) = (R(5)+0x7full);
    STS32((R(5)+0x7full), (uint64_t)(uint32_t)R(14));
    R(14) = LD64(0x21cbfd8ull);
    STS64((R(5)+0xffffffffffffffcfull), R(7));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    R(1) = (R(14)+0x48ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (R(0)+R(0)*2);
    { uint64_t a_ = R(7), b_ = LD64((R(14)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x124b2f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_124b30f; }
    goto L_124b301;
L_124b301:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124b30f; }
    goto L_124b306;
L_124b306:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x124b30dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_124b301; }
    goto L_124b30f;
L_124b30f:
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b32a; }
    goto L_124b324;
L_124b324:
    R(1) = LD64((R(2)+0x10ull));
    goto L_124b32d;
L_124b32a:
    R(1) = R(6);
    goto L_124b32d;
L_124b32d:
    R(0) = LDS64((R(5)+0x77ull));
    x3_ = x6_;
    x0_ = XLDS((R(5)+0x6full), 4);
    R(8) = R(12);
    R(7) = LDS64((R(5)+0xffffffffffffffbfull));
    R(2) = R(13);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x67ull));
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124b366ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_124aa80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(15) = LDS64((R(4)+0xf8ull));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = R(14);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_124b479; }
    goto L_124b37e;
L_124b37e:
    R(8) = R(3);
    R(9) = (R(14)+0xfffffffffffffffcull);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(1) = (R(7)+0x38ull);
    R(6) = (R(9)*4);
    goto L_124b3a0;
L_124b3a0:
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    x0_ = XLD((R(1)+0xffffffffffffffc8ull), 16);
    R(1) = (R(1)+0x90ull);
    XSTS((R(5)+0xffffffffffffffdfull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff48ull), 16);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffdfull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    XST((R(8)+R(1)+0xffffffffffffff58ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffff68ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffff78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffff7cull)));
    x0_ = XLD((R(1)+0xffffffffffffff5cull), 16);
    XSTS((R(5)+0xffffffffffffffdfull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff6cull), 16);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffdfull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    XST((R(8)+R(1)+0xffffffffffffff7cull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffff8cull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffa0ull)));
    x0_ = XLD((R(1)+0xffffffffffffff80ull), 16);
    XSTS((R(5)+0xffffffffffffffdfull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff90ull), 16);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffdfull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    XST((R(8)+R(1)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffffb0ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffc4ull)));
    x0_ = XLD((R(1)+0xffffffffffffffa4ull), 16);
    XSTS((R(5)+0xffffffffffffffdfull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffb4ull), 16);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffdfull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    XST((R(8)+R(1)+0xffffffffffffffc4ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffffd4ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x124b473ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_124b3a0; }
    goto L_124b479;
L_124b479:
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_124b4c6; }
    goto L_124b47e;
L_124b47e:
    R(1) = (R(6)*8+0x5ull);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(7)+R(1)*4);
    goto L_124b493;
L_124b493:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    x0_ = XLD((R(1)+0xffffffffffffffecull), 16);
    R(1) = (R(1)+0x24ull);
    XSTS((R(5)+0xffffffffffffffdfull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffd8ull), 16);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffdfull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    XST((R(3)+R(1)+0xffffffffffffffe8ull), x0_, 16);
    XST((R(3)+R(1)+0xfffffffffffffff8ull), x1_, 16);
    ST32((R(3)+R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x124b4c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_124b493; }
    goto L_124b4c6;
L_124b4c6:
    R(1) = (R(5)+0xffffffffffffffbfull);
    R(4) -= 8; STS64(R(4), 0x124b4cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(6) = LDS64((R(4)+0xf0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_124b4de;
L_124b4dc:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124b4de;
L_124b4de:
    R(3) = LDS64((R(4)+0x100ull));
    x6_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_124b500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_124b500:
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffe10ull);
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(14) = R(8);
    R(12) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b9f3; }
    goto L_124b533;
L_124b533:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b9f3; }
    goto L_124b540;
L_124b540:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124b56a; }
    goto L_124b549;
L_124b549:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124b56a; }
    goto L_124b552;
L_124b552:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124b56a; }
    goto L_124b55c;
L_124b55c:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b9f3; }
    goto L_124b56a;
L_124b56a:
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_124b9f3; }
    goto L_124b57c;
L_124b57c:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_124b9f3; }
    goto L_124b587;
L_124b587:
    { uint64_t a_ = LDS32((R(5)+0x268ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b9f3; }
    goto L_124b594;
L_124b594:
    R(1) = LD64(0x21cbfd8ull);
    STS64((R(4)+0x310ull), R(3));
    STS64((R(4)+0x318ull), R(7));
    XSTS((R(4)+0x2e0ull), x6_, 16);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x2d0ull), x7_, 16);
    XSTS((R(4)+0x2c0ull), x8_, 16);
    XSTS((R(4)+0x2b0ull), x9_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124b5d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x9_ = XLDS((R(5)+0x240ull), 4);
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1f6e0e8ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_124b5ec; }
    goto L_124b5e6;
L_124b5e6:
    if (CC_NE(&F)) { goto L_124b5ec; }
    goto L_124b5e8;
L_124b5e8:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_124b5ee;
L_124b5ec:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_124b5ee;
L_124b5ee:
    R(0) = LDS64((R(5)+0x238ull));
    x8_ = XLD((R(0)+0x4ull), 4);
    x7_ = XLD((R(0)), 4);
    x1_ = x8_;
    x0_ = x7_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x124b618ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_9ba950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = XLDS(0x1f6e07cull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b631; }
    goto L_124b62d;
L_124b62d:
    x9_ = x6_;
    goto L_124b631;
L_124b631:
    x0_ = XLD((R(12)), 4);
    R(0) = 0x1ef4380ull;
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x0_, 4);
    x1_ = x0_;
    STS64((R(4)+0x40ull), R(0));
    x0_ = XLD((R(12)+0x4ull), 4);
    R(1) = (uint32_t)(0x1ull);
    R(0) = LDS64((R(5)+0x248ull));
    XSTS((R(4)+0x54ull), x0_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x38ull), R(1));
    R(1) = (R(5)+0xa0ull);
    x_MULSS(&x8_, x9_);
    STS64((R(4)+0x20ull), R(7));
    x_MULSS(&x7_, x9_);
    STS64((R(4)+0x30ull), R(7));
    x_ADDSS(&x0_, x8_);
    STS64((R(4)+0x48ull), R(6));
    STS64((R(5)+0xffffffffffffff80ull), R(7));
    x_ADDSS(&x1_, x7_);
    STS32((R(5)+0xffffffffffffffdcull), 0xffff0001ull);
    STS16((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint16_t)R(7));
    STS64((R(5)+0xffffffffffffffe8ull), R(7));
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = XLDS((R(5)+0x230ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6d970ull, 4));
    STS64((R(5)+0xffffffffffffffa8ull), R(7));
    XSTS((R(4)+0x58ull), x1_, 4);
    x1_ = XLD((R(0)+0x10ull), 8);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    XSTS((R(4)+0x74ull), x1_, 8);
    XSTS((R(4)+0x64ull), x0_, 16);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffa0ull), R(7));
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 16);
    STS64((R(5)+0xffffffffffffffc0ull), R(7));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffb0ull), R(7));
    STS64((R(5)+0xffffffffffffff98ull), R(7));
    STS64((R(5)+0xffffffffffffffccull), 0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffd4ull), 0xffffffffffffffffull);
    STS64((R(5)+0x20ull), R(7));
    STS64((R(5)+0x28ull), R(7));
    STS64((R(5)+0x40ull), R(7));
    STS64((R(5)+0x48ull), R(7));
    R(4) -= 8; STS64(R(4), 0x124b72bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1244330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS(0x1f6e610ull, 16);
    R(0) = (R(4)+0x20ull);
    R(1) = (R(4)+0x64ull);
    STS64((R(5)+0x128ull), R(0));
    XSTS((R(5)+0x140ull), x0_, 16);
    STS64((R(5)+0x130ull), R(7));
    STS32((R(5)+0x138ull), 0x4bull);
    STS64((R(5)+0x150ull), R(7));
    STS16((R(5)+0x160ull), (uint64_t)(uint16_t)R(7));
    STS64((R(5)+0x158ull), R(7));
    R(4) -= 8; STS64(R(4), 0x124b777ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD(0x20cf6d0ull, 4);
    R(0) = 0x1ef4590ull;
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(4)+0x40ull);
    R(0) = 0x1ef4758ull;
    XSTS((R(5)+0x174ull), x0_, 4);
    x0_ = XLD((R(14)), 8);
    STS64((R(5)+0x168ull), R(0));
    R(0) = 0x1ef4798ull;
    STS64((R(5)+0x188ull), R(0));
    STS32((R(5)+0x170ull), 0x4ull);
    STS64((R(5)+0x178ull), R(7));
    STS64((R(5)+0x180ull), R(7));
    STS64((R(5)+0x190ull), R(7));
    STS64((R(5)+0x198ull), R(7));
    XSTS((R(5)+0x1a0ull), x0_, 8);
    STS32((R(5)+0x1a8ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x124b7f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1245d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS32((R(5)+0x268ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(6) = (uint32_t)(LDS32((R(5)+0x268ull)));
    }
    else { R(6) = (uint32_t)R(6); }
    x9_ = XLDS((R(4)+0x2b0ull), 16);
    x8_ = XLDS((R(4)+0x2c0ull), 16);
    x7_ = XLDS((R(4)+0x2d0ull), 16);
    R(2) = LDS64((R(5)+0x260ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_124b946; }
    goto L_124b830;
L_124b830:
    R(9) = (R(10)+0xfffffffffffffffcull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (R(2)+0x48ull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(7) = (R(9)*4);
    goto L_124b850;
L_124b850:
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b869; }
    goto L_124b859;
L_124b859:
    x0_ = XLD((R(1)+R(0)+0x1cull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x1cull), x0_, 4);
    goto L_124b869;
L_124b869:
    x0_ = XLD((R(1)+R(0)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x20ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b899; }
    goto L_124b889;
L_124b889:
    x0_ = XLD((R(1)+R(0)+0x40ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x40ull), x0_, 4);
    goto L_124b899;
L_124b899:
    x0_ = XLD((R(1)+R(0)+0x24ull), 16);
    XST((R(8)+0xffffffffffffffdcull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x34ull), 16);
    XST((R(8)+0xffffffffffffffecull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x44ull)));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b8ce; }
    goto L_124b8be;
L_124b8be:
    x0_ = XLD((R(1)+R(0)+0x64ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x64ull), x0_, 4);
    goto L_124b8ce;
L_124b8ce:
    x0_ = XLD((R(1)+R(0)+0x48ull), 16);
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x58ull), 16);
    XST((R(8)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x68ull)));
    ST32((R(8)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b908; }
    goto L_124b8f2;
L_124b8f2:
    x0_ = XLD((R(1)+R(0)+0x88ull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x88ull), x0_, 4);
    goto L_124b908;
L_124b908:
    x0_ = XLD((R(1)+R(0)+0x6cull), 16);
    { uint64_t a_ = R(2), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(8)+0x24ull), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x7cull), 16);
    XST((R(8)+0x34ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x8cull)));
    { uint64_t a_ = R(1), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(8)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x124b940ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_124b850; }
    goto L_124b946;
L_124b946:
    { uint64_t a_ = R(7), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_124b994; }
    goto L_124b94b;
L_124b94b:
    R(1) = (R(7)+R(7)*8);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_124b956;
L_124b956:
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124b96f; }
    goto L_124b95f;
L_124b95f:
    x0_ = XLD((R(1)+R(0)+0x1cull), 4);
    x_MULSS(&x0_, x6_);
    XST((R(1)+R(0)+0x1cull), x0_, 4);
    goto L_124b96f;
L_124b96f:
    x0_ = XLD((R(1)+R(0)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(0)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(1)+R(0)+0x20ull)));
    { uint64_t a_ = R(1), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x124b992ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_124b956; }
    goto L_124b994;
L_124b994:
    R(0) = 0x1ef4818ull;
    R(1) = (R(5)+0x130ull);
    STS64((R(5)+0x188ull), R(0));
    STS64((R(5)+0x168ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124b9b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x124b9c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_12940a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = 0x1dfa7d8ull;
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x40ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124b9d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = XLDS((R(4)+0x2e0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = LDS64((R(4)+0x318ull));
    R(3) = LDS64((R(4)+0x310ull));
    goto L_124b9f5;
L_124b9f3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124b9f5;
L_124b9f5:
    R(11) = (R(4)+0x2f0ull);
    R(6) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_124ba10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_124ba10:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffe00ull);
    { uint64_t a_ = R(4), b_ = 0x300ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = R(8);
    R(15) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124bcf9; }
    goto L_124ba3c;
L_124ba3c:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124bcf9; }
    goto L_124ba49;
L_124ba49:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124ba73; }
    goto L_124ba52;
L_124ba52:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124ba73; }
    goto L_124ba5b;
L_124ba5b:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124ba73; }
    goto L_124ba65;
L_124ba65:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124bcf9; }
    goto L_124ba73;
L_124ba73:
    x0_ = XLDS(0x1f6d8f0ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_124bcf9; }
    goto L_124ba85;
L_124ba85:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_124bcf9; }
    goto L_124ba90;
L_124ba90:
    R(1) = LD64(0x21cbfd8ull);
    STS64((R(4)+0x338ull), R(3));
    STS64((R(4)+0x340ull), R(14));
    XSTS((R(4)+0x2f0ull), x6_, 16);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x2e0ull), x7_, 16);
    XSTS((R(4)+0x2d0ull), x8_, 16);
    XSTS((R(4)+0x2c0ull), x9_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124bacfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x9_ = XLDS((R(5)+0x260ull), 4);
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1f6e0e8ull, 4)).f[0]);
    if (CC_P(&F)) { goto L_124bae9; }
    goto L_124bae2;
L_124bae2:
    if (CC_NE(&F)) { goto L_124bae9; }
    goto L_124bae4;
L_124bae4:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_124baec;
L_124bae9:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_124baec;
L_124baec:
    R(0) = LDS64((R(5)+0x258ull));
    x8_ = XLD((R(0)+0x4ull), 4);
    x7_ = XLD((R(0)), 4);
    x1_ = x8_;
    x0_ = x7_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x124bb16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_9ba950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = XLDS(0x1f6e07cull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124bb30; }
    goto L_124bb2c;
L_124bb2c:
    x9_ = x6_;
    goto L_124bb30;
L_124bb30:
    x0_ = XLDS((R(5)+0x250ull), 4);
    R(9) = (R(5)+0x230ull);
    x_MULSS(&x0_, XLDS(0x1f6d970ull, 4));
    R(1) = (R(4)+0x50ull);
    R(0) = LDS64((R(5)+0x268ull));
    R(8) = R(15);
    R(3) = LDS64((R(5)+0x280ull));
    R(2) = R(7);
    STS64((R(4)+0x40ull), R(3));
    STS8((R(4)+0x38ull), 0x0ull);
    STS64((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    x_MULSS(&x7_, x9_);
    x_MULSS(&x8_, x9_);
    x_ADDSS(&x7_, XLD((R(15)), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x_ADDSS(&x8_, XLD((R(15)+0x4ull), 4));
    XSTS((R(5)+0x230ull), x7_, 4);
    XSTS((R(5)+0x234ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x124bba9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1245bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD(0x20cf6d0ull, 4);
    R(0) = 0x1ef4590ull;
    STS64((R(4)+0x50ull), R(0));
    R(1) = (R(4)+0x50ull);
    R(0) = 0x1ef4758ull;
    XSTS((R(5)+0x184ull), x0_, 4);
    x0_ = XLD((R(6)), 8);
    STS64((R(5)+0x178ull), R(0));
    R(0) = 0x1ef4798ull;
    STS64((R(5)+0x198ull), R(0));
    STS32((R(5)+0x180ull), 0x4ull);
    STS64((R(5)+0x188ull), 0x0ull);
    STS64((R(5)+0x190ull), 0x0ull);
    STS64((R(5)+0x1a0ull), 0x0ull);
    STS64((R(5)+0x1a8ull), 0x0ull);
    XSTS((R(5)+0x1b0ull), x0_, 8);
    STS32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x124bc34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1245d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x9_ = XLDS((R(4)+0x2c0ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x340ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x8_ = XLDS((R(4)+0x2d0ull), 16);
    x7_ = XLDS((R(4)+0x2e0ull), 16);
    if (CC_E(&F)) { goto L_124bcab; }
    goto L_124bc5d;
L_124bc5d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124bcab; }
    goto L_124bc61;
L_124bc61:
    R(1) = LD64((R(3)+0x10ull));
    R(8) = LD64((R(3)));
    R(2) = (R(1)+R(1)*8);
    R(1) = (R(8)+R(2)*4);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124bcab; }
    goto L_124bc75;
L_124bc75:
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_124bc80;
L_124bc80:
    x0_ = XLD((R(8)), 4);
    R(8) = (R(8)+0x24ull);
    x_MULSS(&x0_, x6_);
    XST((R(8)+0xffffffffffffffdcull), x0_, 4);
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (R(0)+R(0)*8);
    R(0) = LD64((R(3)));
    R(2) = (R(0)+R(1)*4);
    R(0) = (R(8)+0xffffffffffffffe4ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x124bca9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_124bc80; }
    goto L_124bcab;
L_124bcab:
    R(0) = 0x1ef4818ull;
    R(1) = (R(5)+0x140ull);
    STS64((R(5)+0x198ull), R(0));
    STS64((R(5)+0x178ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124bcccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x124bcd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_12940a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x6_ = XLDS((R(4)+0x2f0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x338ull));
    { uint64_t a_ = R(4), b_ = 0x300ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_124bcf9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x300ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_124bd10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_124bd10:
    STS64((R(4)+0x20ull), R(3));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff1ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(5)+0x7full));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(13) = R(8);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124bfcc; }
    goto L_124bd44;
L_124bd44:
    R(7) = LD64(0x21cc8e0ull);
    R(2) = (R(5)+0xffffffffffffffbfull);
    R(8) = R(3);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124bd5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LDS64((R(5)+0xffffffffffffffbfull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x124bd60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124bfcc; }
    goto L_124bd68;
L_124bd68:
    STS64((R(4)+0xe0ull), R(6));
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    STS64((R(5)+0xffffffffffffffc7ull), R(6));
    STS64((R(5)+0xffffffffffffffd7ull), R(6));
    STS64((R(4)+0xf0ull), R(15));
    STS32((R(5)+0xffffffffffffffcfull), 0x1ull);
    STS64((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x124bda0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_93e300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = LDS64((R(5)+0xffffffffffffffdfull));
    R(2) = (R(5)+0x7full);
    STS32((R(5)+0x7full), (uint64_t)(uint32_t)R(14));
    R(14) = LD64(0x21cbfd8ull);
    STS64((R(5)+0xffffffffffffffd7ull), R(7));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    R(1) = (R(14)+0x48ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (R(0)+R(0)*2);
    { uint64_t a_ = R(7), b_ = LD64((R(14)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x124bdd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_124bdee; }
    goto L_124bddb;
L_124bddb:
    goto L_124bde0;
L_124bde0:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124bdee; }
    goto L_124bde5;
L_124bde5:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x124bdecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_124bde0; }
    goto L_124bdee;
L_124bdee:
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124be09; }
    goto L_124be03;
L_124be03:
    R(1) = LD64((R(2)+0x10ull));
    goto L_124be0c;
L_124be09:
    R(1) = R(6);
    goto L_124be0c;
L_124be0c:
    x0_ = XLDS((R(5)+0x6full), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = LDS64((R(5)+0x77ull));
    R(8) = R(13);
    R(7) = LDS64((R(5)+0xffffffffffffffc7ull));
    R(2) = LDS64((R(5)+0x47ull));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x50ull), R(7));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x67ull));
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLDS((R(5)+0x5full), 4);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x124be51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_124b500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = LDS64((R(4)+0xf0ull));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = R(14);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_124bf69; }
    goto L_124be69;
L_124be69:
    R(8) = R(3);
    R(9) = (R(14)+0xfffffffffffffffcull);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(1) = (R(7)+0x38ull);
    R(6) = (R(9)*4);
    goto L_124be90;
L_124be90:
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    x0_ = XLD((R(1)+0xffffffffffffffc8ull), 16);
    R(1) = (R(1)+0x90ull);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff48ull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(8)+R(1)+0xffffffffffffff58ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffff68ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffff78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffff7cull)));
    x0_ = XLD((R(1)+0xffffffffffffff5cull), 16);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff6cull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(8)+R(1)+0xffffffffffffff7cull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffff8cull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffa0ull)));
    x0_ = XLD((R(1)+0xffffffffffffff80ull), 16);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff90ull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(8)+R(1)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffffb0ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffc4ull)));
    x0_ = XLD((R(1)+0xffffffffffffffa4ull), 16);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffb4ull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(8)+R(1)+0xffffffffffffffc4ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffffd4ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x124bf63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_124be90; }
    goto L_124bf69;
L_124bf69:
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_124bfb6; }
    goto L_124bf6e;
L_124bf6e:
    R(1) = (R(6)*8+0x5ull);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(7)+R(1)*4);
    goto L_124bf83;
L_124bf83:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    x0_ = XLD((R(1)+0xffffffffffffffecull), 16);
    R(1) = (R(1)+0x24ull);
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffd8ull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(3)+R(1)+0xffffffffffffffe8ull), x0_, 16);
    XST((R(3)+R(1)+0xfffffffffffffff8ull), x1_, 16);
    ST32((R(3)+R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x124bfb4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_124bf83; }
    goto L_124bfb6;
L_124bfb6:
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(4) -= 8; STS64(R(4), 0x124bfbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LDS64((R(4)+0xe0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_124bfce;
L_124bfcc:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124bfce;
L_124bfce:
    R(3) = LDS64((R(4)+0xf8ull));
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_124bff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_124bff0:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffd78ull);
    { uint64_t a_ = R(4), b_ = 0x388ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    XSTS((R(4)+0x370ull), x6_, 16);
    R(1) = LD64(0x21cbfd8ull);
    x6_ = x3_;
    R(3) = R(8);
    R(15) = R(2);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124c02aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c6fc; }
    goto L_124c033;
L_124c033:
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c6fc; }
    goto L_124c040;
L_124c040:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124c06a; }
    goto L_124c049;
L_124c049:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124c06a; }
    goto L_124c052;
L_124c052:
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124c06a; }
    goto L_124c05c;
L_124c05c:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c6fc; }
    goto L_124c06a;
L_124c06a:
    { uint64_t a_ = LD64((R(15)+0x88ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124c6fc; }
    goto L_124c078;
L_124c078:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6e0e8ull, 4)).f[0]);
    R(0) = LD64((R(15)+0x78ull));
    STS64((R(4)+0x3b8ull), R(6));
    STS64((R(4)+0x3c0ull), R(12));
    STS64((R(4)+0x3c8ull), R(13));
    R(1) = LD64((R(0)));
    STS64((R(4)+0x380ull), R(14));
    R(0) = LD64((R(1)+0x20ull));
    XSTS((R(4)+0x360ull), x7_, 16);
    XSTS((R(4)+0x350ull), x8_, 16);
    XSTS((R(4)+0x340ull), x9_, 16);
    x9_ = XLD((R(0)+0xcull), 4);
    XSTS((R(4)+0x330ull), x10_, 16);
    x10_ = XLD((R(0)+0x10ull), 4);
    XSTS((R(4)+0x320ull), x11_, 16);
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    if (CC_P(&F)) { goto L_124c0ef; }
    goto L_124c0e8;
L_124c0e8:
    if (CC_NE(&F)) { goto L_124c0ef; }
    goto L_124c0ea;
L_124c0ea:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_124c0f2;
L_124c0ef:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_124c0f2;
L_124c0f2:
    x8_ = XLD((R(3)+0x4ull), 4);
    x7_ = XLD((R(3)), 4);
    x1_ = x8_;
    x0_ = x7_;
    x_MULSS(&x1_, x8_);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(7));
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x124c11aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_9ba950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x11_ = XLDS(0x1f6e07cull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c135; }
    goto L_124c131;
L_124c131:
    x6_ = x11_;
    goto L_124c135;
L_124c135:
    R(3) = LD64((R(15)+0x88ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(15)+0x80ull)));
    R(2) = (uint32_t)(0x1ull);
    R(7) = LD64((R(15)+0x78ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_MULSS(&x7_, x6_);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    x_MULSS(&x8_, x6_);
    STS64((R(4)+0x60ull), R(1));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(2));
    x_ADDSS(&x7_, x9_);
    STS64((R(4)+0x70ull), R(1));
    STS64((R(4)+0x78ull), R(2));
    x_ADDSS(&x8_, x10_);
    STS64((R(4)+0x40ull), R(1));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x50ull), R(1));
    STS64((R(4)+0x58ull), R(2));
    STS64((R(4)+0x38ull), R(1));
    STS64((R(5)+0xffffffffffffff98ull), R(1));
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffffa8ull), R(1));
    STS64((R(5)+0xffffffffffffffb0ull), R(2));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c1c8; }
    goto L_124c1b3;
L_124c1b3:
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x124c1bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_81bbe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(13) = LDS64((R(5)+0xffffffffffffff98ull));
    STS64((R(4)+0x38ull), R(13));
    goto L_124c1c8;
L_124c1c8:
    STS64((R(5)+0xffffffffffffffa8ull), R(3));
    R(2) = R(7);
    R(3) = (R(3)*8);
    R(1) = R(13);
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x124c1e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(0) = (R(3)+R(13));
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c5a5; }
    goto L_124c1f3;
L_124c1f3:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124c200;
L_124c200:
    R(0) = LD64((R(13)));
    R(7) = LD64((R(0)+0x28ull));
    R(1) = R(7);
    STS64((R(5)+0xffffffffffffff88ull), R(7));
    R(0) = LD64((R(7)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x124c215ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124c58d; }
    goto L_124c224;
L_124c224:
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = 0x1ef47d8ull;
    x0_ = XLD(0x20cf6d0ull, 4);
    R(10) = (uint32_t)(0x1ull);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 4);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(3) = R(7);
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(10));
    XSTS((R(5)+0xffffffffffffffd8ull), x1_, 16);
    STS16((R(5)+0xffffffffffffffe8ull), 0x0ull);
    if (CC_NE(&F)) { goto L_124c26f; }
    goto L_124c25c;
L_124c25c:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(2) = (R(5)+0xffffffffffffffb8ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x124c26bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1291360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(3) = (R(5)+0xffffffffffffffb8ull);
    goto L_124c26f;
L_124c26f:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)), x9_, 4);
    R(0) = 0x1ef4380ull;
    XSTS((R(5)+0x4ull), x10_, 4);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(1) = (R(5)+0x150ull);
    R(0) = LDS64((R(5)+0x2b0ull));
    STS64((R(5)+0xfffffffffffffff8ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffff80ull));
    XSTS((R(5)+0x8ull), x7_, 4);
    XSTS((R(5)+0xcull), x8_, 4);
    STS64((R(5)+0x30ull), R(7));
    x0_ = XLD((R(0)+0x38ull), 4);
    R(0) = LDS64((R(5)+0x2d0ull));
    XSTS((R(5)+0x10ull), x0_, 4);
    STS32((R(5)+0x8cull), 0xffff0001ull);
    STS16((R(5)+0x90ull), (uint64_t)(uint16_t)R(7));
    x0_ = XLD((R(0)+0x10ull), 8);
    x1_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    XSTS((R(5)+0x24ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x38ull), x0_, 16);
    STS32((R(5)+0x2cull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0x14ull), x1_, 16);
    STS64((R(5)+0x98ull), R(7));
    STS64((R(5)+0x58ull), R(7));
    STS64((R(5)+0x50ull), R(7));
    STS64((R(5)+0x70ull), R(7));
    STS32((R(5)+0x78ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0x60ull), R(7));
    STS64((R(5)+0x48ull), R(7));
    STS64((R(5)+0x7cull), 0xffffffffffffffffull);
    STS64((R(5)+0x84ull), 0xffffffffffffffffull);
    STS64((R(5)+0xd0ull), R(7));
    STS64((R(5)+0xd8ull), R(7));
    STS64((R(5)+0xf0ull), R(7));
    STS64((R(5)+0xf8ull), R(7));
    R(4) -= 8; STS64(R(4), 0x124c33full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1244330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(0) = (R(4)+0x40ull);
    STS64((R(5)+0x1e0ull), R(7));
    STS64((R(5)+0x1d8ull), R(0));
    R(2) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)(LDS8((R(5)+0x2d8ull)));
    STS32((R(5)+0x1e8ull), 0x4bull);
    STS64((R(5)+0x1f0ull), R(7));
    STS64((R(5)+0x1f8ull), R(2));
    STS64((R(5)+0x200ull), R(15));
    STS8((R(5)+0x210ull), (uint64_t)(uint8_t)R(0));
    STS8((R(5)+0x211ull), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c3f1; }
    goto L_124c38e;
L_124c38e:
    { uint64_t a_ = LD64((R(15)+0x88ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124c3ab; }
    goto L_124c397;
L_124c397:
    R(0) = LD64((R(15)+0x78ull));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)+0x20ull));
    STS64((R(5)+0x208ull), R(0));
    goto L_124c3f8;
L_124c3ab:
    { uint64_t a_ = LD32((R(15)+0x88ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124c3e0; }
    goto L_124c3b4;
L_124c3b4:
    R(0) = LD64((R(15)+0x78ull));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c3e0; }
    goto L_124c3c4;
L_124c3c4:
    R(0) = LD64((R(0)+0xc0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c3e0; }
    goto L_124c3d0;
L_124c3d0:
    R(0) = LD64((R(0)+0x80ull));
    STS64((R(5)+0x208ull), R(0));
    goto L_124c3f8;
L_124c3e0:
    R(0) = LDS64((R(5)+0xfffffffffffffff8ull));
    R(1) = LD64((R(0)+0x10ull));
    STS64((R(5)+0x208ull), R(1));
    goto L_124c3f8;
L_124c3f1:
    STS64((R(5)+0x208ull), R(7));
    goto L_124c3f8;
L_124c3f8:
    R(1) = (R(5)+0x14ull);
    R(4) -= 8; STS64(R(4), 0x124c401ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(0) = 0x1ef45a8ull;
    STS64((R(5)+0x218ull), R(3));
    R(1) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124c41cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1245d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(0) = LDS64((R(4)+0x50ull));
    R(3) = LDS64((R(4)+0x40ull));
    R(1) = (R(0)+R(0)*8);
    R(0) = (R(3)+R(1)*4);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c51a; }
    goto L_124c437;
L_124c437:
    { uint64_t a_ = R(3), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_124c440;
L_124c440:
    R(0) = (R(6)+R(6)*8);
    R(1) = R(12);
    R(2) = (R(12)+R(0)*4);
    { uint64_t a_ = R(12), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c486; }
    goto L_124c450;
L_124c450:
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    goto L_124c453;
L_124c453:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c463; }
    goto L_124c458;
L_124c458:
    { uint64_t a_ = R(1), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x124c45full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_124c453; }
    goto L_124c461;
L_124c461:
    goto L_124c486;
L_124c463:
    x0_ = XLD((R(1)+0x18ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x4ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_124c483; }
    goto L_124c46e;
L_124c46e:
    x0_ = XLD((R(3)+0xffffffffffffffecull), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(3)+0xfffffffffffffffcull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_124c483;
L_124c483:
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(7));
    goto L_124c486;
L_124c486:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c4f7; }
    goto L_124c48b;
L_124c48b:
    R(0) = R(14);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124c4ad; }
    goto L_124c499;
L_124c499:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x124c4a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_960fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(14) = LDS64((R(4)+0x78ull));
    R(12) = LDS64((R(4)+0x60ull));
    goto L_124c4ad;
L_124c4ad:
    R(1) = (R(6)+0xffffffffffffffffull);
    STS64((R(4)+0x70ull), R(6));
    R(1) = (R(1)+R(1)*8);
    R(1) = (R(12)+R(1)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c4f7; }
    goto L_124c4c3;
L_124c4c3:
    R(0) = (uint32_t)(LD32((R(3)+0xffffffffffffffecull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff0ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff4ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff8ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_124c4f7;
L_124c4f7:
    R(0) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(3), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (R(0)+R(0)*8);
    R(0) = LDS64((R(4)+0x40ull));
    R(2) = (R(0)+R(1)*4);
    R(0) = (R(3)+0xffffffffffffffecull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x124c514ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_124c440; }
    goto L_124c51a;
L_124c51a:
    R(1) = (R(5)+0x1e0ull);
    R(4) -= 8; STS64(R(4), 0x124c526ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = LDS32((R(5)+0x158ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124c55f; }
    goto L_124c52e;
L_124c52e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_124c532;
L_124c532:
    R(2) = LDS64((R(5)+0x150ull));
    R(8) = (uint32_t)(LDS32((R(5)+0x160ull)));
    R(1) = LD64(0x21cbb60ull);
    R(2) = LD64((R(2)+R(3)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x124c551ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(5)+0x158ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x124c55dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_124c532; }
    goto L_124c55f;
L_124c55f:
    R(8) = (uint32_t)(LDS32((R(5)+0x160ull)));
    R(2) = LDS64((R(5)+0x150ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x124c579ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(7) = LDS64((R(5)+0xffffffffffffff88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LDS32((R(4)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x124c585ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_124c224; }
    goto L_124c58b;
L_124c58b:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124c58d;
L_124c58d:
    R(13) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x38ull), R(13));
    { uint64_t a_ = R(13), b_ = LDS64((R(5)+0xffffffffffffff90ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x124c59full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_124c200; }
    goto L_124c5a5;
L_124c5a5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (R(5)+0xffffffffffffffb8ull);
    STS32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x0_);
    R(0) = (R(6)+R(6)*8);
    R(1) = R(12);
    R(2) = (R(12)+R(0)*4);
    R(0) = 0x8e38e38e38e38e39ull;
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x124c5e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1251b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(15) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x70ull)));
    x10_ = XLDS((R(4)+0x330ull), 16);
    R(14) = R(15);
    x9_ = XLDS((R(4)+0x340ull), 16);
    x8_ = XLDS((R(4)+0x350ull), 16);
    x7_ = XLDS((R(4)+0x360ull), 16);
    R(13) = LDS64((R(4)+0x3c8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124c6b9; }
    goto L_124c61d;
L_124c61d:
    R(6) = LDS64((R(5)+0x2e0ull));
    R(3) = (R(12)+0x14ull);
    R(12) = (uint32_t)(LDS8((R(4)+0x30ull)));
    goto L_124c630;
L_124c630:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c644; }
    goto L_124c635;
L_124c635:
    x0_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x0_, x11_);
    XST((R(3)+0x8ull), x0_, 4);
    goto L_124c644;
L_124c644:
    R(7) = LD64((R(6)+0x10ull));
    R(0) = LD64((R(6)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124c65f; }
    goto L_124c657;
L_124c657:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x124c65full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_960fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_124c65f;
L_124c65f:
    R(0) = LD64((R(6)));
    R(2) = (R(7)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*8);
    ST64((R(6)+0x10ull), R(7));
    R(2) = (R(0)+R(2)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c6ab; }
    goto L_124c677;
L_124c677:
    R(0) = (uint32_t)(LD32((R(3)+0xffffffffffffffecull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff0ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff4ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffff8ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_124c6ab;
L_124c6ab:
    { uint64_t a_ = R(3), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x124c6b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_124c630; }
    goto L_124c6b9;
L_124c6b9:
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x124c6c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x124c6ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x124c6d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x11_ = XLDS((R(4)+0x320ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(14) = LDS64((R(4)+0x380ull));
    R(12) = LDS64((R(4)+0x3c0ull));
    R(6) = LDS64((R(4)+0x3b8ull));
    goto L_124c6fe;
L_124c6fc:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124c6fe;
L_124c6fe:
    x6_ = XLDS((R(4)+0x370ull), 16);
    { uint64_t a_ = R(4), b_ = 0x388ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_124c720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6];
L_124c720:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LDS32((R(4)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = R(8);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(5) = R(2);
    x6_ = x3_;
    R(3) = R(1);
    if (CC_E(&F)) { goto L_124c844; }
    goto L_124c74e;
L_124c74e:
    R(1) = LD64(0x21cbfd8ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124c75bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c844; }
    goto L_124c764;
L_124c764:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c844; }
    goto L_124c771;
L_124c771:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124c79b; }
    goto L_124c77a;
L_124c77a:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124c79b; }
    goto L_124c783;
L_124c783:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124c79b; }
    goto L_124c78d;
L_124c78d:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c844; }
    goto L_124c79b;
L_124c79b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x48ull), 0x1ull);
    STS64((R(4)+0x40ull), R(0));
    x3_ = x6_;
    STS64((R(4)+0x50ull), R(0));
    R(8) = R(6);
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x58ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = R(5);
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = R(3);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x124c7deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_124c860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    { uint64_t a_ = LDS32((R(4)+0xb8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(3) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    }
    else { R(3) = (uint32_t)R(3); }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124c836; }
    goto L_124c7f6;
L_124c7f6:
    R(8) = LDS64((R(4)+0x40ull));
    R(2) = LDS64((R(4)+0xb0ull));
    goto L_124c810;
L_124c810:
    R(2) = (R(2)+0x24ull);
    x0_ = XLD((R(8)), 16);
    R(8) = (R(8)+0x24ull);
    XST((R(2)+0xffffffffffffffdcull), x0_, 16);
    x1_ = XLD((R(8)+0xffffffffffffffecull), 16);
    XST((R(2)+0xffffffffffffffecull), x1_, 16);
    R(1) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x124c834ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_124c810; }
    goto L_124c836;
L_124c836:
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x124c840ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_124c846;
L_124c844:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124c846;
L_124c846:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_124c860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_124c860:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff28ull);
    { uint64_t a_ = R(4), b_ = 0x1d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(5)+0x140ull));
    R(14) = R(2);
    XSTS((R(4)+0x1c0ull), x6_, 16);
    R(7) = R(8);
    x6_ = x3_;
    R(3) = R(1);
    R(2) = LD64((R(6)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c8b9; }
    goto L_124c89f;
L_124c89f:
    R(0) = (uint32_t)(LD8((R(6)+0x18ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124c8b9; }
    goto L_124c8a9;
L_124c8a9:
    R(8) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x124c8b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_124c8b9;
L_124c8b9:
    XSTS((R(4)+0x1b0ull), x7_, 16);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x1a0ull), x8_, 16);
    XSTS((R(4)+0x180ull), x10_, 16);
    XSTS((R(4)+0x170ull), x11_, 16);
    XSTS((R(4)+0x150ull), x13_, 16);
    XSTS((R(4)+0x140ull), x14_, 16);
    XSTS((R(4)+0x130ull), x15_, 16);
    ST64((R(6)), R(13));
    ST64((R(6)+0x10ull), R(13));
    ST64((R(6)+0x18ull), 0x1ull);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d12d; }
    goto L_124c912;
L_124c912:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d12d; }
    goto L_124c91f;
L_124c91f:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124c948; }
    goto L_124c928;
L_124c928:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124c948; }
    goto L_124c931;
L_124c931:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124c948; }
    goto L_124c93b;
L_124c93b:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d12d; }
    goto L_124c948;
L_124c948:
    x0_ = XLD((R(14)), 8);
    x8_ = XLD((R(7)+0x4ull), 4);
    x7_ = XLD((R(7)), 4);
    x1_ = x8_;
    x10_ = XLD((R(7)+0x8ull), 4);
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    x2_ = x10_;
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x0_, x2_);
    R(4) -= 8; STS64(R(4), 0x124c98full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_9ba950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6e0e8ull, 4)).f[0]);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    XSTS((R(5)+0x138ull), x7_, 4);
    x_MULSS(&x10_, x0_);
    XSTS((R(4)+0x30ull), x8_, 4);
    if (CC_P(&F)) { goto L_124c9d1; }
    goto L_124c9b5;
L_124c9b5:
    if (CC_NE(&F)) { goto L_124c9d1; }
    goto L_124c9b7;
L_124c9b7:
    x15_ = XLDS(0x1f6db88ull, 4);
    x6_ = XLDS(0x1f6e07cull, 4);
    XSTS((R(4)+0x58ull), x15_, 4);
    goto L_124c9e8;
L_124c9d1:
    x15_ = XLDS(0x1f6db88ull, 4);
    x3_ = x15_;
    x_DIVSS(&x3_, x6_);
    XSTS((R(4)+0x58ull), x3_, 4);
    goto L_124c9e8;
L_124c9e8:
    x11_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x0_ = x7_;
    x13_ = XLDS(0x1f6ffe0ull, 4);
    x2_ = x10_;
    x14_ = XLDS(0x1f6d8a4ull, 4);
    x1_ = x8_;
    x7_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x6_);
    x6_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x6_, x0_);
    x0_ = XLD((R(14)+0x8ull), 4);
    x_ADDSS(&x7_, x1_);
    x_SUBSS(&x0_, x11_);
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_124d12d; }
    goto L_124ca47;
L_124ca47:
    R(1) = LD64(0x21cbfd8ull);
    XSTS((R(4)+0x190ull), x9_, 16);
    XSTS((R(4)+0x160ull), x12_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124ca66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64(0x2163c30ull);
    x_XORPS(&x12_, x12_);
    x0_ = XLDS(0x1f6dff4ull, 4);
    x8_ = XLD((R(14)), 4);
    x9_ = XLD((R(14)+0x4ull), 4);
    STS64((R(4)+0x60ull), R(13));
    STS32((R(4)+0x68ull), 0x1ull);
    STS64((R(4)+0x70ull), R(13));
    STS64((R(4)+0x78ull), 0x1ull);
    R(1) = (uint32_t)(LD8((R(0)+0x70ull)));
    R(0) = (uint32_t)(LDS32((R(5)+0x130ull)));
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(14)+0x8ull), 4);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(1));
    R(1) = (R(4)+0x38ull);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x11_, 4);
    STS32((R(4)+0x39ull), 0x101ull);
    STS8((R(4)+0x3dull), (uint64_t)(uint8_t)R(13));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x124cae6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d10c; }
    goto L_124caf3;
L_124caf3:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124cb1c; }
    goto L_124cafc;
L_124cafc:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124cb1c; }
    goto L_124cb05;
L_124cb05:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124cb1c; }
    goto L_124cb0f;
L_124cb0f:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d10c; }
    goto L_124cb1c;
L_124cb1c:
    R(1) = LD64(0x21cbfd8ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124cb29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(4)+0x38ull), 16);
    R(0) = 0x1ef4398ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(3));
    x1_ = XLDS((R(4)+0x48ull), 8);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(5)+0x18ull), R(0));
    XSTS((R(5)+0x8ull), x8_, 4);
    XSTS((R(5)+0xcull), x9_, 4);
    XSTS((R(5)+0x10ull), x6_, 4);
    XSTS((R(5)+0x14ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 8);
    STS64((R(5)), R(13));
    R(4) -= 8; STS64(R(4), 0x124cb7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x124cb8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1245540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x1dfa7d8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d10c; }
    goto L_124cb9d;
L_124cb9d:
    R(0) = LDS64((R(4)+0x70ull));
    R(6) = R(13);
    STS64((R(4)+0x220ull), R(12));
    R(3) = R(0);
    STS64((R(4)+0x1d0ull), R(15));
    STS64((R(4)+0x38ull), R(13));
    STS32((R(4)+0x40ull), 0x1ull);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x50ull), 0x1ull);
    STS64((R(5)+0xffffffffffffff98ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124cbf3; }
    goto L_124cbdc;
L_124cbdc:
    R(2) = R(0);
    R(1) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x124cbe9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_8cdcf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x38ull));
    goto L_124cbf3;
L_124cbf3:
    STS64((R(4)+0x48ull), R(3));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124ccc6; }
    goto L_124cc04;
L_124cc04:
    R(7) = LD64(0x21cbbc0ull);
    R(15) = R(13);
    goto L_124cc10;
L_124cc10:
    R(0) = LDS64((R(4)+0x60ull));
    x4_ = XLD((R(15)+R(0)), 4);
    x7_ = XLD((R(15)+R(0)+0x10ull), 4);
    x0_ = XLD((R(15)+R(0)+0x4ull), 4);
    x3_ = XLD((R(15)+R(0)+0x14ull), 4);
    x1_ = XLD((R(15)+R(0)+0x8ull), 4);
    x5_ = XLD((R(15)+R(0)+0x18ull), 4);
    x2_ = XLD((R(15)+R(0)+0xcull), 4);
    x6_ = XLD((R(15)+R(0)+0x1cull), 4);
    R(14) = (uint32_t)(LD32((R(15)+R(0)+0x20ull)));
    x_SHUFPS(&x4_, x4_, 225);
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x4_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x7_, &x3_, 4);
    x_SHUFPS(&x7_, x7_, 198);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x7_, &x5_, 4);
    x_SHUFPS(&x7_, x7_, 39);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    memcpy(&x7_, &x6_, 4);
    x_SHUFPS(&x7_, x7_, 57);
    XST((R(6)), x4_, 16);
    XST((R(6)+0x10ull), x7_, 16);
    ST32((R(6)+0x20ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124cd11; }
    goto L_124cc99;
L_124cc99:
    ST64((R(6)+0x28ull), R(13));
    goto L_124cc9d;
L_124cc9d:
    x0_ = x12_;
    goto L_124cca1;
L_124cca1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    XST((R(6)+0x30ull), x0_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(6), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124ccb9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124cc10; }
    goto L_124ccbf;
L_124ccbf:
    R(14) = LDS64((R(5)+0x118ull));
    goto L_124ccc6;
L_124ccc6:
    R(7) = LDS64((R(4)+0x38ull));
    rt_ucomi(&F, x11_.f[0], (XLD((R(14)+0x8ull), 4)).f[0]);
    R(9) = (uint32_t)(LDS8((R(5)+0x140ull)));
    R(1) = R(7);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LDS64((R(5)+0xffffffffffffff98ull)), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(7));
    R(0) = 0x6db6db6db6db6db7ull;
    R(8) = R(2);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124cde6; }
    goto L_124cd07;
L_124cd07:
    R(4) -= 8; STS64(R(4), 0x124cd0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1251fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_124cdeb;
L_124cd11:
    STS32((R(5)+0x110ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124cd6d; }
    goto L_124cd1d;
L_124cd1d:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (R(5)+0x110ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(7);
    R(3) = (R(0)+R(0)*2);
    { uint64_t a_ = R(3), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x124cd3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_124cd51; }
    goto L_124cd42;
L_124cd42:
    { uint64_t a_ = LD32((R(8))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124cd51; }
    goto L_124cd48;
L_124cd48:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124cd4full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124cd42; }
    goto L_124cd51;
L_124cd51:
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    { uint64_t a_ = R(2), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124cd6d; }
    goto L_124cd64;
L_124cd64:
    R(0) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124cd7c; }
    goto L_124cd6d;
L_124cd6d:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x124cd75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_81e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64(0x21cbbc0ull);
    goto L_124cd7c;
L_124cd7c:
    ST64((R(6)+0x28ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124cd83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124cc9d; }
    goto L_124cd89;
L_124cd89:
    R(0) = LD64((R(0)+0x30ull));
    R(2) = LD64((R(0)+0x40ull));
    R(1) = LD64((R(0)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124cdc3; }
    goto L_124cda2;
L_124cda2:
    R(8) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_124cdb0;
L_124cdb0:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124cde0; }
    goto L_124cdba;
L_124cdba:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124cdc1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124cdb0; }
    goto L_124cdc3;
L_124cdc3:
    R(1) = R(13);
    goto L_124cdc6;
L_124cdc6:
    R(2) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x124cdcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b24000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64(0x21cbbc0ull);
    x0_ = XLD((R(0)+0x8ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124cddbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124cca1;
L_124cde0:
    R(1) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124cde4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124cdc6;
L_124cde6:
    R(4) -= 8; STS64(R(4), 0x124cdebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1252460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_124cdeb;
L_124cdeb:
    R(1) = LDS64((R(4)+0x70ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124ce38; }
    goto L_124cdf8;
L_124cdf8:
    R(2) = R(13);
    R(8) = R(7);
    goto L_124ce00;
L_124ce00:
    R(1) = (uint32_t)(LD32((R(8)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x60ull));
    R(2) = (R(2)+0x24ull);
    x0_ = XLD((R(8)), 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    R(8) = (R(8)+0x38ull);
    XST((R(2)+R(0)+0xffffffffffffffdcull), x0_, 16);
    XST((R(2)+R(0)+0xffffffffffffffecull), x1_, 16);
    ST32((R(2)+R(0)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x70ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124ce36ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124ce00; }
    goto L_124ce38;
L_124ce38:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124ce45; }
    goto L_124ce3c;
L_124ce3c:
    x15_ = XLDS(0x1f6e1d0ull, 4);
    goto L_124ce45;
L_124ce45:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d0e7; }
    goto L_124ce51;
L_124ce51:
    x7_ = XLDS((R(5)+0x138ull), 4);
    R(12) = (R(7)+0x28ull);
    x8_ = XLDS((R(4)+0x30ull), 4);
    x9_ = x7_;
    x11_ = XLDS((R(4)+0x58ull), 4);
    x0_ = x8_;
    x_MULSS(&x0_, x12_);
    R(6) = R(13);
    x_MULSS(&x9_, x12_);
    x_MULSS(&x10_, x15_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x10_);
    x10_ = XLDS(0x1f70010ull, 4);
    x0_ = x9_;
    x_SUBSS(&x0_, x12_);
    x_ANDPS(&x0_, x13_);
    x13_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    STS8((R(5)+0x110ull), (uint64_t)(uint8_t)R(3));
    goto L_124cec0;
L_124cec0:
    R(7) = LD64((R(12)));
    R(14) = LDS64((R(4)+0x60ull));
    R(0) = LD64((R(7)+0x30ull));
    R(2) = LD64((R(0)+0x40ull));
    R(1) = LD64((R(0)+0x30ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124cf07; }
    goto L_124cee2;
L_124cee2:
    R(8) = (uint32_t)(LD32(0x20c3404ull));
    R(9) = (uint32_t)(LD32(0x20c3400ull));
    goto L_124cef0;
L_124cef0:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124d00b; }
    goto L_124cefe;
L_124cefe:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124cf05ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124cef0; }
    goto L_124cf07;
L_124cf07:
    R(1) = R(13);
    goto L_124cf0a;
L_124cf0a:
    R(2) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x124cf13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b24000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x15_;
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x1_, x12_);
    x_XORPS(&x1_, x10_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124d0ce; }
    goto L_124cf2d;
L_124cf2d:
    x2_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x6_ = x2_;
    x_MULSS(&x6_, x12_);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x6_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x6_, x10_);
    x_SUBSS(&x6_, x1_);
    x_DIVSS(&x6_, x9_);
    rt_ucomi(&F, x6_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_124d0ce; }
    goto L_124cf6f;
L_124cf6f:
    R(1) = LD64(0x21cbfd8ull);
    x0_ = x7_;
    x1_ = x8_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x7_ = x2_;
    R(0) = LD64((R(1)));
    x8_ = x3_;
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x8_, x1_);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124cf9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = LD64((R(7)+0x88ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124d0bf; }
    goto L_124cfa8;
L_124cfa8:
    R(3) = LD64((R(7)+0x78ull));
    R(1) = LD64((R(7)+0x88ull));
    XSTS((R(4)+0x58ull), x7_, 4);
    XSTS((R(4)+0x5cull), x8_, 4);
    R(1) = (R(3)+R(1)*8);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d0b8; }
    goto L_124cfcd;
L_124cfcd:
    goto L_124cfd0;
L_124cfd0:
    R(2) = LD64((R(3)));
    R(8) = (R(4)+0x58ull);
    R(1) = LD64((R(2)+0x28ull));
    R(2) = LD64((R(2)+0x20ull));
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x124cfeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124d014; }
    goto L_124cfee;
L_124cfee:
    R(1) = LD64((R(7)+0x88ull));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = LD64((R(7)+0x78ull));
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124d004ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124cfd0; }
    goto L_124d006;
L_124d006:
    goto L_124d0b8;
L_124d00b:
    R(1) = LD64((R(1)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124d00full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124cf0a;
L_124d014:
    R(7) = LDS64((R(5)+0x140ull));
    x0_ = x6_;
    XST((R(6)+R(14)+0x8ull), x7_, 4);
    XST((R(6)+R(14)+0xcull), x8_, 4);
    XST((R(6)+R(14)+0x18ull), x6_, 4);
    x_MULSS(&x0_, x11_);
    XST((R(6)+R(14)+0x1cull), x0_, 4);
    R(3) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124d05a; }
    goto L_124d052;
L_124d052:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x124d05aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_960fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_124d05a;
L_124d05a:
    R(0) = LD64((R(7)));
    R(2) = (R(3)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*8);
    ST64((R(7)+0x10ull), R(3));
    R(2) = (R(0)+R(2)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d0b8; }
    goto L_124d072;
L_124d072:
    R(0) = (uint32_t)(LD32((R(6)+R(14))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)+0x1cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(14)+0x20ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_124d0b8;
L_124d0b8:
    R(3) = (uint32_t)(LDS8((R(5)+0x110ull)));
    goto L_124d0bf;
L_124d0bf:
    x7_ = XLDS((R(5)+0x138ull), 4);
    x8_ = XLDS((R(4)+0x30ull), 4);
    goto L_124d0ce;
L_124d0ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(12), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124d0e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124cec0; }
    goto L_124d0e7;
L_124d0e7:
    R(13) = LDS64((R(5)+0x140ull));
    R(1) = (R(4)+0x38ull);
    R(13) = (uint32_t)(LD32((R(13)+0x10ull)));
    R(4) -= 8; STS64(R(4), 0x124d0fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LDS64((R(4)+0x1d0ull));
    R(12) = LDS64((R(4)+0x220ull));
    goto L_124d10c;
L_124d10c:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x124d116ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0x160ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x9_ = XLDS((R(4)+0x190ull), 16);
    goto L_124d12f;
L_124d12d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124d12f;
L_124d12f:
    x15_ = XLDS((R(4)+0x130ull), 16);
    x14_ = XLDS((R(4)+0x140ull), 16);
    x13_ = XLDS((R(4)+0x150ull), 16);
    x11_ = XLDS((R(4)+0x170ull), 16);
    x10_ = XLDS((R(4)+0x180ull), 16);
    x8_ = XLDS((R(4)+0x1a0ull), 16);
    x7_ = XLDS((R(4)+0x1b0ull), 16);
    x6_ = XLDS((R(4)+0x1c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1d8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_124d190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6];
L_124d190:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(5)+0x7full));
    R(12) = R(8);
    XSTS((R(4)+0x90ull), x6_, 16);
    x6_ = x3_;
    R(13) = R(2);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d42c; }
    goto L_124d1ca;
L_124d1ca:
    R(7) = LD64(0x21cc8e0ull);
    R(2) = (R(5)+0xffffffffffffffc7ull);
    R(8) = R(3);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124d1e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    R(1) = LDS64((R(5)+0xffffffffffffffc7ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x124d1e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d42c; }
    goto L_124d1ee;
L_124d1ee:
    STS64((R(4)+0xd0ull), R(6));
    R(1) = (R(5)+0xffffffffffffffcfull);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    STS64((R(5)+0xffffffffffffffcfull), R(6));
    STS64((R(5)+0xffffffffffffffdfull), R(6));
    STS64((R(4)+0xd8ull), R(15));
    STS32((R(5)+0xffffffffffffffd7ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe7ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x124d226ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_93e300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(15) = LDS64((R(5)+0xffffffffffffffe7ull));
    R(2) = (R(5)+0x7full);
    STS32((R(5)+0x7full), (uint64_t)(uint32_t)R(14));
    R(14) = LD64(0x21cbfd8ull);
    STS64((R(5)+0xffffffffffffffdfull), R(7));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    R(1) = (R(14)+0x48ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (R(0)+R(0)*2);
    { uint64_t a_ = R(7), b_ = LD64((R(14)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x124d259ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_124d26f; }
    goto L_124d261;
L_124d261:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124d26f; }
    goto L_124d266;
L_124d266:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x124d26dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_124d261; }
    goto L_124d26f;
L_124d26f:
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d28a; }
    goto L_124d284;
L_124d284:
    R(1) = LD64((R(2)+0x10ull));
    goto L_124d28d;
L_124d28a:
    R(1) = R(6);
    goto L_124d28d;
L_124d28d:
    R(0) = (uint32_t)(LDS32((R(5)+0x77ull)));
    x3_ = x6_;
    R(7) = LDS64((R(5)+0xffffffffffffffcfull));
    R(8) = R(12);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(15));
    R(2) = R(13);
    STS64((R(4)+0x30ull), R(7));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x124d2b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_124c720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(15) = LDS64((R(4)+0xd8ull));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = R(14);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_124d3c9; }
    goto L_124d2c8;
L_124d2c8:
    R(8) = R(3);
    R(9) = (R(14)+0xfffffffffffffffcull);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(1) = (R(7)+0x38ull);
    R(6) = (R(9)*4);
    goto L_124d2f0;
L_124d2f0:
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    x0_ = XLD((R(1)+0xffffffffffffffc8ull), 16);
    R(1) = (R(1)+0x90ull);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff48ull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    XST((R(8)+R(1)+0xffffffffffffff58ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffff68ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffff78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffff7cull)));
    x0_ = XLD((R(1)+0xffffffffffffff5cull), 16);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff6cull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    XST((R(8)+R(1)+0xffffffffffffff7cull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffff8cull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffa0ull)));
    x0_ = XLD((R(1)+0xffffffffffffff80ull), 16);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffff90ull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    XST((R(8)+R(1)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffffb0ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffc4ull)));
    x0_ = XLD((R(1)+0xffffffffffffffa4ull), 16);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffb4ull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    XST((R(8)+R(1)+0xffffffffffffffc4ull), x0_, 16);
    XST((R(8)+R(1)+0xffffffffffffffd4ull), x1_, 16);
    ST32((R(8)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x124d3c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_124d2f0; }
    goto L_124d3c9;
L_124d3c9:
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_124d416; }
    goto L_124d3ce;
L_124d3ce:
    R(1) = (R(6)*8+0x5ull);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(7)+R(1)*4);
    goto L_124d3e3;
L_124d3e3:
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    x0_ = XLD((R(1)+0xffffffffffffffecull), 16);
    R(1) = (R(1)+0x24ull);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffd8ull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    XST((R(3)+R(1)+0xffffffffffffffe8ull), x0_, 16);
    XST((R(3)+R(1)+0xfffffffffffffff8ull), x1_, 16);
    ST32((R(3)+R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x124d414ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_124d3e3; }
    goto L_124d416;
L_124d416:
    R(1) = (R(5)+0xffffffffffffffcfull);
    R(4) -= 8; STS64(R(4), 0x124d41full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(6) = LDS64((R(4)+0xd0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_124d42e;
L_124d42c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124d42e;
L_124d42e:
    R(3) = LDS64((R(4)+0xe0ull));
    x6_ = XLDS((R(4)+0x90ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_124d450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_124d450:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(5) = R(9);
    R(1) = LD64(0x21cbfd8ull);
    R(7) = R(8);
    R(6) = R(2);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124d480ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d543; }
    goto L_124d489;
L_124d489:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d543; }
    goto L_124d496;
L_124d496:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124d4c0; }
    goto L_124d49f;
L_124d49f:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124d4c0; }
    goto L_124d4a8;
L_124d4a8:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124d4c0; }
    goto L_124d4b2;
L_124d4b2:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d543; }
    goto L_124d4c0;
L_124d4c0:
    x0_ = XLD((R(7)), 16);
    R(0) = 0x1ef4558ull;
    STS64((R(4)+0x28ull), R(3));
    x1_ = XLD((R(7)+0x10ull), 8);
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x60ull), R(0));
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 8);
    STS64((R(4)+0x50ull), R(5));
    STS64((R(4)+0x58ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x124d510ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(6)), 4);
    R(0) = 0x1ef4518ull;
    x1_ = XLD((R(6)+0x4ull), 4);
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x80ull), x0_, 4);
    XSTS((R(4)+0x84ull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124d541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1246cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_124d545;
L_124d543:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124d545;
L_124d545:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_124d560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_124d560:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (R(9)+0x10ull);
    R(0) = (uint32_t)(0x1ull);
    STS64((R(4)+0x30ull), R(7));
    R(5) = R(8);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(14)));
    R(15) = R(2);
    STS64((R(4)+0x40ull), R(7));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x48ull), R(0));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124d5a2; }
    goto L_124d59e;
L_124d59e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_124d5ca;
L_124d5a2:
    R(3) = LD64(0x21cc8e0ull);
    R(2) = (R(4)+0x98ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124d5b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LDS64((R(4)+0x98ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x124d5c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x48ull));
    goto L_124d5ca;
L_124d5ca:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124d5e8; }
    goto L_124d5d5;
L_124d5d5:
    R(9) = (uint32_t)(0x8ull);
    R(1) = (R(4)+0x30ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x124d5e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_124d5e8;
L_124d5e8:
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(6));
    R(2) = (R(4)+0x80ull);
    R(6) = LD64(0x21cbfd8ull);
    R(0) = (uint32_t)(LD32((R(6)+0x50ull)));
    R(1) = (R(6)+0x48ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = (R(0)+R(0)*2);
    { uint64_t a_ = R(3), b_ = LD64((R(6)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x124d616ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_124d62e; }
    goto L_124d61b;
L_124d61b:
    goto L_124d620;
L_124d620:
    { uint64_t a_ = LD32((R(0))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124d62e; }
    goto L_124d625;
L_124d625:
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x124d62cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_124d620; }
    goto L_124d62e;
L_124d62e:
    R(1) = (uint32_t)(LD32((R(6)+0x50ull)));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(1)*2);
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d648; }
    goto L_124d642;
L_124d642:
    R(1) = LD64((R(0)+0x10ull));
    goto L_124d64b;
L_124d648:
    R(1) = R(7);
    goto L_124d64b;
L_124d64b:
    R(0) = (R(4)+0x30ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(5);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x124d663ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_124d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x124d66aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_cdeb40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(1) = R(14);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x124d67aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_605280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = LDS64((R(4)+0x30ull));
    R(1) = LDS64((R(4)+0x40ull));
    R(3) = LD64((R(14)));
    R(2) = (R(6)+R(1)*8);
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d6cf; }
    goto L_124d690;
L_124d690:
    R(2) = LD64((R(6)));
    R(1) = (R(4)+0x98ull);
    R(4) -= 8; STS64(R(4), 0x124d6a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(0)));
    R(2) = (R(3)+R(1)*8);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124d6b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x124d6cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_124d690; }
    goto L_124d6cf;
L_124d6cf:
    { uint64_t a_ = LD32((R(14)+0xcull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0xcull), r_);
    }
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x124d6ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x88ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_124d700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_124d700:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x7full));
    R(13) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = x2_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d93d; }
    goto L_124d736;
L_124d736:
    R(7) = LD64(0x21cc8e0ull);
    R(2) = (R(4)+0x20ull);
    R(8) = R(3);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124d74dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(1) = LDS64((R(4)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x124d754ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d93d; }
    goto L_124d75f;
L_124d75f:
    R(9) = (uint32_t)(0x8ull);
    STS64((R(4)+0x130ull), R(12));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x140ull), R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x28ull), R(7));
    R(2) = R(14);
    STS32((R(4)+0x30ull), 0x1ull);
    R(1) = (R(4)+0x28ull);
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x40ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x124d7a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(15) = LD64(0x21cbfd8ull);
    R(2) = (R(5)+0x7full);
    ST32((R(5)+0x7full), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(15)+0x50ull)));
    R(1) = (R(15)+0x48ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = (R(0)+R(0)*2);
    { uint64_t a_ = R(6), b_ = LD64((R(15)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x124d7c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_124d7e0; }
    goto L_124d7d1;
L_124d7d1:
    { uint64_t a_ = LD32((R(8))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124d7e0; }
    goto L_124d7d7;
L_124d7d7:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x124d7deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_124d7d1; }
    goto L_124d7e0;
L_124d7e0:
    R(0) = (uint32_t)(LD32((R(15)+0x50ull)));
    R(1) = R(15);
    R(12) = LDS64((R(4)+0x130ull));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(15)));
    { uint64_t a_ = R(2), b_ = LD64((R(15)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d8d7; }
    goto L_124d807;
L_124d807:
    R(6) = LD64((R(8)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124d80eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d8da; }
    goto L_124d817;
L_124d817:
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d8da; }
    goto L_124d824;
L_124d824:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124d84b; }
    goto L_124d82d;
L_124d82d:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124d84b; }
    goto L_124d835;
L_124d835:
    R(0) = LD64((R(6)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124d84b; }
    goto L_124d83e;
L_124d83e:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124d8da; }
    goto L_124d84b;
L_124d84b:
    x0_ = XLD((R(13)), 16);
    R(0) = 0x1ef4558ull;
    ST64((R(5)+0xffffffffffffff87ull), R(6));
    x1_ = XLD((R(13)+0x10ull), 8);
    R(1) = (R(5)+0xffffffffffffff8full);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (uint32_t)(LD32((R(13)+0x18ull)));
    ST32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x28ull);
    ST64((R(5)+0xffffffffffffffbfull), R(0));
    XST((R(5)+0xffffffffffffff8full), x0_, 16);
    XST((R(5)+0xffffffffffffff9full), x1_, 8);
    ST64((R(5)+0xffffffffffffffafull), R(7));
    ST64((R(5)+0xffffffffffffffb7ull), R(7));
    R(4) -= 8; STS64(R(4), 0x124d890ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = 0x1ef4538ull;
    XST((R(5)+0xffffffffffffffe7ull), x6_, 4);
    STS64((R(4)+0x50ull), R(0));
    R(1) = (R(4)+0x50ull);
    R(0) = 0x1ef4798ull;
    ST64((R(5)+0xfffffffffffffff7ull), R(7));
    ST64((R(5)+0xffffffffffffffefull), R(0));
    R(0) = LD64((R(5)+0x67ull));
    ST64((R(5)+0xffffffffffffffffull), R(7));
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffdfull), x0_, 4);
    XST((R(5)+0xffffffffffffffe3ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x124d8d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1246cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_124d8dc;
L_124d8d7:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124d8daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_124d8da;
L_124d8da:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_124d8dc;
L_124d8dc:
    R(15) = LDS64((R(4)+0x140ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124d92e; }
    goto L_124d8f0;
L_124d8f0:
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_124d900;
L_124d900:
    R(2) = LDS64((R(4)+0x28ull));
    R(1) = (R(5)+0x7full);
    R(2) = LD64((R(7)+R(2)));
    R(4) -= 8; STS64(R(4), 0x124d912ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = R(3);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124d920ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(7) = (R(7)+0x8ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x124d92cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_124d900; }
    goto L_124d92e;
L_124d92e:
    R(1) = (R(4)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x124d938ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_124d93f;
L_124d93d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124d93f;
L_124d93f:
    R(3) = LDS64((R(4)+0x148ull));
    x6_ = XLDS((R(4)+0xf0ull), 16);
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_124d960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_124d960:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(5)+0x7full));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(0x1ull);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(13) = R(9);
    STS64((R(4)+0x20ull), R(6));
    x6_ = x2_;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(10));
    R(8) = LD64((R(15)+0x10ull));
    R(12) = R(2);
    STS64((R(4)+0x30ull), R(6));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x38ull), R(10));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124d9bf; }
    goto L_124d9bb;
L_124d9bb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_124d9dd;
L_124d9bf:
    R(3) = LD64(0x21cc8e0ull);
    R(2) = (R(5)+0x7full);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124d9d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(1) = LD64((R(5)+0x7full));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x124d9d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(10) = LDS64((R(4)+0x38ull));
    goto L_124d9dd;
L_124d9dd:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124d9fb; }
    goto L_124d9e8;
L_124d9e8:
    R(9) = (uint32_t)(0x8ull);
    R(1) = (R(4)+0x20ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x124d9fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_124d9fb;
L_124d9fb:
    ST32((R(5)+0x5full), (uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x5full);
    R(7) = LD64(0x21cbfd8ull);
    R(0) = (uint32_t)(LD32((R(7)+0x50ull)));
    R(1) = (R(7)+0x48ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = (R(0)+R(0)*2);
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x124da21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_124da3f; }
    goto L_124da29;
L_124da29:
    goto L_124da30;
L_124da30:
    { uint64_t a_ = LD32((R(8))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124da3f; }
    goto L_124da36;
L_124da36:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x124da3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_124da30; }
    goto L_124da3f;
L_124da3f:
    R(0) = (uint32_t)(LD32((R(7)+0x50ull)));
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)));
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124db30; }
    goto L_124da5d;
L_124da5d:
    R(3) = LD64((R(8)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124da64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124db33; }
    goto L_124da6d;
L_124da6d:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124db33; }
    goto L_124da7a;
L_124da7a:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124daa1; }
    goto L_124da83;
L_124da83:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124daa1; }
    goto L_124da8b;
L_124da8b:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124daa1; }
    goto L_124da94;
L_124da94:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124db33; }
    goto L_124daa1;
L_124daa1:
    x0_ = XLD((R(13)), 16);
    R(0) = 0x1ef4558ull;
    ST64((R(5)+0xffffffffffffff87ull), R(3));
    x1_ = XLD((R(13)+0x10ull), 8);
    R(1) = (R(5)+0xffffffffffffff8full);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD32((R(13)+0x18ull)));
    ST32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x20ull);
    ST64((R(5)+0xffffffffffffffbfull), R(0));
    XST((R(5)+0xffffffffffffff8full), x0_, 16);
    XST((R(5)+0xffffffffffffff9full), x1_, 8);
    ST64((R(5)+0xffffffffffffffafull), R(6));
    ST64((R(5)+0xffffffffffffffb7ull), R(6));
    R(4) -= 8; STS64(R(4), 0x124dae6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLD((R(12)), 4);
    R(0) = 0x1ef4538ull;
    x1_ = XLD((R(12)+0x4ull), 4);
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = 0x1ef4798ull;
    ST64((R(5)+0xffffffffffffffefull), R(0));
    XST((R(5)+0xffffffffffffffdfull), x0_, 4);
    XST((R(5)+0xffffffffffffffe3ull), x1_, 4);
    XST((R(5)+0xffffffffffffffe7ull), x6_, 4);
    ST64((R(5)+0xfffffffffffffff7ull), R(6));
    ST64((R(5)+0xffffffffffffffffull), R(6));
    R(4) -= 8; STS64(R(4), 0x124db2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1246cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_124db36;
L_124db30:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124db33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_124db33;
L_124db33:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_124db36;
L_124db36:
    R(4) -= 8; STS64(R(4), 0x124db3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_cdeb40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(1) = (R(15)+0x10ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x124db4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_605280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(7) = LDS64((R(4)+0x20ull));
    R(0) = LDS64((R(4)+0x30ull));
    R(3) = LD64((R(15)+0x10ull));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124db9e; }
    goto L_124db63;
L_124db63:
    R(2) = LD64((R(7)));
    R(1) = (R(5)+0x7full);
    R(4) -= 8; STS64(R(4), 0x124db6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(0)));
    R(2) = (R(3)+R(1)*8);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124db85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x124db9cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_124db63; }
    goto L_124db9e;
L_124db9e:
    { uint64_t a_ = LD32((R(15)+0x1cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(15)+0x1cull), r_);
    }
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x124dbacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(11) = (R(4)+0xf0ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_124dbe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6];
L_124dbe0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff48ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0xe8ull));
    R(13) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = x3_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124de70; }
    goto L_124dc1c;
L_124dc1c:
    R(7) = LD64(0x21cc8e0ull);
    R(2) = (R(4)+0x20ull);
    R(8) = R(3);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124dc33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    R(1) = LDS64((R(4)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x124dc3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124de70; }
    goto L_124dc45;
L_124dc45:
    R(9) = (uint32_t)(0x8ull);
    STS64((R(4)+0x1c0ull), R(12));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x1d0ull), R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x28ull), R(7));
    R(2) = R(14);
    STS32((R(4)+0x30ull), 0x1ull);
    R(1) = (R(4)+0x28ull);
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x40ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x124dc88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(15) = LD64(0x21cbfd8ull);
    R(2) = (R(5)+0xe8ull);
    ST32((R(5)+0xe8ull), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(15)+0x50ull)));
    R(1) = (R(15)+0x48ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = (R(0)+R(0)*2);
    { uint64_t a_ = R(6), b_ = LD64((R(15)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x124dcb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_124dccf; }
    goto L_124dcbd;
L_124dcbd:
    goto L_124dcc0;
L_124dcc0:
    { uint64_t a_ = LD32((R(8))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124dccf; }
    goto L_124dcc6;
L_124dcc6:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x124dccdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_124dcc0; }
    goto L_124dccf;
L_124dccf:
    R(0) = (uint32_t)(LD32((R(15)+0x50ull)));
    R(1) = R(15);
    R(12) = LDS64((R(4)+0x1c0ull));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(15)));
    { uint64_t a_ = R(2), b_ = LD64((R(15)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124de02; }
    goto L_124dcf6;
L_124dcf6:
    R(6) = LD64((R(8)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124dcfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124de05; }
    goto L_124dd06;
L_124dd06:
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124de05; }
    goto L_124dd13;
L_124dd13:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124dd3a; }
    goto L_124dd1c;
L_124dd1c:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124dd3a; }
    goto L_124dd24;
L_124dd24:
    R(0) = LD64((R(6)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124dd3a; }
    goto L_124dd2d;
L_124dd2d:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124de05; }
    goto L_124dd3a;
L_124dd3a:
    R(0) = 0x1ef4558ull;
    STS64((R(4)+0x58ull), R(6));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (R(4)+0x60ull);
    R(0) = LD64((R(5)+0xe0ull));
    ST64((R(5)+0xffffffffffffff80ull), R(7));
    ST64((R(5)+0xffffffffffffff88ull), R(7));
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x28ull);
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x124dd87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x_MULSS(&x6_, XLDS(0x1f6d970ull, 4));
    R(0) = 0x1ef44f8ull;
    STS64((R(4)+0x50ull), R(0));
    R(1) = (R(4)+0x50ull);
    R(0) = LD64((R(5)+0xc8ull));
    ST32((R(5)+0xffffffffffffffd0ull), 0x2ull);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 4);
    ST32((R(5)+0x60ull), (uint64_t)(uint32_t)R(7));
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    R(0) = 0x1ef4718ull;
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(13)), 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = XLD(0x20cf6d0ull, 4);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x1_ = XLD((R(13)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    XST((R(5)+0xffffffffffffffbcull), x1_, 4);
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    ST64((R(5)+0xffffffffffffffd8ull), R(7));
    R(4) -= 8; STS64(R(4), 0x124de00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1246cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_124de07;
L_124de02:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124de05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    goto L_124de05;
L_124de05:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_124de07;
L_124de07:
    R(15) = LDS64((R(4)+0x1d0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124de61; }
    goto L_124de1b;
L_124de1b:
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_124de30;
L_124de30:
    R(2) = LDS64((R(4)+0x28ull));
    R(1) = (R(5)+0xe8ull);
    R(2) = LD64((R(7)+R(2)));
    R(4) -= 8; STS64(R(4), 0x124de45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(2) = R(3);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124de53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(7) = (R(7)+0x8ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x124de5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_124de30; }
    goto L_124de61;
L_124de61:
    R(1) = (R(4)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x124de6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_124de72;
L_124de70:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124de72;
L_124de72:
    R(3) = LDS64((R(4)+0x1d8ull));
    x6_ = XLDS((R(4)+0x180ull), 16);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_124dea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6];
L_124dea0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(5)+0xd8ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(0x1ull);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(12) = R(8);
    STS64((R(4)+0x20ull), R(6));
    x6_ = x3_;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(9));
    R(8) = LD64((R(15)+0x10ull));
    R(13) = R(2);
    STS64((R(4)+0x30ull), R(6));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x38ull), R(9));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124df03; }
    goto L_124deff;
L_124deff:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_124df27;
L_124df03:
    R(3) = LD64(0x21cc8e0ull);
    R(2) = (R(5)+0xd8ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124df19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    R(1) = LDS64((R(5)+0xd8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x124df22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    R(9) = LDS64((R(4)+0x38ull));
    goto L_124df27;
L_124df27:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124df45; }
    goto L_124df32;
L_124df32:
    R(9) = (uint32_t)(0x8ull);
    R(1) = (R(4)+0x20ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x124df45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_124df45;
L_124df45:
    STS32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0xb0ull);
    R(7) = LD64(0x21cbfd8ull);
    R(0) = (uint32_t)(LD32((R(7)+0x50ull)));
    R(1) = (R(7)+0x48ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = (R(0)+R(0)*2);
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x124df71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_124df8f; }
    goto L_124df79;
L_124df79:
    goto L_124df80;
L_124df80:
    { uint64_t a_ = LD32((R(8))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124df8f; }
    goto L_124df86;
L_124df86:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x124df8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_124df80; }
    goto L_124df8f;
L_124df8f:
    R(0) = (uint32_t)(LD32((R(7)+0x50ull)));
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)));
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e0bb; }
    goto L_124dfad;
L_124dfad:
    R(3) = LD64((R(8)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124dfb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e0be; }
    goto L_124dfbd;
L_124dfbd:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e0be; }
    goto L_124dfca;
L_124dfca:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124dff1; }
    goto L_124dfd3;
L_124dfd3:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124dff1; }
    goto L_124dfdb;
L_124dfdb:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124dff1; }
    goto L_124dfe4;
L_124dfe4:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e0be; }
    goto L_124dff1;
L_124dff1:
    R(0) = 0x1ef4558ull;
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (R(4)+0x50ull);
    R(0) = LDS64((R(5)+0xd0ull));
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x78ull), R(6));
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x20ull);
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x124e040ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    x0_ = XLD((R(13)), 4);
    R(0) = 0x1ef44f8ull;
    x1_ = XLD((R(13)+0x4ull), 4);
    R(1) = (R(4)+0x40ull);
    x_MULSS(&x6_, XLDS(0x1f6d970ull, 4));
    STS64((R(4)+0x40ull), R(0));
    R(0) = 0x1ef4718ull;
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x0_ = XLD((R(12)), 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = XLD(0x20cf6d0ull, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x1_, 4);
    x1_ = XLD((R(12)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffacull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x6_, 4);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    STS32((R(5)+0xffffffffffffffc0ull), 0x2ull);
    STS32((R(5)+0x50ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffc8ull), R(6));
    R(4) -= 8; STS64(R(4), 0x124e0b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1246cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_124e0c1;
L_124e0bb:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124e0beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    goto L_124e0be;
L_124e0be:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_124e0c1;
L_124e0c1:
    R(4) -= 8; STS64(R(4), 0x124e0c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_cdeb40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(1) = (R(15)+0x10ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x124e0d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_605280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(7) = LDS64((R(4)+0x20ull));
    R(0) = LDS64((R(4)+0x30ull));
    R(3) = LD64((R(15)+0x10ull));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e12e; }
    goto L_124e0ee;
L_124e0ee:
    goto L_124e0f0;
L_124e0f0:
    R(2) = LD64((R(7)));
    R(1) = (R(5)+0xd8ull);
    R(4) -= 8; STS64(R(4), 0x124e0ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(0)));
    R(2) = (R(3)+R(1)*8);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124e115ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x124e12cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_124e0f0; }
    goto L_124e12e;
L_124e12e:
    { uint64_t a_ = LD32((R(15)+0x1cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(15)+0x1cull), r_);
    }
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x124e13cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(11) = (R(4)+0x180ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_124e170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_124e170:
    STS64((R(4)+0x20ull), R(3));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x1b0ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(13) = R(8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e373; }
    goto L_124e1a1;
L_124e1a1:
    R(7) = LD64(0x21cc8e0ull);
    R(2) = (R(4)+0x50ull);
    R(8) = R(3);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124e1b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(1) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x124e1bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e373; }
    goto L_124e1ca;
L_124e1ca:
    R(9) = (uint32_t)(0x8ull);
    STS64((R(4)+0x180ull), R(14));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x190ull), R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x58ull), R(7));
    R(2) = R(5);
    STS32((R(4)+0x60ull), 0x1ull);
    R(1) = (R(4)+0x58ull);
    STS64((R(4)+0x68ull), R(7));
    STS64((R(4)+0x70ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x124e20dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(14) = LD64(0x21cbfd8ull);
    R(2) = (R(4)+0x1b0ull);
    STS32((R(4)+0x1b0ull), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    R(1) = (R(14)+0x48ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = (R(0)+R(0)*2);
    { uint64_t a_ = R(6), b_ = LD64((R(14)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x124e23cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_124e253; }
    goto L_124e244;
L_124e244:
    { uint64_t a_ = LD32((R(8))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124e253; }
    goto L_124e24a;
L_124e24a:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x124e251ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_124e244; }
    goto L_124e253;
L_124e253:
    R(0) = (uint32_t)(LD32((R(14)+0x50ull)));
    R(1) = R(14);
    R(15) = LDS64((R(4)+0x190ull));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = LD64((R(14)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e317; }
    goto L_124e27a;
L_124e27a:
    R(6) = LD64((R(8)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124e281ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e31a; }
    goto L_124e28a;
L_124e28a:
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e31a; }
    goto L_124e297;
L_124e297:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124e2ba; }
    goto L_124e2a0;
L_124e2a0:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124e2ba; }
    goto L_124e2a8;
L_124e2a8:
    R(0) = LD64((R(6)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124e2ba; }
    goto L_124e2b1;
L_124e2b1:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e31a; }
    goto L_124e2ba;
L_124e2ba:
    x0_ = XLDS((R(4)+0x1a0ull), 4);
    R(0) = (R(4)+0x58ull);
    x_MULSS(&x0_, XLDS(0x1f6d970ull, 4));
    R(1) = (R(4)+0x80ull);
    R(8) = LDS64((R(4)+0x188ull));
    R(9) = R(13);
    STS64((R(4)+0x40ull), R(0));
    R(2) = R(6);
    R(0) = LDS64((R(4)+0x1a8ull));
    STS64((R(4)+0x30ull), R(0));
    XSTS((R(4)+0x28ull), x0_, 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x124e308ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1247490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(4)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x124e315ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1246cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_124e31c;
L_124e317:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124e31aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    goto L_124e31a;
L_124e31a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_124e31c;
L_124e31c:
    R(14) = LDS64((R(4)+0x180ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124e365; }
    goto L_124e32d;
L_124e32d:
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_124e333;
L_124e333:
    R(2) = LDS64((R(4)+0x58ull));
    R(1) = (R(4)+0x1b0ull);
    R(2) = LD64((R(7)+R(2)));
    R(4) -= 8; STS64(R(4), 0x124e349ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = R(3);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124e357ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(7) = (R(7)+0x8ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x124e363ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_124e333; }
    goto L_124e365;
L_124e365:
    R(1) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x124e36full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_124e375;
L_124e373:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124e375;
L_124e375:
    R(3) = LDS64((R(4)+0x198ull));
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_124e390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_124e390:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LDS64((R(4)+0x1a0ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(0x1ull);
    STS64((R(4)+0x50ull), R(6));
    R(12) = R(8);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(10));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x60ull), R(6));
    R(8) = LD64((R(14)+0x10ull));
    R(13) = R(2);
    STS64((R(4)+0x68ull), R(10));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124e3eb; }
    goto L_124e3e7;
L_124e3e7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_124e411;
L_124e3eb:
    R(3) = LD64(0x21cc8e0ull);
    R(2) = (R(4)+0x1a0ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124e402ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(1) = LDS64((R(4)+0x1a0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x124e40cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(10) = LDS64((R(4)+0x68ull));
    goto L_124e411;
L_124e411:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124e42f; }
    goto L_124e41c;
L_124e41c:
    R(9) = (uint32_t)(0x8ull);
    R(1) = (R(4)+0x50ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x124e42full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_124e42f;
L_124e42f:
    STS32((R(4)+0x170ull), (uint64_t)(uint32_t)R(7));
    R(2) = (R(4)+0x170ull);
    R(7) = LD64(0x21cbfd8ull);
    R(0) = (uint32_t)(LD32((R(7)+0x50ull)));
    R(1) = (R(7)+0x48ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = (R(0)+R(0)*2);
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x124e45dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_124e474; }
    goto L_124e465;
L_124e465:
    { uint64_t a_ = LD32((R(8))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124e474; }
    goto L_124e46b;
L_124e46b:
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x124e472ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_124e465; }
    goto L_124e474;
L_124e474:
    R(0) = (uint32_t)(LD32((R(7)+0x50ull)));
    R(1) = R(7);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)));
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e522; }
    goto L_124e492;
L_124e492:
    R(3) = LD64((R(8)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124e499ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e525; }
    goto L_124e4a2;
L_124e4a2:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e525; }
    goto L_124e4ab;
L_124e4ab:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124e4ce; }
    goto L_124e4b4;
L_124e4b4:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124e4ce; }
    goto L_124e4bc;
L_124e4bc:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124e4ce; }
    goto L_124e4c5;
L_124e4c5:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e525; }
    goto L_124e4ce;
L_124e4ce:
    x0_ = XLDS((R(4)+0x190ull), 4);
    R(0) = (R(4)+0x50ull);
    x_MULSS(&x0_, XLDS(0x1f6d970ull, 4));
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(12);
    R(0) = LDS64((R(4)+0x198ull));
    R(8) = R(13);
    STS64((R(4)+0x30ull), R(0));
    R(2) = R(3);
    XSTS((R(4)+0x28ull), x0_, 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x124e514ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1247490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x124e51eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1246cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_124e527;
L_124e522:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124e525ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_124e525;
L_124e525:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_124e527;
L_124e527:
    R(4) -= 8; STS64(R(4), 0x124e52cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_cdeb40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(1) = (R(14)+0x10ull);
    R(2) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x124e53dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_605280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(7) = LDS64((R(4)+0x50ull));
    R(0) = LDS64((R(4)+0x60ull));
    R(3) = LD64((R(14)+0x10ull));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e59f; }
    goto L_124e554;
L_124e554:
    goto L_124e560;
L_124e560:
    R(2) = LD64((R(7)));
    R(1) = (R(4)+0x1a0ull);
    R(4) -= 8; STS64(R(4), 0x124e570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_c20ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(0)));
    R(2) = (R(3)+R(1)*8);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124e586ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(1) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x124e59dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_124e560; }
    goto L_124e59f;
L_124e59f:
    { uint64_t a_ = LD32((R(14)+0x1cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x1cull), r_);
    }
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x124e5adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(11) = (R(4)+0x140ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(3) = LD64((R(11)+0x38ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_124e5d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_124e5d0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(14) = R(9);
    R(1) = LD64(0x21cbfd8ull);
    R(6) = R(8);
    R(5) = R(2);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124e5feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(3) = LD64(0x21cbfd8ull);
    R(2) = LD64((R(7)+0x30ull));
    R(1) = R(3);
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x98ull)); R(4) -= 8; STS64(R(4), 0x124e615ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = (R(3)+0x48ull);
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(2) = (R(4)+0xc0ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = (R(0)+R(0)*2);
    { uint64_t a_ = R(3), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x124e63bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124e651; }
    goto L_124e640;
L_124e640:
    { uint64_t a_ = LD32((R(0))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_124e64e; }
    goto L_124e645;
L_124e645:
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x124e64cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_124e640; }
    goto L_124e64e;
L_124e64e:
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_124e651;
L_124e651:
    if (CC_E(&F)) { goto L_124e71c; }
    goto L_124e657;
L_124e657:
    R(1) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e71c; }
    goto L_124e664;
L_124e664:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e71c; }
    goto L_124e671;
L_124e671:
    { uint64_t a_ = LD32((R(0)+0x19390ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124e69b; }
    goto L_124e67a;
L_124e67a:
    { uint64_t a_ = LD32((R(0)+0x19394ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124e69b; }
    goto L_124e683;
L_124e683:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124e69b; }
    goto L_124e68d;
L_124e68d:
    { uint64_t a_ = LD64((R(0)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124e71c; }
    goto L_124e69b;
L_124e69b:
    { uint64_t a_ = LD64((R(7)+0x88ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124e71c; }
    goto L_124e6a5;
L_124e6a5:
    x1_ = XLD((R(6)+0x10ull), 8);
    R(0) = 0x1ef4558ull;
    STS64((R(4)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x28ull), R(1));
    XSTS((R(4)+0x40ull), x1_, 8);
    STS64((R(4)+0x50ull), R(7));
    STS64((R(4)+0x60ull), R(14));
    x0_ = XLD((R(6)), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124e6e6; }
    goto L_124e6df;
L_124e6df:
    STS64((R(4)+0x58ull), R(5));
    goto L_124e6f2;
L_124e6e6:
    R(0) = LD64((R(5)+0x80ull));
    STS64((R(4)+0x58ull), R(0));
    goto L_124e6f2;
L_124e6f2:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x124e6fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = 0x1ef44b8ull;
    STS64((R(4)+0x80ull), R(7));
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124e71aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1246cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_124e71e;
L_124e71c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124e71e;
L_124e71e:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_124e740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_124e740:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffdd8ull);
    { uint64_t a_ = R(4), b_ = 0x308ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(6) = R(1);
    R(1) = LD64(0x21cbfd8ull);
    R(7) = R(8);
    x6_ = XLD(0x21cf2b0ull, 4);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLD(0x21cf2b4ull, 4);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124e78full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = LD64((R(3)+0x88ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124f053; }
    goto L_124e79d;
L_124e79d:
    { uint64_t a_ = LD64((R(7)+0x88ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124f053; }
    goto L_124e7ab;
L_124e7ab:
    STS64((R(4)+0x2f0ull), R(14));
    R(1) = (R(5)+0xb0ull);
    XSTS((R(4)+0x2b0ull), x8_, 16);
    XSTS((R(4)+0x260ull), x13_, 16);
    XSTS((R(4)+0x250ull), x14_, 16);
    R(4) -= 8; STS64(R(4), 0x124e7daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1244330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x30ull), R(14));
    ST64((R(5)+0x38ull), R(14));
    ST64((R(5)+0x50ull), R(14));
    ST64((R(5)+0x58ull), R(14));
    ST8((R(5)+0x80ull), (uint64_t)(uint8_t)R(14));
    { uint64_t a_ = LD64((R(3)+0x88ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_124e802; }
    goto L_124e7fd;
L_124e7fd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_124e80d;
L_124e802:
    R(0) = LD64((R(3)+0x78ull));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)+0x20ull));
    goto L_124e80d;
L_124e80d:
    x0_ = XLD((R(0)+0xcull), 16);
    XST((R(5)+0x60ull), x0_, 16);
    { uint64_t a_ = LD64((R(7)+0x88ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_124e823; }
    goto L_124e81e;
L_124e81e:
    R(0) = R(14);
    goto L_124e82e;
L_124e823:
    R(0) = LD64((R(7)+0x78ull));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)+0x20ull));
    goto L_124e82e;
L_124e82e:
    R(1) = R(14);
    x2_ = XLDS(0x1f6e0e4ull, 4);
    x8_ = x2_;
    XST((R(5)+0x248ull), x2_, 4);
    x0_ = XLD((R(0)+0xcull), 16);
    ST64((R(5)+0xffffffffffffffc0ull), R(1));
    XSTS((R(4)+0x78ull), x2_, 4);
    XST((R(5)+0x70ull), x0_, 16);
    x0_ = XLD(0x21d0150ull, 8);
    XSTS((R(4)+0x50ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    x13_ = XLDS((R(4)+0x54ull), 4);
    x14_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(4)+0x68ull), x0_, 16);
    { uint64_t a_ = LD64((R(3)+0x88ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124efb7; }
    goto L_124e888;
L_124e888:
    STS64((R(4)+0x300ull), R(12));
    STS64((R(4)+0x2f8ull), R(13));
    STS64((R(4)+0x2e8ull), R(15));
    XSTS((R(4)+0x2a0ull), x9_, 16);
    XSTS((R(4)+0x290ull), x10_, 16);
    XSTS((R(4)+0x280ull), x11_, 16);
    XSTS((R(4)+0x270ull), x12_, 16);
    XSTS((R(4)+0x240ull), x15_, 16);
    goto L_124e8d0;
L_124e8d0:
    R(0) = LD64((R(3)+0x78ull));
    R(3) = LD64((R(0)+R(1)*8));
    STS64((R(4)+0x60ull), R(3));
    R(6) = LD64((R(3)+0x28ull));
    R(1) = R(6);
    ST64((R(5)+0xffffffffffffffe0ull), R(6));
    R(0) = LD64((R(6)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x124e8eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124ef46; }
    goto L_124e902;
L_124e902:
    goto L_124e910;
L_124e910:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (R(5)+0x20ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x124e91full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD64((R(7)+0x88ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(14);
    ST64((R(5)+0xffffffffffffffb8ull), R(1));
    if (CC_BE(&F)) { goto L_124ef33; }
    goto L_124e934;
L_124e934:
    goto L_124e940;
L_124e940:
    R(0) = LD64((R(7)+0x78ull));
    R(7) = LD64((R(0)+R(1)*8));
    ST64((R(5)+0xffffffffffffffa8ull), R(7));
    R(6) = LD64((R(7)+0x28ull));
    R(1) = R(6);
    ST64((R(5)+0xffffffffffffffb0ull), R(6));
    R(0) = LD64((R(6)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x124e95dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124ef10; }
    goto L_124e972;
L_124e972:
    goto L_124e980;
L_124e980:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0x40ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x124e98full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128d450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0x20ull);
    ST16((R(5)+0xcull), (uint64_t)(uint16_t)R(14));
    R(2) = (R(5)+0x8ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x124e9a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128dcb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x5cull), 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x9_ = x2_;
    x15_ = XLD((R(5)+0x3cull), 4);
    x10_ = x0_;
    x_ADDSS(&x9_, x15_);
    XSTS((R(4)+0x58ull), x2_, 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_124eaf9; }
    goto L_124e9d4;
L_124e9d4:
    x11_ = XLDS(0x1f6d894ull, 4);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_124eaf9; }
    goto L_124e9e7;
L_124e9e7:
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_124eefc; }
    goto L_124e9f1;
L_124e9f1:
    x6_ = XLDS((R(4)+0x30ull), 4);
    x_SUBSS(&x0_, x9_);
    x8_ = XLDS((R(4)+0x34ull), 4);
    x14_ = x6_;
    x7_ = XLDS((R(4)+0x38ull), 4);
    x13_ = x8_;
    x9_ = XLDS((R(4)+0x3cull), 4);
    x_SUBSS(&x14_, x7_);
    x_SUBSS(&x13_, x9_);
    XSTS((R(4)+0x40ull), x0_, 4);
    x1_ = x14_;
    x0_ = x13_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_124ea4f; }
    goto L_124ea46;
L_124ea46:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_124ea5d;
L_124ea4f:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x124ea57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x58ull), 4);
    goto L_124ea5d;
L_124ea5d:
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_124ea79; }
    goto L_124ea63;
L_124ea63:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x14_, x1_);
    x_MULSS(&x13_, x1_);
    goto L_124ea79;
L_124ea79:
    x1_ = x14_;
    XST((R(5)+0x248ull), x10_, 4);
    x_MULSS(&x1_, x15_);
    x0_ = x13_;
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x6_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x8_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x2_);
    x4_ = x6_;
    x_ADDSS(&x7_, x1_);
    x_SHUFPS(&x4_, x4_, 225);
    x3_ = x8_;
    x_ADDSS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 8);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    x8_ = x10_;
    memcpy(&x4_, &x7_, 4);
    XSTS((R(4)+0x78ull), x0_, 8);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x9_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XSTS((R(4)+0x30ull), x4_, 16);
    XSTS((R(4)+0x68ull), x4_, 16);
    goto L_124eefc;
L_124eaf9:
    x0_ = XLDS((R(4)+0x40ull), 8);
    x_XORPS(&x6_, x6_);
    R(1) = LD64(0x21cbfd8ull);
    x_XORPS(&x7_, x7_);
    x12_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 8);
    R(0) = LD64((R(1)));
    XST((R(5)+0xa0ull), x0_, 8);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x124eb25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x8_ = XLDS(0x1f6e0e4ull, 4);
    R(0) = (R(5)+0xb0ull);
    R(9) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(3);
    XSTS((R(4)+0x40ull), x8_, 4);
    STS32((R(4)+0x44ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x124eb5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_129cfc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124edb6; }
    goto L_124eb68;
L_124eb68:
    R(0) = LD64((R(0)+0x68ull));
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = LD64((R(3)+0x20ull));
    if (CC_NE(&F)) { goto L_124eba3; }
    goto L_124eb79;
L_124eb79:
    R(1) = LD64((R(7)+0x20ull));
    x0_ = XLD((R(1)+0xcull), 16);
    R(1) = LD64((R(7)+0x28ull));
    XST((R(5)+0xfffffffffffffff8ull), x0_, 16);
    x0_ = XLD((R(0)+0xcull), 16);
    R(0) = LD64((R(3)+0x28ull));
    XST((R(5)+0xffffffffffffffe8ull), x0_, 16);
    x11_ = XLD((R(0)+0xcull), 4);
    x10_ = XLD((R(1)+0xcull), 4);
    goto L_124ebcb;
L_124eba3:
    x0_ = XLD((R(0)+0xcull), 16);
    R(0) = LD64((R(7)+0x20ull));
    R(1) = LD64((R(7)+0x28ull));
    XST((R(5)+0xfffffffffffffff8ull), x0_, 16);
    x0_ = XLD((R(0)+0xcull), 16);
    R(0) = LD64((R(3)+0x28ull));
    XST((R(5)+0xffffffffffffffe8ull), x0_, 16);
    x10_ = XLD((R(0)+0xcull), 4);
    x11_ = XLD((R(1)+0xcull), 4);
    goto L_124ebcb;
L_124ebcb:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = R(14);
    R(3) = R(14);
    if (CC_E(&F)) {
    R(7) = R(0);
    }
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(3) = R(1);
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124ebfe; }
    goto L_124ebec;
L_124ebec:
    R(15) = (uint32_t)(LD8((R(7)+0x2cull)));
    R(12) = (uint32_t)(LD8((R(7)+0x2dull)));
    ST16((R(7)+0x2cull), 0x0ull);
    goto L_124ec13;
L_124ebfe:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124ec13; }
    goto L_124ec03;
L_124ec03:
    R(15) = (uint32_t)(LD8((R(3)+0x2cull)));
    R(12) = (uint32_t)(LD8((R(3)+0x2dull)));
    ST16((R(3)+0x2cull), 0x0ull);
    goto L_124ec13;
L_124ec13:
    R(0) = LD64((R(6)));
    R(9) = (R(5)+0xffffffffffffffe8ull);
    R(8) = (R(5)+0xfffffffffffffff8ull);
    R(1) = R(6);
    R(2) = (R(6)+0x80ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x124ec2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(13) = (uint32_t)(LD32((R(6)+0xbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124ed7a; }
    goto L_124ec3a;
L_124ec3a:
    R(0) = (R(5)+0xffffffffffffffe8ull);
    XSTS((R(4)+0x28ull), x11_, 4);
    x3_ = x10_;
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0xfffffffffffffff8ull);
    R(2) = (R(6)+0x80ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x124ec62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_128ce50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124ec95; }
    goto L_124ec6d;
L_124ec6d:
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x1_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    goto L_124eca3;
L_124ec95:
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 8);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 8);
    goto L_124eca3;
L_124eca3:
    x6_ = XLD((R(0)), 4);
    x7_ = XLD((R(0)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124ecfd; }
    goto L_124ecb2;
L_124ecb2:
    x3_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x1_ = x3_;
    x8_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x0_ = x2_;
    x5_ = x8_;
    x_MULSS(&x5_, XLDS(0x1f6da9cull, 4));
    x4_ = x5_;
    x_MULSS(&x5_, x7_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x2_, x5_);
    x_SUBSS(&x0_, x5_);
    x_ADDSS(&x3_, x4_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x3cull), x2_, 4);
    XSTS((R(4)+0x38ull), x3_, 4);
    goto L_124ed67;
L_124ecfd:
    x0_ = XLDS(0x1f6da9cull, 4);
    x8_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_ADDSS(&x8_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x5_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_ADDSS(&x5_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x4_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_ADDSS(&x4_, XLD((R(5)+0xffffffffffffff8cull), 4));
    x_MULSS(&x8_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x3_ = x8_;
    x_MULSS(&x3_, x0_);
    x1_ = x5_;
    x0_ = x4_;
    x2_ = x3_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x4_, x3_);
    x_SUBSS(&x0_, x3_);
    x_ADDSS(&x5_, x2_);
    x_SUBSS(&x1_, x2_);
    XSTS((R(4)+0x3cull), x4_, 4);
    XSTS((R(4)+0x38ull), x5_, 4);
    goto L_124ed67;
L_124ed67:
    XSTS((R(4)+0x40ull), x8_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    goto L_124ed7a;
L_124ed7a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xb0ull);
    R(1) = R(6);
    ST32((R(6)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x124ed91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_129d2e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124eda0; }
    goto L_124ed96;
L_124ed96:
    ST8((R(7)+0x2cull), (uint64_t)(uint8_t)R(15));
    ST8((R(7)+0x2dull), (uint64_t)(uint8_t)R(12));
    goto L_124edad;
L_124eda0:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124edad; }
    goto L_124eda5;
L_124eda5:
    ST8((R(3)+0x2cull), (uint64_t)(uint8_t)R(15));
    ST8((R(3)+0x2dull), (uint64_t)(uint8_t)R(12));
    goto L_124edad;
L_124edad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124eea7; }
    goto L_124edb6;
L_124edb6:
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 8);
    x6_ = x12_;
    x8_ = XLD((R(5)+0xa0ull), 4);
    x10_ = x12_;
    XSTS((R(4)+0x40ull), x0_, 8);
    x_SUBSS(&x8_, x9_);
    x9_ = x12_;
    x_SHUFPS(&x10_, x12_, 85);
    x7_ = x10_;
    x_SHUFPS(&x9_, x12_, 170);
    x_SUBSS(&x6_, x9_);
    x11_ = x12_;
    x_SHUFPS(&x11_, x12_, 255);
    x_SUBSS(&x7_, x11_);
    XSTS((R(4)+0x40ull), x8_, 4);
    XSTS((R(4)+0x30ull), x12_, 16);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_124ee2c; }
    goto L_124ee23;
L_124ee23:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_124ee34;
L_124ee2c:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x124ee34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_124ee34;
L_124ee34:
    x1_ = XLDS(0x1f6d894ull, 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_124ee55; }
    goto L_124ee41;
L_124ee41:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x7_, x1_);
    goto L_124ee55;
L_124ee55:
    x1_ = x6_;
    x0_ = x7_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x12_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x_SUBSS(&x10_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(4)+0x58ull), 4));
    x_ADDSS(&x9_, x1_);
    XSTS((R(4)+0x30ull), x12_, 4);
    x_ADDSS(&x11_, x0_);
    XSTS((R(4)+0x34ull), x10_, 4);
    XSTS((R(4)+0x38ull), x9_, 4);
    XSTS((R(4)+0x3cull), x11_, 4);
    goto L_124eea7;
L_124eea7:
    x0_ = XLD((R(5)+0x248ull), 4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    R(3) = LDS64((R(4)+0x60ull));
    R(7) = LD64((R(5)+0xffffffffffffffa8ull));
    R(6) = LD64((R(5)+0xffffffffffffffb0ull));
    R(15) = (uint32_t)(LDS32((R(4)+0x4cull)));
    if (CC_BE(&F)) { goto L_124eef3; }
    goto L_124eeca;
L_124eeca:
    x0_ = XLDS((R(4)+0x30ull), 16);
    x1_ = XLDS((R(4)+0x40ull), 8);
    x14_ = x6_;
    XSTS((R(4)+0x68ull), x0_, 16);
    XST((R(5)+0x248ull), x8_, 4);
    x13_ = x7_;
    XSTS((R(4)+0x78ull), x1_, 8);
    goto L_124eefc;
L_124eef3:
    x8_ = XLD((R(5)+0x248ull), 4);
    goto L_124eefc;
L_124eefc:
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x5cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124ef0aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124e980; }
    goto L_124ef10;
L_124ef10:
    R(1) = LD64((R(5)+0xffffffffffffffb8ull));
    R(7) = LD64((R(5)+0x240ull));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xffffffffffffffb8ull), R(1));
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x88ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124ef29ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124e940; }
    goto L_124ef2f;
L_124ef2f:
    R(6) = LD64((R(5)+0xffffffffffffffe0ull));
    goto L_124ef33;
L_124ef33:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(4)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124ef40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124e910; }
    goto L_124ef46;
L_124ef46:
    R(1) = LD64((R(5)+0xffffffffffffffc0ull));
    R(3) = LD64((R(5)+0x238ull));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xffffffffffffffc0ull), R(1));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x88ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124ef5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124e8d0; }
    goto L_124ef65;
L_124ef65:
    x2_ = XLDS((R(4)+0x78ull), 4);
    R(6) = LD64((R(5)+0x230ull));
    x15_ = XLDS((R(4)+0x240ull), 16);
    x12_ = XLDS((R(4)+0x270ull), 16);
    x11_ = XLDS((R(4)+0x280ull), 16);
    x10_ = XLDS((R(4)+0x290ull), 16);
    x9_ = XLDS((R(4)+0x2a0ull), 16);
    R(15) = LDS64((R(4)+0x2e8ull));
    R(13) = LDS64((R(4)+0x2f8ull));
    R(12) = LDS64((R(4)+0x300ull));
    goto L_124efb7;
L_124efb7:
    { uint64_t a_ = LD32((R(5)+0xb8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLDS((R(4)+0x68ull), 16);
    ST32((R(6)+0x1cull), 0x1ull);
    x8_ = XLDS((R(4)+0x2b0ull), 16);
    XST((R(6)+0x10ull), x14_, 4);
    x14_ = XLDS((R(4)+0x250ull), 16);
    XST((R(6)+0x14ull), x13_, 4);
    x13_ = XLDS((R(4)+0x260ull), 16);
    XST((R(6)), x0_, 16);
    XST((R(6)+0x18ull), x2_, 4);
    if (CC_LE(&F)) { goto L_124f02f; }
    goto L_124effb;
L_124effb:
    R(3) = R(14);
    goto L_124f000;
L_124f000:
    R(2) = LD64((R(5)+0xb0ull));
    R(8) = (uint32_t)(LD32((R(5)+0xc0ull)));
    R(1) = LD64(0x21cbb60ull);
    R(2) = LD64((R(3)+R(2)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x124f01full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(5)+0xb8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x124f02dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_124f000; }
    goto L_124f02f;
L_124f02f:
    R(8) = (uint32_t)(LD32((R(5)+0xc0ull)));
    R(2) = LD64((R(5)+0xb0ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x124f049ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = LDS64((R(4)+0x2f0ull));
    goto L_124f076;
L_124f053:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(6)), x6_, 4);
    XST((R(6)+0x4ull), x7_, 4);
    XST((R(6)+0x8ull), x6_, 4);
    XST((R(6)+0xcull), x7_, 4);
    XST((R(6)+0x10ull), x6_, 4);
    XST((R(6)+0x14ull), x7_, 4);
    ST64((R(6)+0x18ull), R(0));
    goto L_124f076;
L_124f076:
    x6_ = XLDS((R(4)+0x2d0ull), 16);
    R(0) = R(6);
    x7_ = XLDS((R(4)+0x2c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x308ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_124f0a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_124f0a0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    R(3) = R(2);
    XSTS((R(4)+0x40ull), x7_, 16);
    R(5) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f27b; }
    goto L_124f0cd;
L_124f0cd:
    R(2) = LD64((R(1)+0x30ull));
    R(1) = LD64(0x21cbfd8ull);
    R(4) -= 8; STS64(R(4), 0x124f0ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_125c890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f27b; }
    goto L_124f0e9;
L_124f0e9:
    R(1) = (uint32_t)(LD32((R(3)+0x18ull)));
    x0_ = XLD((R(3)), 16);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x20ull);
    x1_ = XLD((R(3)+0x10ull), 8);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x124f10dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(12) = LD64((R(7)+0x28ull));
    R(15) = LD64((R(12)+0x28ull));
    R(0) = LD64((R(12)+0x38ull));
    R(1) = (R(15)+R(0)*8);
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f27b; }
    goto L_124f128;
L_124f128:
    R(13) = (uint32_t)(LDS8((R(4)+0x24ull)));
    x6_ = XLDS(0x1f70010ull, 4);
    x7_ = XLDS(0x1f6df5cull, 4);
    goto L_124f140;
L_124f140:
    R(3) = LD64((R(15)));
    { uint64_t a_ = LD8((R(3)+0x61ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f154; }
    goto L_124f149;
L_124f149:
    { uint64_t a_ = LDS8((R(4)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f260; }
    goto L_124f154;
L_124f154:
    R(14) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f167; }
    goto L_124f15e;
L_124f15e:
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f260; }
    goto L_124f167;
L_124f167:
    { uint64_t a_ = LD8((R(3)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f260; }
    goto L_124f171;
L_124f171:
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f182; }
    goto L_124f179;
L_124f179:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f260; }
    goto L_124f182;
L_124f182:
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = R(14);
    if (CC_E(&F)) {
    R(2) = LD64((R(3)+0x28ull));
    }
    { uint64_t a_ = LDS8((R(4)+0x21ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f1a8; }
    goto L_124f194;
L_124f194:
    R(0) = LD64((R(2)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x50ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_124f260; }
    goto L_124f1a8;
L_124f1a8:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x124f1b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1244100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f260; }
    goto L_124f1ba;
L_124f1ba:
    { uint64_t a_ = LD8((R(3)+0x61ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f29f; }
    goto L_124f1c3;
L_124f1c3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f29f; }
    goto L_124f1cc;
L_124f1cc:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x10ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124f260; }
    goto L_124f1db;
L_124f1db:
    R(3) = LD64((R(3)));
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_124f1e2;
L_124f1e2:
    x0_ = XLD((R(3)), 4);
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f212; }
    goto L_124f1eb;
L_124f1eb:
    x_XORPS(&x0_, x6_);
    R(0) = (R(4)+0xa0ull);
    XSTS((R(4)+0xa0ull), x0_, 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x0_, x6_);
    XSTS((R(4)+0xa4ull), x0_, 4);
    goto L_124f231;
L_124f212:
    XSTS((R(4)+0xb0ull), x0_, 4);
    R(0) = (R(4)+0xb0ull);
    x0_ = XLD((R(3)+0x4ull), 4);
    XSTS((R(4)+0xb4ull), x0_, 4);
    goto L_124f231;
L_124f231:
    x1_ = XLD((R(0)), 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    R(4) -= 8; STS64(R(4), 0x124f23full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_MULSS(&x0_, x7_);
    R(1) = (R(4)+0x20ull);
    x1_ = x0_;
    R(4) -= 8; STS64(R(4), 0x124f250ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_7437b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f29f; }
    goto L_124f254;
L_124f254:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x124f25eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_124f1e2; }
    goto L_124f260;
L_124f260:
    R(1) = LD64((R(12)+0x38ull));
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = LD64((R(12)+0x28ull));
    R(1) = (R(0)+R(1)*8);
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x124f275ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_124f140; }
    goto L_124f27b;
L_124f27b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_124f27d;
L_124f27d:
    R(3) = LDS64((R(4)+0xa8ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
L_124f29f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x124f2a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_124f27d;
}

void F_124f2b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_124f2b0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f339; }
    goto L_124f2c4;
L_124f2c4:
    R(2) = LD64((R(1)+0x30ull));
    R(1) = LD64(0x21cbfd8ull);
    R(4) -= 8; STS64(R(4), 0x124f2d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_125c890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f339; }
    goto L_124f2d9;
L_124f2d9:
    R(0) = LD64((R(0)+0x28ull));
    R(2) = LD64((R(0)+0x28ull));
    R(0) = LD64((R(0)+0x38ull));
    R(10) = (R(2)+R(0)*8);
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f339; }
    goto L_124f2ee;
L_124f2ee:
    goto L_124f2f0;
L_124f2f0:
    R(0) = LD64((R(2)));
    { uint64_t a_ = LD8((R(0)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f330; }
    goto L_124f2f9;
L_124f2f9:
    R(1) = (uint32_t)(LD32((R(0)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f306; }
    goto L_124f301;
L_124f301:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f330; }
    goto L_124f306;
L_124f306:
    R(9) = LD64((R(0)+0x28ull));
    R(8) = LD64((R(0)+0x30ull));
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f31f; }
    goto L_124f313;
L_124f313:
    R(0) = LD64((R(8)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_124f346; }
    goto L_124f31f;
L_124f31f:
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f330; }
    goto L_124f324;
L_124f324:
    R(0) = LD64((R(9)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_124f346; }
    goto L_124f330;
L_124f330:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x124f337ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_124f2f0; }
    goto L_124f339;
L_124f339:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_124f346:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_124f360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_124f360:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(4), b_ = 0x160ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(9);
    R(15) = R(8);
    R(7) = R(2);
    R(13) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f62c; }
    goto L_124f393;
L_124f393:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f62c; }
    goto L_124f39c;
L_124f39c:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f62c; }
    goto L_124f3a5;
L_124f3a5:
    R(3) = LD64(0x21cbfd8ull);
    R(2) = LD64((R(1)+0x30ull));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x124f3b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_125c890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = LD64((R(7)+0x30ull));
    R(1) = R(3);
    R(14) = R(0);
    R(4) -= 8; STS64(R(4), 0x124f3c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_125c890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f62c; }
    goto L_124f3d0;
L_124f3d0:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f62c; }
    goto L_124f3d9;
L_124f3d9:
    x0_ = XLD((R(15)), 16);
    R(1) = (R(4)+0x40ull);
    R(0) = (uint32_t)(LD32((R(15)+0x18ull)));
    x1_ = XLD((R(15)+0x10ull), 8);
    XSTS((R(4)+0x40ull), x0_, 16);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x50ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x124f400ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint32_t)(LD32((R(13)+0x8ull)));
    R(0) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(4)+0x30ull);
    R(1) = LD64((R(14)+0x28ull));
    if (CC_LE(&F)) {
    R(0) = R(13);
    }
    STS64((R(4)+0x30ull), R(0));
    R(0) = R(13);
    if (CC_LE(&F)) {
    R(0) = R(7);
    }
    STS64((R(4)+0x38ull), R(0));
    R(4) -= 8; STS64(R(4), 0x124f42dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_126dd00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(15) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f62c; }
    goto L_124f439;
L_124f439:
    { uint64_t a_ = LD8((R(0)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f62c; }
    goto L_124f443;
L_124f443:
    { uint64_t a_ = LD8((R(0)+0x61ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f62c; }
    goto L_124f44d;
L_124f44d:
    R(0) = (uint32_t)(LD32((R(0)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f45e; }
    goto L_124f455;
L_124f455:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f62c; }
    goto L_124f45e;
L_124f45e:
    R(0) = LD64((R(15)+0x30ull));
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0x28ull), R(0));
    if (CC_E(&F)) {
    R(7) = R(13);
    }
    { uint64_t a_ = LDS8((R(4)+0x41ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f489; }
    goto L_124f475;
L_124f475:
    R(0) = LD64((R(7)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x50ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_124f62c; }
    goto L_124f489;
L_124f489:
    R(2) = R(7);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x124f496ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1244100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f62c; }
    goto L_124f49e;
L_124f49e:
    STS64((R(4)+0x198ull), R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD32((R(15)+0x10ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124f61f; }
    goto L_124f4b6;
L_124f4b6:
    XSTS((R(4)+0x150ull), x6_, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x6_ = XLDS(0x1f70010ull, 16);
    XSTS((R(4)+0x140ull), x7_, 16);
    x7_ = XLDS(0x1f6df5cull, 4);
    goto L_124f4e0;
L_124f4e0:
    R(3) = LD64((R(15)));
    x0_ = XLD((R(7)+R(3)+0x30ull), 4);
    x1_ = XLD((R(7)+R(3)+0x34ull), 4);
    { uint64_t a_ = R(13), b_ = LDS64((R(4)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f515; }
    goto L_124f4f6;
L_124f4f6:
    x_XORPS(&x0_, x6_);
    R(0) = (R(5)+0x90ull);
    x_XORPS(&x1_, x6_);
    XSTS((R(5)+0x90ull), x0_, 4);
    XSTS((R(5)+0x94ull), x1_, 4);
    goto L_124f526;
L_124f515:
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (R(4)+0x20ull);
    XSTS((R(4)+0x24ull), x1_, 4);
    goto L_124f526;
L_124f526:
    x1_ = XLD((R(0)), 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    R(4) -= 8; STS64(R(4), 0x124f534ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_MULSS(&x0_, x7_);
    R(1) = (R(4)+0x40ull);
    x1_ = x0_;
    R(4) -= 8; STS64(R(4), 0x124f545ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_7437b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f5fe; }
    goto L_124f54d;
L_124f54d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(13), b_ = LDS64((R(4)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f5b4; }
    goto L_124f55e;
L_124f55e:
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x124f568ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_12441a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LDS64((R(4)+0x78ull));
    R(1) = LDS64((R(4)+0x70ull));
    x2_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x_XORPS(&x2_, x6_);
    x0_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_XORPS(&x1_, x6_);
    STS64((R(4)+0x78ull), R(1));
    x_XORPS(&x0_, x6_);
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x60ull);
    XSTS((R(5)+0xffffffffffffffa8ull), x2_, 16);
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    goto L_124f5bd;
L_124f5b4:
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x124f5bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_12441a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_124f5bd;
L_124f5bd:
    R(3) = LD64((R(6)+0x10ull));
    R(1) = LD64((R(6)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124f5dd; }
    goto L_124f5d5;
L_124f5d5:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x124f5ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_10ccad0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_124f5dd;
L_124f5dd:
    R(0) = LD64((R(6)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(6)+0x10ull), R(3));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_124f5fb; }
    goto L_124f5f1;
L_124f5f1:
    R(2) = LDS64((R(4)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x124f5fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_12441a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_124f5fb;
L_124f5fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_124f5fe;
L_124f5fe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(15)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x124f609ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_124f4e0; }
    goto L_124f60f;
L_124f60f:
    x7_ = XLDS((R(4)+0x140ull), 16);
    x6_ = XLDS((R(4)+0x150ull), 16);
    goto L_124f61f;
L_124f61f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(12) = LDS64((R(4)+0x198ull));
    goto L_124f62e;
L_124f62c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_124f62e;
L_124f62e:
    R(11) = (R(4)+0x160ull);
    R(3) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_124f650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_124f650:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff40ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(3) = R(2);
    R(13) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f903; }
    goto L_124f678;
L_124f678:
    R(2) = LD64((R(1)+0x30ull));
    R(1) = LD64(0x21cbfd8ull);
    R(4) -= 8; STS64(R(4), 0x124f688ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_125c890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f903; }
    goto L_124f694;
L_124f694:
    R(1) = (uint32_t)(LD32((R(3)+0x18ull)));
    x0_ = XLD((R(3)), 16);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x20ull);
    x1_ = XLD((R(3)+0x10ull), 8);
    XSTS((R(4)+0x20ull), x0_, 16);
    STS64((R(4)+0x1b0ull), R(15));
    XSTS((R(4)+0x30ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x124f6c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(6)+0x28ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xf0ull), R(0));
    R(3) = LD64((R(0)));
    R(0) = LD64((R(0)+0x10ull));
    STS64((R(5)+0x108ull), R(3));
    R(1) = (R(3)+R(0)*8);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f8ea; }
    goto L_124f6ed;
L_124f6ed:
    R(0) = LDS64((R(5)+0xf0ull));
    STS64((R(4)+0x1f8ull), R(12));
    STS64((R(4)+0x1b8ull), R(14));
    XSTS((R(4)+0x1a0ull), x6_, 16);
    x6_ = XLDS(0x1f70010ull, 16);
    XSTS((R(4)+0x190ull), x7_, 16);
    x7_ = XLDS(0x1f6df5cull, 4);
    goto L_124f730;
L_124f730:
    R(14) = LD64((R(3)));
    { uint64_t a_ = LD8((R(14)+0x61ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f8ab; }
    goto L_124f73e;
L_124f73e:
    { uint64_t a_ = LD32((R(14)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f8ab; }
    goto L_124f749;
L_124f749:
    R(0) = LD64((R(14)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f75c; }
    goto L_124f752;
L_124f752:
    { uint64_t a_ = LD64((R(14)+0x30ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f8a4; }
    goto L_124f75c;
L_124f75c:
    R(12) = LD64((R(14)+0x30ull));
    { uint64_t a_ = R(12), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = R(12);
    if (CC_E(&F)) {
    R(2) = R(0);
    }
    { uint64_t a_ = LDS8((R(4)+0x21ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124f785; }
    goto L_124f771;
L_124f771:
    R(0) = LD64((R(2)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x50ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_124f8a4; }
    goto L_124f785;
L_124f785:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x124f78full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1244100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f8a4; }
    goto L_124f797;
L_124f797:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(14)+0x10ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124f8a4; }
    goto L_124f7a3;
L_124f7a3:
    goto L_124f7b0;
L_124f7b0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f81d; }
    goto L_124f7bf;
L_124f7bf:
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x124f7c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_12441a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LDS64((R(4)+0x58ull));
    R(1) = LDS64((R(4)+0x50ull));
    x2_ = XLDS((R(5)+0xffffffffffffff88ull), 16);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x1_ = XLDS((R(4)+0x70ull), 4);
    x_XORPS(&x2_, x6_);
    x0_ = XLDS((R(4)+0x74ull), 4);
    x_XORPS(&x1_, x6_);
    STS64((R(4)+0x58ull), R(1));
    x_XORPS(&x0_, x6_);
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x40ull);
    XSTS((R(5)+0xffffffffffffff88ull), x2_, 16);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x70ull), x1_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    goto L_124f826;
L_124f81d:
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x124f826ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_12441a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_124f826;
L_124f826:
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x124f832ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_12441a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    R(4) -= 8; STS64(R(4), 0x124f841ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_MULSS(&x0_, x7_);
    R(1) = (R(4)+0x20ull);
    x1_ = x0_;
    R(4) -= 8; STS64(R(4), 0x124f852ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_7437b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124f891; }
    goto L_124f856;
L_124f856:
    R(3) = LD64((R(7)+0x10ull));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124f871; }
    goto L_124f869;
L_124f869:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x124f871ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_10ccad0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_124f871;
L_124f871:
    R(0) = LD64((R(7)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(7)+0x10ull), R(3));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_124f88e; }
    goto L_124f885;
L_124f885:
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x124f88eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_12441a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_124f88e;
L_124f88e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_124f891;
L_124f891:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(14)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x124f897ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_124f7b0; }
    goto L_124f89d;
L_124f89d:
    R(3) = LDS64((R(5)+0x108ull));
    goto L_124f8a4;
L_124f8a4:
    R(0) = LDS64((R(5)+0xf0ull));
    goto L_124f8ab;
L_124f8ab:
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = LD64((R(0)));
    STS64((R(5)+0x108ull), R(3));
    R(2) = (R(1)+R(2)*8);
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x124f8c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_124f730; }
    goto L_124f8ca;
L_124f8ca:
    x7_ = XLDS((R(4)+0x190ull), 16);
    x6_ = XLDS((R(4)+0x1a0ull), 16);
    R(14) = LDS64((R(4)+0x1b8ull));
    R(12) = LDS64((R(4)+0x1f8ull));
    goto L_124f8ea;
L_124f8ea:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(15) = LDS64((R(4)+0x1b0ull));
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
L_124f903:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_124f920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_124f920:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff40ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(8);
    R(3) = R(2);
    R(13) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124fbd3; }
    goto L_124f949;
L_124f949:
    R(2) = LD64((R(1)+0x30ull));
    R(1) = LD64(0x21cbfd8ull);
    R(4) -= 8; STS64(R(4), 0x124f959ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_125c890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124fbd3; }
    goto L_124f965;
L_124f965:
    R(1) = (uint32_t)(LD32((R(3)+0x18ull)));
    x0_ = XLD((R(3)), 16);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x20ull);
    x1_ = XLD((R(3)+0x10ull), 8);
    XSTS((R(4)+0x20ull), x0_, 16);
    STS64((R(4)+0x1b0ull), R(15));
    XSTS((R(4)+0x30ull), x1_, 8);
    R(4) -= 8; STS64(R(4), 0x124f991ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_7435a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x28ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xf0ull), R(0));
    R(3) = LD64((R(0)));
    R(0) = LD64((R(0)+0x10ull));
    STS64((R(5)+0x108ull), R(3));
    R(1) = (R(3)+R(0)*8);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124fbb9; }
    goto L_124f9be;
L_124f9be:
    R(0) = LDS64((R(5)+0xf0ull));
    STS64((R(4)+0x1f8ull), R(6));
    STS64((R(4)+0x1b8ull), R(12));
    XSTS((R(4)+0x1a0ull), x6_, 16);
    x6_ = XLDS(0x1f70010ull, 16);
    XSTS((R(4)+0x190ull), x7_, 16);
    x7_ = XLDS(0x1f6df5cull, 4);
    goto L_124fa00;
L_124fa00:
    R(7) = LD64((R(3)));
    { uint64_t a_ = LD8((R(7)+0x61ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124fb7a; }
    goto L_124fa0d;
L_124fa0d:
    { uint64_t a_ = LD32((R(7)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124fb7a; }
    goto L_124fa17;
L_124fa17:
    { uint64_t a_ = LD64((R(7)+0x38ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124fa27; }
    goto L_124fa1d;
L_124fa1d:
    { uint64_t a_ = LD64((R(7)+0x40ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124fb7a; }
    goto L_124fa27;
L_124fa27:
    R(12) = LD64((R(7)+0x40ull));
    { uint64_t a_ = R(12), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124fa36; }
    goto L_124fa30;
L_124fa30:
    R(2) = LD64((R(7)+0x28ull));
    goto L_124fa3a;
L_124fa36:
    R(2) = LD64((R(7)+0x30ull));
    goto L_124fa3a;
L_124fa3a:
    { uint64_t a_ = LDS8((R(4)+0x21ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124fa55; }
    goto L_124fa41;
L_124fa41:
    R(0) = LD64((R(2)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x50ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_124fb73; }
    goto L_124fa55;
L_124fa55:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x124fa5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1244100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124fb73; }
    goto L_124fa67;
L_124fa67:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(7)+0x10ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124fb73; }
    goto L_124fa72;
L_124fa72:
    goto L_124fa80;
L_124fa80:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124faed; }
    goto L_124fa8f;
L_124fa8f:
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x124fa99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_12441a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LDS64((R(4)+0x58ull));
    R(1) = LDS64((R(4)+0x50ull));
    x2_ = XLDS((R(5)+0xffffffffffffff88ull), 16);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x64ull)));
    x1_ = XLDS((R(4)+0x70ull), 4);
    x_XORPS(&x2_, x6_);
    x0_ = XLDS((R(4)+0x74ull), 4);
    x_XORPS(&x1_, x6_);
    STS64((R(4)+0x58ull), R(1));
    x_XORPS(&x0_, x6_);
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x40ull);
    XSTS((R(5)+0xffffffffffffff88ull), x2_, 16);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x70ull), x1_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    goto L_124faf6;
L_124faed:
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x124faf6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_12441a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_124faf6;
L_124faf6:
    R(2) = R(0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x124fb02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_12441a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    R(4) -= 8; STS64(R(4), 0x124fb11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_MULSS(&x0_, x7_);
    R(1) = (R(4)+0x20ull);
    x1_ = x0_;
    R(4) -= 8; STS64(R(4), 0x124fb22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_7437b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124fb61; }
    goto L_124fb26;
L_124fb26:
    R(3) = LD64((R(14)+0x10ull));
    R(0) = LD64((R(14)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124fb41; }
    goto L_124fb39;
L_124fb39:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x124fb41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_10ccad0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_124fb41;
L_124fb41:
    R(0) = LD64((R(14)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(14)+0x10ull), R(3));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_124fb5e; }
    goto L_124fb55;
L_124fb55:
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x124fb5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_12441a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_124fb5e;
L_124fb5e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_124fb61;
L_124fb61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(7)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x124fb66ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_124fa80; }
    goto L_124fb6c;
L_124fb6c:
    R(3) = LDS64((R(5)+0x108ull));
    goto L_124fb73;
L_124fb73:
    R(0) = LDS64((R(5)+0xf0ull));
    goto L_124fb7a;
L_124fb7a:
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = LD64((R(0)));
    STS64((R(5)+0x108ull), R(3));
    R(2) = (R(1)+R(2)*8);
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x124fb93ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_124fa00; }
    goto L_124fb99;
L_124fb99:
    x7_ = XLDS((R(4)+0x190ull), 16);
    x6_ = XLDS((R(4)+0x1a0ull), 16);
    R(12) = LDS64((R(4)+0x1b8ull));
    R(6) = LDS64((R(4)+0x1f8ull));
    goto L_124fbb9;
L_124fbb9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(15) = LDS64((R(4)+0x1b0ull));
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
L_124fbd3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_124fbf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_124fbf0:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS8((R(4)+0x18ull), (uint64_t)(uint8_t)R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124fc19; }
    goto L_124fc0c;
L_124fc0c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_124fc19; }
    goto L_124fc11;
L_124fc11:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_124fc19:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    STS64((R(4)+0x38ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124fdf0; }
    goto L_124fc2b;
L_124fc2b:
    STS64((R(4)+0x88ull), R(5));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x68ull), R(6));
    STS64((R(4)+0x60ull), R(7));
    STS64((R(4)+0x58ull), R(12));
    STS64((R(4)+0x50ull), R(13));
    STS64((R(4)+0x48ull), R(14));
    STS64((R(4)+0x40ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(8));
    goto L_124fc60;
L_124fc60:
    R(12) = LD64((R(1)));
    R(2) = LD64((R(15)+R(12)+0x10ull));
    R(1) = LD64((R(15)+R(12)+0x18ull));
    R(0) = LD64((R(2)+0x60ull));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x60ull));
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x20ull));
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124fca7; }
    goto L_124fc9e;
L_124fc9e:
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_124fcaf;
L_124fca7:
    STS32((R(4)+0x20ull), 0x0ull);
    goto L_124fcaf;
L_124fcaf:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124fcbd; }
    goto L_124fcb4;
L_124fcb4:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    goto L_124fcc5;
L_124fcbd:
    STS32((R(4)+0x24ull), 0x0ull);
    goto L_124fcc5;
L_124fcc5:
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+R(12)+0x2cull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_124fdab; }
    goto L_124fcd5;
L_124fcd5:
    R(6) = (R(12)+0x60ull);
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(14) = (R(12)+0x48ull);
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_124fcf0;
L_124fcf0:
    R(7) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_124fd13; }
    goto L_124fd03;
L_124fd03:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x124fd0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_7e6e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(9) = (uint32_t)(LDS32((R(4)+0x98ull)));
    goto L_124fd13;
L_124fd13:
    R(1) = LD64((R(3)));
    ST64((R(3)+0x10ull), R(7));
    x0_ = XLD((R(14)+0xfffffffffffffff0ull), 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0x90ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XST((R(2)+R(1)+0xffffffffffffffc8ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    ST32((R(2)+R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(14)), 8);
    XST((R(2)+R(1)+0xffffffffffffffd8ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(2)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    ST32((R(2)+R(1)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(15)+R(12)+0x30ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    ST32((R(2)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(2)+R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    ST32((R(2)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x24ull)));
    ST32((R(2)+R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    XST((R(2)+R(1)+0xffffffffffffffd0ull), x0_, 8);
    R(0) = (uint32_t)(LD8((R(15)+R(12))));
    ST32((R(2)+R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_124fd92; }
    goto L_124fd89;
L_124fd89:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_124fdca; }
    goto L_124fd92;
L_124fd92:
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x124fda0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_124fcf0; }
    goto L_124fda6;
L_124fda6:
    R(8) = LDS64((R(4)+0x30ull));
    goto L_124fdab;
L_124fdab:
    R(1) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x30ull), R(8));
    { uint64_t a_ = R(8), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x124fdc4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_124fc60; }
    goto L_124fdca;
L_124fdca:
    R(14) = LDS64((R(4)+0x48ull));
    R(13) = LDS64((R(4)+0x50ull));
    R(12) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x88ull));
    R(15) = LDS64((R(4)+0x40ull));
    goto L_124fdf0;
L_124fdf0:
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_124fe00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_124fe00:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    R(15) = R(2);
    R(12) = R(1);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1250148; }
    goto L_124fe2b;
L_124fe2b:
    R(7) = LD64(0x21cc8e0ull);
    R(2) = (R(5)+0x77ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0x124fe3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(1) = LDS64((R(5)+0x77ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x124fe44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1250148; }
    goto L_124fe4f;
L_124fe4f:
    STS64((R(4)+0xd0ull), R(6));
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffdfull), 0x1ull);
    R(2) = R(14);
    STS64((R(5)+0xffffffffffffffd7ull), R(6));
    STS64((R(5)+0xffffffffffffffe7ull), R(6));
    STS64((R(5)+0xffffffffffffffefull), 0x1ull);
    R(9) = (uint32_t)((R(6)+0x8ull));
    R(8) = (uint32_t)((R(6)+0x70ull));
    R(4) -= 8; STS64(R(4), 0x124fe84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (R(5)+0xffffffffffffffd7ull);
    R(2) = R(15);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x124fe93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_124f650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = (uint32_t)((R(6)+0x4ull));
    STS64((R(5)+0xffffffffffffffb7ull), R(6));
    R(8) = (uint32_t)((R(6)+0x38ull));
    STS32((R(5)+0xffffffffffffffbfull), 0x1ull);
    R(2) = R(14);
    STS64((R(5)+0xffffffffffffffc7ull), R(6));
    R(1) = (R(5)+0xffffffffffffffb7ull);
    STS64((R(5)+0xffffffffffffffcfull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x124febeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (R(5)+0xffffffffffffffb7ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(4) -= 8; STS64(R(4), 0x124fed1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_124fbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(10) = LDS64((R(5)+0xffffffffffffffb7ull));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = R(7);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_12500ad; }
    goto L_124fee5;
L_124fee5:
    R(9) = R(3);
    R(8) = (R(7)+0xfffffffffffffffcull);
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(1) = (R(10)+0x4cull);
    R(6) = (R(8)*4);
    goto L_124ff10;
L_124ff10:
    x0_ = XLD((R(1)+0xffffffffffffffb8ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffd8ull)));
    x2_ = XLD((R(1)+0xffffffffffffffb4ull), 4);
    XSTS((R(5)+0xfffffffffffffffbull), x0_, 16);
    STS32((R(5)+0x1bull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0xffffffffffffffc8ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffdcull)));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe0ull)));
    XSTS((R(5)+0xbull), x0_, 16);
    STS32((R(5)+0x23ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe4ull)));
    x1_ = XLDS((R(5)+0x17ull), 16);
    STS32((R(5)+0x27ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    STS32((R(5)+0x2bull), (uint64_t)(uint32_t)R(0));
    memcpy(&x0_, &x2_, 4);
    XST((R(1)+R(9)+0xffffffffffffffd4ull), x0_, 16);
    x0_ = XLDS((R(5)+0x7ull), 16);
    XST((R(1)+R(9)+0xffffffffffffffe4ull), x0_, 16);
    x0_ = XLDS((R(5)+0x27ull), 8);
    XST((R(1)+R(9)+0xfffffffffffffff4ull), x1_, 16);
    XST((R(1)+R(9)+0x4ull), x0_, 8);
    x0_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    x2_ = XLD((R(1)+0xffffffffffffffecull), 4);
    XSTS((R(5)+0xfffffffffffffffbull), x0_, 16);
    STS32((R(5)+0x1bull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    XSTS((R(5)+0xbull), x0_, 16);
    STS32((R(5)+0x23ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    x1_ = XLDS((R(5)+0x17ull), 16);
    STS32((R(5)+0x27ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    STS32((R(5)+0x2bull), (uint64_t)(uint32_t)R(0));
    memcpy(&x0_, &x2_, 4);
    XST((R(1)+R(9)+0xcull), x0_, 16);
    x0_ = XLDS((R(5)+0x7ull), 16);
    XST((R(1)+R(9)+0x1cull), x0_, 16);
    x0_ = XLDS((R(5)+0x27ull), 8);
    XST((R(1)+R(9)+0x2cull), x1_, 16);
    XST((R(1)+R(9)+0x3cull), x0_, 8);
    x0_ = XLD((R(1)+0x28ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x48ull)));
    x2_ = XLD((R(1)+0x24ull), 4);
    XSTS((R(5)+0xfffffffffffffffbull), x0_, 16);
    STS32((R(5)+0x1bull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x38ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x4cull)));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x50ull)));
    XSTS((R(5)+0xbull), x0_, 16);
    STS32((R(5)+0x23ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x54ull)));
    x1_ = XLDS((R(5)+0x17ull), 16);
    STS32((R(5)+0x27ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x58ull)));
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    STS32((R(5)+0x2bull), (uint64_t)(uint32_t)R(0));
    memcpy(&x0_, &x2_, 4);
    XST((R(1)+R(9)+0x44ull), x0_, 16);
    x0_ = XLDS((R(5)+0x7ull), 16);
    XST((R(1)+R(9)+0x54ull), x0_, 16);
    x0_ = XLDS((R(5)+0x27ull), 8);
    XST((R(1)+R(9)+0x64ull), x1_, 16);
    XST((R(1)+R(9)+0x74ull), x0_, 8);
    x0_ = XLD((R(1)+0x60ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x80ull)));
    x2_ = XLD((R(1)+0x5cull), 4);
    XSTS((R(5)+0xfffffffffffffffbull), x0_, 16);
    STS32((R(5)+0x1bull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x70ull), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x84ull)));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xbull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x88ull)));
    R(1) = (R(1)+0xe0ull);
    STS32((R(5)+0x23ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffacull)));
    STS32((R(5)+0x27ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffb0ull)));
    STS32((R(5)+0x2bull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    x1_ = XLDS((R(5)+0x17ull), 16);
    memcpy(&x0_, &x2_, 4);
    XST((R(9)+R(1)+0xffffffffffffff9cull), x0_, 16);
    x0_ = XLDS((R(5)+0x7ull), 16);
    XST((R(9)+R(1)+0xffffffffffffffacull), x0_, 16);
    x0_ = XLDS((R(5)+0x27ull), 8);
    XST((R(9)+R(1)+0xffffffffffffffbcull), x1_, 16);
    XST((R(9)+R(1)+0xffffffffffffffccull), x0_, 8);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x12500a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_124ff10; }
    goto L_12500ad;
L_12500ad:
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_125012a; }
    goto L_12500b2;
L_12500b2:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = (R(10)+0x14ull);
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_12500c3;
L_12500c3:
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    x2_ = XLD((R(1)+0xffffffffffffffecull), 4);
    STS32((R(5)+0x1bull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    STS32((R(5)+0x23ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    STS32((R(5)+0x27ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    STS32((R(5)+0x2bull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    R(1) = (R(1)+0x38ull);
    XSTS((R(5)+0xfffffffffffffffbull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffc8ull), 16);
    XSTS((R(5)+0xbull), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    x1_ = XLDS((R(5)+0x17ull), 16);
    memcpy(&x0_, &x2_, 4);
    XST((R(1)+R(3)+0xffffffffffffffd4ull), x0_, 16);
    x0_ = XLDS((R(5)+0x7ull), 16);
    XST((R(1)+R(3)+0xffffffffffffffe4ull), x0_, 16);
    x0_ = XLDS((R(5)+0x27ull), 8);
    XST((R(1)+R(3)+0xfffffffffffffff4ull), x1_, 16);
    XST((R(1)+R(3)+0x4ull), x0_, 8);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1250128ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_12500c3; }
    goto L_125012a;
L_125012a:
    R(1) = (R(5)+0xffffffffffffffb7ull);
    R(4) -= 8; STS64(R(4), 0x1250133ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(4) -= 8; STS64(R(4), 0x125013cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(6) = LDS64((R(4)+0xd0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_125014a;
L_1250148:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_125014a;
L_125014a:
    R(3) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}
