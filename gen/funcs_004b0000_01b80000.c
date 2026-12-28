#define LIFTED 1
#include "rt.h"
void F_1b70300(CPU* __restrict);
void F_1b7bd40(CPU* __restrict);
void F_1b7d400(CPU* __restrict);
void F_1b7dbc0(CPU* __restrict);
void F_1b7e2a0(CPU* __restrict);
void F_1b7e4c0(CPU* __restrict);
void F_1b7f580(CPU* __restrict);
void F_1b7f6a0(CPU* __restrict);
void F_1b7fa10(CPU* __restrict);
void F_1b7fbc0(CPU* __restrict);
void F_1b802d0(CPU* __restrict);
void F_1b805e0(CPU* __restrict);
void F_1b80720(CPU* __restrict);
void F_1b80800(CPU* __restrict);
void F_1b80890(CPU* __restrict);
void F_1b80c50(CPU* __restrict);
void F_1b81050(CPU* __restrict);
void F_1b81150(CPU* __restrict);
void F_1b81220(CPU* __restrict);
void F_1b81310(CPU* __restrict);
void F_1b819b0(CPU* __restrict);
void F_1b819d0(CPU* __restrict);
void F_1b81a50(CPU* __restrict);
void F_1b81df0(CPU* __restrict);
void F_1b82000(CPU* __restrict);
void F_1b82010(CPU* __restrict);
void F_1b820e0(CPU* __restrict);
void F_1b82160(CPU* __restrict);
void F_1b82170(CPU* __restrict);
void F_1b824b0(CPU* __restrict);
void F_1b825f0(CPU* __restrict);
void F_1b828a0(CPU* __restrict);
void F_1b82ba0(CPU* __restrict);
void F_1b82c70(CPU* __restrict);
void F_1b82cb0(CPU* __restrict);
void F_1b82cc0(CPU* __restrict);
void F_1b82cd0(CPU* __restrict);
void F_1b82ce0(CPU* __restrict);
void F_1b82cf0(CPU* __restrict);
void F_1b82f10(CPU* __restrict);
void F_1b82f60(CPU* __restrict);
void F_1b82f80(CPU* __restrict);
void F_1b83010(CPU* __restrict);
void F_1b830a0(CPU* __restrict);
void F_1b83260(CPU* __restrict);
void F_1b832b0(CPU* __restrict);
void F_1b83350(CPU* __restrict);
void F_1b836e0(CPU* __restrict);
void F_1b838d0(CPU* __restrict);
void F_1b83b40(CPU* __restrict);
void F_1b83c10(CPU* __restrict);
void F_1b83c90(CPU* __restrict);
void F_1b83ca0(CPU* __restrict);
void F_1b83d20(CPU* __restrict);
void F_1b83e30(CPU* __restrict);
void F_1b83e60(CPU* __restrict);
void F_1b83f00(CPU* __restrict);
void F_1b86520(CPU* __restrict);
void F_1b86880(CPU* __restrict);
void F_1b86ce0(CPU* __restrict);
void F_1b86d90(CPU* __restrict);
void F_1b87070(CPU* __restrict);
void F_1b87110(CPU* __restrict);
void F_1b87140(CPU* __restrict);
void F_1b87600(CPU* __restrict);
void F_1b87610(CPU* __restrict);
void F_1b876b0(CPU* __restrict);
void F_1b878d0(CPU* __restrict);
void F_1b879f0(CPU* __restrict);
void F_1b87a20(CPU* __restrict);
void F_1b87e10(CPU* __restrict);
void F_1b8c3f0(CPU* __restrict);
void F_1b90470(CPU* __restrict);
void F_1b90720(CPU* __restrict);
void F_1b90910(CPU* __restrict);
void F_1b90990(CPU* __restrict);
void F_1b909b0(CPU* __restrict);
void F_1b90a10(CPU* __restrict);
void F_1b90c50(CPU* __restrict);
void F_1b90f70(CPU* __restrict);
void F_1b915f0(CPU* __restrict);
void F_1b92140(CPU* __restrict);
void F_1b93c40(CPU* __restrict);
void F_1b95f50(CPU* __restrict);
void F_1ba37d0(CPU* __restrict);
void F_1bbf170(CPU* __restrict);
void F_1bbf410(CPU* __restrict);
void F_1bbf430(CPU* __restrict);
void F_1bbf570(CPU* __restrict);
void F_1bbf730(CPU* __restrict);
void F_1bde920(CPU* __restrict);
void F_1be0080(CPU* __restrict);
void F_1be0430(CPU* __restrict);
void F_1be0440(CPU* __restrict);
void F_1be0a80(CPU* __restrict);
void F_1be0db0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_4ffd60(CPU* __restrict);
void F_81daa0(CPU* __restrict);
void F_f54fd0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1b802d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1b802d0:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(1) = LD64((R(1)+0x90ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b802f4; }
    goto L_1b802e8;
L_1b802e8:
    R(0) = (uint32_t)((R(1)+0x24ull));
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_1b802f4:
    R(0) = LD64((R(1)+0x38ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xc0ull), R(3));
    XSTS((R(4)+0x90ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0x80ull), x8_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8034c; }
    goto L_1b80321;
L_1b80321:
    R(1) = (uint32_t)(LD32((R(0)+0x70ull)));
    x4_ = XLD((R(0)+0x68ull), 4);
    x9_ = XLD((R(0)+0x64ull), 4);
    x8_ = XLD((R(0)+0x6cull), 4);
    x3_ = XLD((R(0)+0x78ull), 4);
    x2_ = XLD((R(0)+0x7cull), 4);
    x1_ = XLD((R(0)+0x80ull), 4);
    R(3) = (uint32_t)(LD32((R(0)+0x74ull)));
    goto L_1b80384;
L_1b8034c:
    R(0) = LD64((R(1)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b805a4; }
    goto L_1b80359;
L_1b80359:
    R(1) = (uint32_t)(LD32((R(0)+0x194ull)));
    x3_ = x7_;
    x4_ = XLD((R(0)+0x18cull), 4);
    x2_ = x7_;
    x9_ = XLD((R(0)+0x188ull), 4);
    x1_ = x7_;
    x8_ = XLD((R(0)+0x190ull), 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b80384;
L_1b80384:
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    ST32((R(7)+0x11cull), (uint64_t)(uint32_t)R(1));
    ST64((R(7)+0x254ull), R(2));
    ST64((R(7)+0x25cull), R(2));
    ST64((R(7)+0x264ull), R(2));
    ST64((R(7)+0x26cull), R(2));
    x5_ = XLDS(0x1d3cfa8ull, 4);
    XSTS((R(4)+0xa0ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_1b80403; }
    goto L_1b803c3;
L_1b803c3:
    R(0) = LD64(0x20b4960ull);
    { int64_t p_ = (int64_t)(int32_t)LD32((R(0)+0xa8ull)) * (int64_t)(int32_t)0x343fdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x269ec3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0xa8ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x0_, x4_);
    x4_ = x0_;
    goto L_1b80403;
L_1b80403:
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1b8044a; }
    goto L_1b80408;
L_1b80408:
    R(0) = LD64(0x20b4960ull);
    { int64_t p_ = (int64_t)(int32_t)LD32((R(0)+0xa8ull)) * (int64_t)(int32_t)0x343fdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x269ec3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0xa8ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, x9_);
    x9_ = x0_;
    goto L_1b8044a;
L_1b8044a:
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1b80499; }
    goto L_1b8044f;
L_1b8044f:
    R(0) = LD64(0x20b4960ull);
    { int64_t p_ = (int64_t)(int32_t)LD32((R(0)+0xa8ull)) * (int64_t)(int32_t)0x343fdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x269ec3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0xa8ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1d3cfacull, 4));
    x_SUBSS(&x0_, XLDS(0x1f6dca8ull, 4));
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, x8_);
    x8_ = x0_;
    goto L_1b80499;
L_1b80499:
    x1_ = x4_;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b804a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1b80720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x9_;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b804b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1b82010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80589; }
    goto L_1b804bf;
L_1b804bf:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x54ull), R(0));
    STS64((R(4)+0x5cull), R(0));
    STS64((R(4)+0x64ull), R(0));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b804dc; }
    goto L_1b804d9;
L_1b804d9:
    x7_ = x6_;
    goto L_1b804dc;
L_1b804dc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b804e6; }
    goto L_1b804e1;
L_1b804e1:
    x5_ = x6_;
    goto L_1b804ec;
L_1b804e6:
    x5_ = XLDS((R(4)+0x54ull), 4);
    goto L_1b804ec;
L_1b804ec:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b804f6; }
    goto L_1b804f1;
L_1b804f1:
    x4_ = x6_;
    goto L_1b804fc;
L_1b804f6:
    x4_ = XLDS((R(4)+0x58ull), 4);
    goto L_1b804fc;
L_1b804fc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80506; }
    goto L_1b80501;
L_1b80501:
    x3_ = x6_;
    goto L_1b8050c;
L_1b80506:
    x3_ = XLDS((R(4)+0x5cull), 4);
    goto L_1b8050c;
L_1b8050c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80516; }
    goto L_1b80511;
L_1b80511:
    x2_ = x6_;
    goto L_1b8051c;
L_1b80516:
    x2_ = XLDS((R(4)+0x60ull), 4);
    goto L_1b8051c;
L_1b8051c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80526; }
    goto L_1b80521;
L_1b80521:
    x1_ = x6_;
    goto L_1b8052c;
L_1b80526:
    x1_ = XLDS((R(4)+0x64ull), 4);
    goto L_1b8052c;
L_1b8052c:
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)(0x9ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1b80537; }
    goto L_1b80532;
L_1b80532:
    x0_ = x6_;
    goto L_1b8053d;
L_1b80537:
    x0_ = XLDS((R(4)+0x68ull), 4);
    goto L_1b8053d;
L_1b8053d:
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)(0xaull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_1b80549; }
    goto L_1b80543;
L_1b80543:
    x6_ = XLDS((R(4)+0x6cull), 4);
    goto L_1b80549;
L_1b80549:
    STS8((R(4)+0x48ull), 0x1ull);
    R(1) = R(7);
    XSTS((R(4)+0x40ull), x6_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = x7_;
    XSTS((R(4)+0x28ull), x2_, 4);
    x2_ = x5_;
    XSTS((R(4)+0x20ull), x3_, 4);
    x3_ = x4_;
    R(4) -= 8; STS64(R(4), 0x1b8057dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1b81df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0xa0ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b805a9;
L_1b80589:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    x1_ = x8_;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b80598ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1b81150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0xa0ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b805a9;
L_1b805a4:
    R(0) = (uint32_t)(0x21ull);
    goto L_1b805a9;
L_1b805a9:
    x8_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    R(3) = LDS64((R(4)+0xc0ull));
    x9_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1b805e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1b805e0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (R(1)+0x90ull);
    R(7) = R(1);
    { uint64_t a_ = LD64((R(6))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80613; }
    goto L_1b80600;
L_1b80600:
    R(0) = (uint32_t)((R(3)+0x24ull));
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
L_1b80613:
    STS64((R(4)+0x30ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8062a; }
    goto L_1b8061c;
L_1b8061c:
    ST32((R(1)+0x160ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1b80705;
L_1b8062a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80676; }
    goto L_1b8062f;
L_1b8062f:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x16cull), (uint64_t)(uint32_t)R(8));
    ST32((R(1)+0x168ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(1)+0x88ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b806fc; }
    goto L_1b8064b;
L_1b8064b:
    goto L_1b80650;
L_1b80650:
    R(1) = LD64((R(6)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x98ull)); R(4) -= 8; STS64(R(4), 0x1b8065cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(6) = (R(6)+0x8ull);
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(7)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1b8066dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1b80650; }
    goto L_1b8066f;
L_1b8066f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1b80705;
L_1b80676:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b806b6; }
    goto L_1b8067b;
L_1b8067b:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x174ull), (uint64_t)(uint32_t)R(8));
    ST32((R(1)+0x170ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(1)+0x88ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b806fc; }
    goto L_1b80693;
L_1b80693:
    R(1) = LD64((R(6)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x98ull)); R(4) -= 8; STS64(R(4), 0x1b8069full); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(6) = (R(6)+0x8ull);
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(7)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1b806b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1b80693; }
    goto L_1b806b2;
L_1b806b2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1b80705;
L_1b806b6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80700; }
    goto L_1b806bb;
L_1b806bb:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x17cull), (uint64_t)(uint32_t)R(8));
    ST32((R(1)+0x178ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(1)+0x88ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b806f2; }
    goto L_1b806d3;
L_1b806d3:
    R(1) = LD64((R(6)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x98ull)); R(4) -= 8; STS64(R(4), 0x1b806dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(6) = (R(6)+0x8ull);
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(7)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1b806f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1b806d3; }
    goto L_1b806f2;
L_1b806f2:
    { uint64_t a_ = LD32((R(7)+0x114ull)), b_ = 0x200ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(7)+0x114ull), r_);
    }
    goto L_1b806fc;
L_1b806fc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1b80705;
L_1b80700:
    R(0) = (uint32_t)(0x25ull);
    goto L_1b80705;
L_1b80705:
    R(5) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_1b80720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_1b80720:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (R(1)+0x90ull);
    XSTS((R(4)+0x20ull), x6_, 16);
    R(0) = LD64((R(6)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLD((R(1)+0x198ull), 4);
    R(3) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80758; }
    goto L_1b80750;
L_1b80750:
    R(0) = (uint32_t)((R(7)+0x24ull));
    goto L_1b807e1;
L_1b80758:
    x0_ = XLD((R(0)+0x70ull), 4);
    x_MAXSS(&x0_, x1_);
    STS64((R(4)+0x40ull), R(5));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_MINSS(&x0_, XLD((R(0)+0x6cull), 4));
    XST((R(1)+0x198ull), x0_, 4);
    { uint64_t a_ = LD32((R(1)+0x88ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b807a7; }
    goto L_1b8077d;
L_1b8077d:
    goto L_1b80780;
L_1b80780:
    R(1) = LD64((R(6)));
    x1_ = XLD((R(3)+0x198ull), 4);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x88ull)); R(4) -= 8; STS64(R(4), 0x1b80794ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(6) = (R(6)+0x8ull);
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1b807a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1b80780; }
    goto L_1b807a7;
L_1b807a7:
    { uint64_t a_ = LD64((R(3)+0x128ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LDS64((R(4)+0x40ull));
    if (CC_E(&F)) { goto L_1b807df; }
    goto L_1b807b6;
L_1b807b6:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b807ca; }
    goto L_1b807be;
L_1b807be:
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x198ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_1b807d5; }
    goto L_1b807c7;
L_1b807c7:
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    goto L_1b807ca;
L_1b807ca:
    if (CC_BE(&F)) { goto L_1b807df; }
    goto L_1b807cc;
L_1b807cc:
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x198ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b807df; }
    goto L_1b807d5;
L_1b807d5:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b807dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1b828a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1b807df;
L_1b807df:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1b807e1;
L_1b807e1:
    R(3) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_1b80800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14];
L_1b80800:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (R(1)+0x90ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = R(1);
    { uint64_t a_ = LD64((R(7))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8082e; }
    goto L_1b80829;
L_1b80829:
    R(0) = (uint32_t)((R(3)+0x24ull));
    goto L_1b80879;
L_1b8082e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b8083b; }
    goto L_1b80834;
L_1b80834:
    R(0) = (uint32_t)(0x25ull);
    goto L_1b80879;
L_1b8083b:
    STS64((R(4)+0x30ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD32((R(1)+0x88ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b80872; }
    goto L_1b8084a;
L_1b8084a:
    goto L_1b80850;
L_1b80850:
    R(1) = LD64((R(7)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x1b8085full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(7) = (R(7)+0x8ull);
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(5)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; rt_loop_tick(c, 0x1b80870ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r14_ = c->r[14];  } goto L_1b80850; }
    goto L_1b80872;
L_1b80872:
    R(6) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1b80879;
L_1b80879:
    R(3) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; return;
}

void F_1b80890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b80890:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(14) = (R(1)+0x90ull);
    R(15) = R(1);
    R(9) = LD64((R(14)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b808c4; }
    goto L_1b808bc;
L_1b808bc:
    R(0) = (uint32_t)((R(7)+0x24ull));
    goto L_1b80b23;
L_1b808c4:
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80b3e; }
    goto L_1b808d3;
L_1b808d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80b3e; }
    goto L_1b808dd;
L_1b808dd:
    R(10) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80b3e; }
    goto L_1b808f1;
L_1b808f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80b3e; }
    goto L_1b808fb;
L_1b808fb:
    R(0) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8090e; }
    goto L_1b80904;
L_1b80904:
    R(0) = (uint32_t)(0x25ull);
    goto L_1b80b23;
L_1b8090e:
    R(11) = LD64((R(0)+0xe0ull));
    R(9) = (uint32_t)(0x8ull);
    x1_ = XLDS(0x1f6d91cull, 4);
    STS64((R(4)+0x40ull), R(6));
    STS64((R(4)+0x48ull), R(12));
    R(12) = 0x4b0000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80941; }
    goto L_1b8093a;
L_1b8093a:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b80a09;
L_1b80941:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b809ea; }
    goto L_1b8094b;
L_1b8094b:
    R(6) = (uint32_t)(LD32((R(11)+0x60ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80a09; }
    goto L_1b8095b;
L_1b8095b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b80a09; }
    goto L_1b80965;
L_1b80965:
    R(1) = (uint32_t)(LD32((R(12)+R(8)*4+0x16d0b48ull)));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1b80972ull: goto L_1b80972;
    case 0x1b80977ull: goto L_1b80977;
    case 0x1b8097eull: goto L_1b8097e;
    case 0x1b80985ull: goto L_1b80985;
    case 0x1b809a0ull: goto L_1b809a0;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1b80972:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b8098a;
L_1b80977:
    R(1) = (uint32_t)(0x10ull);
    goto L_1b8098a;
L_1b8097e:
    R(1) = (uint32_t)(0x18ull);
    goto L_1b8098a;
L_1b80985:
    R(1) = (uint32_t)(0x20ull);
    goto L_1b8098a;
L_1b8098a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    rt_div_ip = 0x1b80995ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1b8099aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(6)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b80a09;
L_1b809a0:
    R(1) = (uint32_t)(LD32((R(12)+R(8)*4+0x16d0b88ull)));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1b8093aull: if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b809abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b8093a;
    case 0x1b809adull: goto L_1b809ad;
    case 0x1b809bbull: goto L_1b809bb;
    case 0x1b809d2ull: goto L_1b809d2;
    case 0x1b809e0ull: goto L_1b809e0;
    case 0x1b80a09ull: goto L_1b80a09;
    case 0x1b80a44ull: goto L_1b80a44;
    case 0x1b80a4cull: goto L_1b80a4c;
    case 0x1b80a54ull: goto L_1b80a54;
    case 0x1b80a5aull: goto L_1b80a5a;
    case 0x1b80a72ull: goto L_1b80a72;
    case 0x1b80a7full: goto L_1b80a7f;
    case 0x1b80a8eull: goto L_1b80a8e;
    case 0x1b80aa6ull: goto L_1b80aa6;
    case 0x1b80ab5ull: goto L_1b80ab5;
    case 0x1b80addull: goto L_1b80add;
    case 0x1b80b37ull: goto L_1b80b37;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1b809ad:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0xeull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    rt_div_ip = 0x1b809b5ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(6)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b80a09;
L_1b809bb:
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0x38e38e39ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(2); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1b809ccull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(6)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b80a09;
L_1b809d2:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x1cull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    rt_div_ip = 0x1b809daull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(6)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b80a09;
L_1b809e0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1b809e4ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(6)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b80a09;
L_1b809ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80a09; }
    goto L_1b809f0;
L_1b809f0:
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x0_, XLD((R(11)+0x68ull), 4));
    R(5) = CVTT64((double)(x0_).f[0]);
    goto L_1b80a09;
L_1b80a09:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80add; }
    goto L_1b80a13;
L_1b80a13:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80ac0; }
    goto L_1b80a1d;
L_1b80a1d:
    R(8) = (uint32_t)(LD32((R(11)+0x60ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80b37; }
    goto L_1b80a2e;
L_1b80a2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b80b37; }
    goto L_1b80a37;
L_1b80a37:
    R(1) = (uint32_t)(LD32((R(12)+R(2)*4+0x16d0bc8ull)));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1b80a44ull: goto L_1b80a44;
    case 0x1b80a4cull: goto L_1b80a4c;
    case 0x1b80a54ull: goto L_1b80a54;
    case 0x1b80a5aull: goto L_1b80a5a;
    case 0x1b80a72ull: goto L_1b80a72;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1b80a44:
    R(9) = (uint32_t)(0x10ull);
    goto L_1b80a5a;
L_1b80a4c:
    R(9) = (uint32_t)(0x18ull);
    goto L_1b80a5a;
L_1b80a54:
    R(9) = (uint32_t)(0x20ull);
    goto L_1b80a5a;
L_1b80a5a:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    rt_div_ip = 0x1b80a66ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1b80a6bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b80add;
L_1b80a72:
    R(1) = (uint32_t)(LD32((R(12)+R(2)*4+0x16d0c08ull)));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1b80a7full: goto L_1b80a7f;
    case 0x1b80a8eull: goto L_1b80a8e;
    case 0x1b80aa6ull: goto L_1b80aa6;
    case 0x1b80ab5ull: goto L_1b80ab5;
    case 0x1b80addull: goto L_1b80add;
    case 0x1b80b37ull: goto L_1b80b37;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1b80a7f:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)0xeull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    rt_div_ip = 0x1b80a87ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b80add;
L_1b80a8e:
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(0) = (uint32_t)(0x38e38e39ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(3); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1b80a9full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b80add;
L_1b80aa6:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)0x1cull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    rt_div_ip = 0x1b80aaeull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b80add;
L_1b80ab5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1b80ab9ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b80add;
L_1b80ac0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80b37; }
    goto L_1b80ac6;
L_1b80ac6:
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(3));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x0_, XLD((R(11)+0x68ull), 4));
    R(3) = CVTT64((double)(x0_).f[0]);
    goto L_1b80add;
L_1b80add:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b80b37; }
    goto L_1b80ae1;
L_1b80ae1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(15)+0x88ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b80b17; }
    goto L_1b80aee;
L_1b80aee:
    goto L_1b80af0;
L_1b80af0:
    R(1) = LD64((R(14)));
    R(8) = (uint32_t)((R(3)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(9) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0xd8ull)); R(4) -= 8; STS64(R(4), 0x1b80b03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(14) = (R(14)+0x8ull);
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(15)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b80b15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b80af0; }
    goto L_1b80b17;
L_1b80b17:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1b80b19;
L_1b80b19:
    R(6) = LDS64((R(4)+0x40ull));
    R(12) = LDS64((R(4)+0x48ull));
    goto L_1b80b23;
L_1b80b23:
    R(3) = LDS64((R(4)+0x50ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b80b37:
    R(0) = (uint32_t)(0x25ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b80b3cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b80b19;
L_1b80b3e:
    R(0) = (uint32_t)(0x19ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b80b43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b80b23;
}

void F_1b80c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1b80c50:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x90ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80c7e; }
    goto L_1b80c6d;
L_1b80c6d:
    R(0) = (uint32_t)(0x24ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1b80c7e:
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    STS64((R(4)+0xd8ull), R(6));
    STS64((R(4)+0xe0ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0xa0ull), R(14));
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b80ceb; }
    goto L_1b80cac;
L_1b80cac:
    R(14) = (R(3)+0x90ull);
    goto L_1b80cc0;
L_1b80cc0:
    R(1) = LD64((R(14)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x148ull)); R(4) -= 8; STS64(R(4), 0x1b80cceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8101f; }
    goto L_1b80cd6;
L_1b80cd6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b80ce2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b80cc0; }
    goto L_1b80ce4;
L_1b80ce4:
    R(1) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    goto L_1b80ceb;
L_1b80ceb:
    R(0) = LD64((R(3)+0x90ull));
    STS64((R(4)+0xe8ull), R(12));
    STS64((R(4)+0xa8ull), R(13));
    { uint64_t a_ = LD8((R(0)+0x48ull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80f68; }
    goto L_1b80d0c;
L_1b80d0c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80f08; }
    goto L_1b80d15;
L_1b80d15:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80f08; }
    goto L_1b80d1f;
L_1b80d1f:
    x1_ = XLD((R(3)+0x194ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1b80d38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b82010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8100f; }
    goto L_1b80d40;
L_1b80d40:
    R(0) = LD64((R(3)+0x90ull));
    R(1) = LD64((R(0)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80d58; }
    goto L_1b80d50;
L_1b80d50:
    R(12) = (uint32_t)(LD32((R(1)+0x74ull)));
    R(13) = (uint32_t)(LD32((R(1)+0x60ull)));
    goto L_1b80d58;
L_1b80d58:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80e02; }
    goto L_1b80d65;
L_1b80d65:
    R(0) = LD64((R(3)+0x80ull));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD32((R(0)+0x7d4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b80fcf; }
    goto L_1b80d7d;
L_1b80d7d:
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(14) = R(7);
    goto L_1b80d83;
L_1b80d83:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80dea; }
    goto L_1b80d88;
L_1b80d88:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x20ull), 0x1ull);
    STS64((R(4)+0x60ull), R(0));
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x68ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x70ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x78ull), R(0));
    R(1) = R(3);
    STS64((R(4)+0x80ull), R(0));
    STS64((R(4)+0x88ull), R(0));
    STS64((R(4)+0x90ull), R(0));
    STS64((R(4)+0x98ull), R(0));
    ST32((R(4)+R(14)*4+0x60ull), 0x3f800000ull);
    R(4) -= 8; STS64(R(4), 0x1b80ddeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b81a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b80fcf; }
    goto L_1b80dea;
L_1b80dea:
    R(0) = LD64((R(3)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(0)+0x7d4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b80dfbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b80d83; }
    goto L_1b80dfd;
L_1b80dfd:
    goto L_1b80fcf;
L_1b80e02:
    R(0) = (uint32_t)(LD32((R(3)+0x118ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80e24; }
    goto L_1b80e0c;
L_1b80e0c:
    x1_ = XLD((R(3)+0x19cull), 4);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b80e1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b81150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1b80fcf;
L_1b80e24:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80e98; }
    goto L_1b80e29;
L_1b80e29:
    x0_ = XLD((R(3)+0x1bcull), 4);
    R(1) = R(3);
    x1_ = XLD((R(3)+0x1b8ull), 4);
    x3_ = XLD((R(3)+0x1a8ull), 4);
    x2_ = XLD((R(3)+0x1a4ull), 4);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(3)+0x1b4ull), 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    x1_ = XLD((R(3)+0x1b0ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(3)+0x1acull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x1_ = XLD((R(3)+0x1a0ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b80e93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b81df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1b80fcf;
L_1b80e98:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80fcf; }
    goto L_1b80ea1;
L_1b80ea1:
    { uint64_t a_ = LD64((R(3)+0x200ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80fcf; }
    goto L_1b80eae;
L_1b80eae:
    R(0) = LD64((R(3)+0x80ull));
    { uint64_t a_ = LD32((R(0)+0x7d4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b80fcf; }
    goto L_1b80ec1;
L_1b80ec1:
    R(0) = LD64((R(3)+0x80ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS8((R(4)+0x20ull), 0x1ull);
    R(9) = (uint32_t)(LD32((R(0)+0x7d0ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x200ull));
    R(8) = (R(0)+R(1)*4);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b80ef2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b81a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(3)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(0)+0x7d4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b80f01ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b80ec1; }
    goto L_1b80f03;
L_1b80f03:
    goto L_1b80fcf;
L_1b80f08:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80fcf; }
    goto L_1b80f11;
L_1b80f11:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80fcf; }
    goto L_1b80f1b;
L_1b80f1b:
    x0_ = XLD((R(3)+0x214ull), 8);
    R(8) = (R(3)+0x220ull);
    R(0) = (uint32_t)(LD32((R(3)+0x21cull)));
    R(2) = (R(4)+0x50ull);
    XSTS((R(4)+0x50ull), x0_, 8);
    R(1) = R(3);
    x0_ = XLD((R(3)+0x214ull), 4);
    x_ADDSS(&x0_, XLDS(0x1f6db88ull, 4));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x214ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b80f5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b7f6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80fcf; }
    goto L_1b80f63;
L_1b80f63:
    goto L_1b8100f;
L_1b80f68:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80fcf; }
    goto L_1b80f6e;
L_1b80f6e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4700000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b80f86; }
    goto L_1b80f76;
L_1b80f76:
    R(0) = LD64((R(3)+0x80ull));
    { uint64_t a_ = LD64((R(0)+0x9430ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b80fcf; }
    goto L_1b80f86;
L_1b80f86:
    R(8) = (R(3)+0x220ull);
    R(1) = R(3);
    R(2) = (R(3)+0x214ull);
    R(4) -= 8; STS64(R(4), 0x1b80f9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b7f6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8100f; }
    goto L_1b80fa0;
L_1b80fa0:
    { uint64_t a_ = LD32((R(3)+0x114ull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x114ull), r_);
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b80fb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b824b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8100f; }
    goto L_1b80fb8;
L_1b80fb8:
    x1_ = XLD((R(3)+0x194ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b80fcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b82010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8100f; }
    goto L_1b80fcf;
L_1b80fcf:
    R(0) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x40000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8100d; }
    goto L_1b80fe5;
L_1b80fe5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b81006; }
    goto L_1b80fe9;
L_1b80fe9:
    x2_ = XLD((R(3)+0x268ull), 4);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    x1_ = XLD((R(3)+0x264ull), 4);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b81004ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1b7fa10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1b8100d;
L_1b81006:
    { uint64_t a_ = LD32((R(3)+0x114ull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x114ull), r_);
    }
    goto L_1b8100d;
L_1b8100d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b8100f;
L_1b8100f:
    R(13) = LDS64((R(4)+0xa8ull));
    R(12) = LDS64((R(4)+0xe8ull));
    goto L_1b8101f;
L_1b8101f:
    R(7) = LDS64((R(4)+0xe0ull));
    R(6) = LDS64((R(4)+0xd8ull));
    R(14) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1b81050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x1_ = c->x[1];
L_1b81050:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (R(1)+0x90ull);
    R(3) = R(1);
    { uint64_t a_ = LD64((R(14))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81085; }
    goto L_1b81071;
L_1b81071:
    R(0) = (uint32_t)((R(7)+0x24ull));
    R(3) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[1] = x1_; return;
L_1b81085:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b81092; }
    goto L_1b81089;
L_1b81089:
    { uint64_t a_ = LD32((R(1)+0x114ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x114ull), r_);
    }
    goto L_1b81099;
L_1b81092:
    { uint64_t a_ = LD32((R(1)+0x114ull)), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x114ull), r_);
    }
    goto L_1b81099;
L_1b81099:
    R(0) = LD64((R(1)+0x138ull));
    goto L_1b810a0;
L_1b810a0:
    { uint64_t a_ = LD8((R(0)+0xa0ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b810e0; }
    goto L_1b810a9;
L_1b810a9:
    R(0) = LD64((R(0)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[1] = x1_; rt_loop_tick(c, 0x1b810b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x1_ = c->x[1];  } goto L_1b810a0; }
    goto L_1b810b2;
L_1b810b2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b810e0; }
    goto L_1b810b6;
L_1b810b6:
    { uint64_t a_ = LD32((R(1)+0x114ull)), b_ = 0xfffffff7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x114ull), r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    x1_ = XLD((R(1)+0x194ull), 4);
    R(4) -= 8; STS64(R(4), 0x1b810cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[1] = x1_; F_1b82010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x1_ = c->x[1]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[1] = x1_; return;
L_1b810e0:
    { uint64_t a_ = LD32((R(1)+0x114ull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x114ull), r_);
    }
    STS64((R(4)+0x30ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(1)+0x88ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b81126; }
    goto L_1b810f6;
L_1b810f6:
    goto L_1b81100;
L_1b81100:
    R(1) = LD64((R(14)));
    x_XORPS(&x1_, x1_);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x1b8110full); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(14) = (R(14)+0x8ull);
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[1] = x1_; rt_loop_tick(c, 0x1b81120ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x1_ = c->x[1];  } goto L_1b81100; }
    goto L_1b81122;
L_1b81122:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81130; }
    goto L_1b81126;
L_1b81126:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b8112eull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[1] = x1_; F_1b825f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x1_ = c->x[1]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b81130;
L_1b81130:
    R(6) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[1] = x1_; return;
}

void F_1b81150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_1b81150:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(1)+0x90ull);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(0) = LD64((R(7)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = x1_;
    R(6) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81183; }
    goto L_1b8117b;
L_1b8117b:
    R(0) = (uint32_t)((R(3)+0x24ull));
    goto L_1b81201;
L_1b81183:
    x_MAXSS(&x6_, XLDS(0x1f6e1d0ull, 4));
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    ST32((R(1)+0x118ull), (uint64_t)(uint32_t)R(3));
    x_MINSS(&x6_, x7_);
    XST((R(1)+0x19cull), x6_, 4);
    { uint64_t a_ = LD8((R(0)+0x48ull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b811b4; }
    goto L_1b811b0;
L_1b811b0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b811fc;
L_1b811b4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b811fa; }
    goto L_1b811b9;
L_1b811b9:
    STS64((R(4)+0x50ull), R(5));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD32((R(1)+0x88ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b811f5; }
    goto L_1b811c8;
L_1b811c8:
    goto L_1b811d0;
L_1b811d0:
    R(1) = LD64((R(7)));
    x2_ = x7_;
    x1_ = x6_;
    R(2) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x90ull)); R(4) -= 8; STS64(R(4), 0x1b811e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(7) = (R(7)+0x8ull);
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(6)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1b811f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1b811d0; }
    goto L_1b811f5;
L_1b811f5:
    R(5) = LDS64((R(4)+0x50ull));
    goto L_1b811fa;
L_1b811fa:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1b811fc;
L_1b811fc:
    x7_ = XLDS((R(4)+0x20ull), 16);
    goto L_1b81201;
L_1b81201:
    R(3) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b81220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_1b81220:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (R(1)+0x90ull);
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = LD64((R(6))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81252; }
    goto L_1b8124a;
L_1b8124a:
    R(0) = (uint32_t)((R(7)+0x24ull));
    goto L_1b812f9;
L_1b81252:
    STS64((R(4)+0x30ull), R(5));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b81265; }
    goto L_1b8125c;
L_1b8125c:
    { uint64_t a_ = LD32((R(1)+0x114ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x114ull), r_);
    }
    goto L_1b812a7;
L_1b81265:
    { uint64_t a_ = LD32((R(1)+0x114ull)), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x114ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(1)+0x114ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x8ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1b812a7; }
    goto L_1b81278;
L_1b81278:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x8ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x114ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1b81289ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1b825f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(6)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b81294; }
    goto L_1b81291;
L_1b81291:
    R(5) = (uint32_t)(LD32((R(0)+0x48ull)));
    goto L_1b81294;
L_1b81294:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b812a7; }
    goto L_1b8129a;
L_1b8129a:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b812a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1b824b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1b812a7;
L_1b812a7:
    R(0) = LD64((R(3)+0x138ull));
    goto L_1b812b0;
L_1b812b0:
    { uint64_t a_ = LD8((R(0)+0xa1ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b812c4; }
    goto L_1b812b9;
L_1b812b9:
    R(0) = LD64((R(0)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x1b812c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_1b812b0; }
    goto L_1b812c2;
L_1b812c2:
    goto L_1b812c7;
L_1b812c4:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b812c7;
L_1b812c7:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b812f2; }
    goto L_1b812d1;
L_1b812d1:
    R(1) = LD64((R(6)));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(8) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x70ull)); R(4) -= 8; STS64(R(4), 0x1b812dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(6) = (R(6)+0x8ull);
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x1b812f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_1b812d1; }
    goto L_1b812f2;
L_1b812f2:
    R(5) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1b812f9;
L_1b812f9:
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_1b81310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b81310:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff90ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (R(1)+0x90ull);
    R(13) = R(1);
    R(1) = LD64((R(12)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x28ull), R(12));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81359; }
    goto L_1b81346;
L_1b81346:
    R(0) = (uint32_t)((R(1)+0x24ull));
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b81359:
    STS64((R(4)+0x1a8ull), R(3));
    R(3) = LD64((R(1)+0x38ull));
    STS64((R(4)+0x168ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x160ull), R(14));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b81801; }
    goto L_1b81380;
L_1b81380:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b81801; }
    goto L_1b8138a;
L_1b8138a:
    R(3) = LD64((R(3)+0xe0ull));
    R(14) = 0x4b0000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x10000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b813ed; }
    goto L_1b813a1;
L_1b813a1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x20000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b813ed; }
    goto L_1b813aa;
L_1b813aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x40000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b813ed; }
    goto L_1b813b3;
L_1b813b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x100000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b813ed; }
    goto L_1b813bc;
L_1b813bc:
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xb8ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc0ull)); R(4) -= 8; STS64(R(4), 0x1b813cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81844; }
    goto L_1b813d7;
L_1b813d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(5)+0xb8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1b8167a; }
    goto L_1b813e3;
L_1b813e3:
    R(0) = (uint32_t)(0x26ull);
    goto L_1b81844;
L_1b813ed:
    { uint64_t a_ = LD64((R(3)+0xd0ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81400; }
    goto L_1b813f6;
L_1b813f6:
    R(0) = (uint32_t)(0x25ull);
    goto L_1b81844;
L_1b81400:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x100000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81421; }
    goto L_1b81409;
L_1b81409:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0xd8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b8140full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b813e3; }
    goto L_1b81411;
L_1b81411:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(15) = (uint32_t)(0x2ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1b81441;
L_1b81421:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x20ull);
    R(8) = (uint32_t)(0x80000ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd0ull)); R(4) -= 8; STS64(R(4), 0x1b81435ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81844; }
    goto L_1b8143d;
L_1b8143d:
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_1b81441;
L_1b81441:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xd0ull));
    R(2) = (uint32_t)(LD32((R(0)+R(1)*8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x10000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8145e; }
    goto L_1b81456;
L_1b81456:
    R(15) = (uint32_t)(0x1ull);
    goto L_1b8147f;
L_1b8145e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x20000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8146f; }
    goto L_1b81467;
L_1b81467:
    R(15) = (uint32_t)(0x2ull);
    goto L_1b8147f;
L_1b8146f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x40000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x4ull);
    if (CC_E(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(15) = (uint32_t)R(15); }
    goto L_1b8147f;
L_1b8147f:
    { uint64_t a_ = LD64((R(3)+0xb0ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b815b6; }
    goto L_1b8148c;
L_1b8148c:
    R(0) = LD64((R(3)+0x58ull));
    R(8) = (R(4)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (R(0)+0x38ull);
    if (CC_E(&F)) {
    R(1) = R(6);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x1b814a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(9) = (uint32_t)(LDS32((R(5)+0x40ull)));
    STS32((R(5)+0xb8ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b814e5; }
    goto L_1b814b7;
L_1b814b7:
    x0_ = XLDS((R(5)+0x38ull), 4);
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(15) = (uint32_t)(0x2ull);
    x_CVTDQ2PS(&x0_, x0_);
    x1_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x1_, XLDS(0x1f6d91cull, 4));
    x_MULSS(&x1_, x0_);
    R(7) = CVTT64((double)(x1_).f[0]);
    goto L_1b815e3;
L_1b814e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b815ae; }
    goto L_1b814ef;
L_1b814ef:
    R(8) = (uint32_t)(LDS32((R(5)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b815ae; }
    goto L_1b814fc;
L_1b814fc:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b815ae; }
    goto L_1b81509;
L_1b81509:
    R(1) = (uint32_t)(LD32((R(14)+R(2)*4+0x16d18acull)));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1b81516ull: goto L_1b81516;
    case 0x1b8151dull: goto L_1b8151d;
    case 0x1b81524ull: goto L_1b81524;
    case 0x1b8152bull: goto L_1b8152b;
    case 0x1b81550ull: goto L_1b81550;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1b81516:
    R(1) = (uint32_t)(0x8ull);
    goto L_1b81530;
L_1b8151d:
    R(1) = (uint32_t)(0x10ull);
    goto L_1b81530;
L_1b81524:
    R(1) = (uint32_t)(0x18ull);
    goto L_1b81530;
L_1b8152b:
    R(1) = (uint32_t)(0x20ull);
    goto L_1b81530;
L_1b81530:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(15) = (uint32_t)(0x2ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    rt_div_ip = 0x1b81541ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1b81546ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b815e3;
L_1b81550:
    R(1) = (uint32_t)(LD32((R(14)+R(2)*4+0x16d18ecull)));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1b8155dull: goto L_1b8155d;
    case 0x1b81572ull: goto L_1b81572;
    case 0x1b81590ull: goto L_1b81590;
    case 0x1b815a5ull: goto L_1b815a5;
    case 0x1b815aeull: goto L_1b815ae;
    case 0x1b816eaull: goto L_1b816ea;
    case 0x1b816f1ull: goto L_1b816f1;
    case 0x1b816f8ull: goto L_1b816f8;
    case 0x1b816ffull: goto L_1b816ff;
    case 0x1b81714ull: goto L_1b81714;
    case 0x1b81721ull: goto L_1b81721;
    case 0x1b81729ull: goto L_1b81729;
    case 0x1b8173cull: goto L_1b8173c;
    case 0x1b81744ull: goto L_1b81744;
    case 0x1b8174eull: goto L_1b8174e;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1b8155d:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)0xeull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(0x2ull);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    rt_div_ip = 0x1b8156bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b815e3;
L_1b81572:
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(0) = (uint32_t)(0x38e38e39ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(7); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    R(15) = (uint32_t)(0x2ull);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1b81589ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b815e3;
L_1b81590:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)0x1cull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(0x2ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    rt_div_ip = 0x1b8159eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b815e3;
L_1b815a5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1b815a9ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b815ae;
L_1b815ae:
    R(15) = (uint32_t)(0x2ull);
    goto L_1b815e3;
L_1b815b6:
    R(0) = LD64((R(3)+0xa8ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+R(2)*8));
    R(2) = (R(5)+0xb8ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc0ull)); R(4) -= 8; STS64(R(4), 0x1b815d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81844; }
    goto L_1b815dc;
L_1b815dc:
    R(9) = (uint32_t)(LDS32((R(5)+0xb8ull)));
    goto L_1b815e3;
L_1b815e3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b815e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b813e3; }
    goto L_1b815ec;
L_1b815ec:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LDS32((R(4)+0x20ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b81673; }
    goto L_1b815f5;
L_1b815f5:
    goto L_1b81600;
L_1b81600:
    R(0) = LD64((R(3)+0xd0ull));
    { uint64_t a_ = LD64((R(3)+0xb0ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8163c; }
    goto L_1b81610;
L_1b81610:
    R(9) = LD64((R(3)+0x58ull));
    R(8) = (R(4)+0x30ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (R(9)+0x38ull);
    R(2) = (uint32_t)(LD32((R(0)+R(2)*8)));
    if (CC_E(&F)) {
    R(1) = R(6);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x1b81631ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = (uint32_t)(LDS32((R(5)+0x40ull)));
    STS32((R(5)+0xb8ull), (uint64_t)(uint32_t)R(0));
    goto L_1b81667;
L_1b8163c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*8)));
    R(0) = LD64((R(3)+0xa8ull));
    R(1) = LD64((R(0)+R(2)*8));
    R(2) = (R(5)+0xb8ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc0ull)); R(4) -= 8; STS64(R(4), 0x1b81661ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = (uint32_t)(LDS32((R(5)+0xb8ull)));
    goto L_1b81667;
L_1b81667:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LDS32((R(4)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b81671ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b81600; }
    goto L_1b81673;
L_1b81673:
    R(14) = 0x4b0000ull;
    goto L_1b8167a;
L_1b8167a:
    { uint64_t a_ = LD64((R(3)+0xa8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b81801; }
    goto L_1b81687;
L_1b81687:
    { uint64_t a_ = LD64((R(3)+0xd0ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b81801; }
    goto L_1b81694;
L_1b81694:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b816c1; }
    goto L_1b816a0;
L_1b816a0:
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x0_, XLDS(0x1f6d91cull, 4));
    x_MULSS(&x0_, XLD((R(3)+0x68ull), 4));
    R(12) = CVTT64((double)(x0_).f[0]);
    goto L_1b8174e;
L_1b816c1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8174e; }
    goto L_1b816cb;
L_1b816cb:
    R(8) = (uint32_t)(LD32((R(3)+0x60ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8174e; }
    goto L_1b816d8;
L_1b816d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b8174e; }
    goto L_1b816dd;
L_1b816dd:
    R(1) = (uint32_t)(LD32((R(14)+R(2)*4+0x16d192cull)));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1b816eaull: goto L_1b816ea;
    case 0x1b816f1ull: goto L_1b816f1;
    case 0x1b816f8ull: goto L_1b816f8;
    case 0x1b816ffull: goto L_1b816ff;
    case 0x1b81714ull: goto L_1b81714;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1b816ea:
    R(1) = (uint32_t)(0x8ull);
    goto L_1b81704;
L_1b816f1:
    R(1) = (uint32_t)(0x10ull);
    goto L_1b81704;
L_1b816f8:
    R(1) = (uint32_t)(0x18ull);
    goto L_1b81704;
L_1b816ff:
    R(1) = (uint32_t)(0x20ull);
    goto L_1b81704;
L_1b81704:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    rt_div_ip = 0x1b8170full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1b81746;
L_1b81714:
    R(1) = (uint32_t)(LD32((R(14)+R(2)*4+0x16d196cull)));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1b81721ull: goto L_1b81721;
    case 0x1b81729ull: goto L_1b81729;
    case 0x1b8173cull: goto L_1b8173c;
    case 0x1b81744ull: goto L_1b81744;
    case 0x1b8174eull: goto L_1b8174e;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1b81721:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)0xeull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    goto L_1b81746;
L_1b81729:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(0x38e38e39ull);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b81746;
L_1b8173c:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)0x1cull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    goto L_1b81746;
L_1b81744:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1b81746;
L_1b81746:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1b81748ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b8174e;
L_1b8174e:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(3)+0xd8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b817f5; }
    goto L_1b8175d;
L_1b8175d:
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(2));
    goto L_1b81770;
L_1b81770:
    R(1) = LD64((R(3)+0xd0ull));
    R(0) = LD64((R(3)+0xa8ull));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(1))));
    R(8) = LD64((R(0)+R(9)*8));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b817dc; }
    goto L_1b8178b;
L_1b8178b:
    { uint64_t a_ = LD64((R(3)+0xb0ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b817c3; }
    goto L_1b81794;
L_1b81794:
    R(0) = LD64((R(3)+0x58ull));
    R(8) = (R(4)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(0)+0x38ull);
    if (CC_E(&F)) {
    R(1) = R(6);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x1b817b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81844; }
    goto L_1b817b9;
L_1b817b9:
    R(1) = (uint32_t)(LDS32((R(5)+0x40ull)));
    R(2) = LDS64((R(4)+0x20ull));
    goto L_1b817c7;
L_1b817c3:
    R(1) = (uint32_t)(LD32((R(8)+0x3cull)));
    goto L_1b817c7;
L_1b817c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1b817d9; }
    goto L_1b817cc;
L_1b817cc:
    R(0) = (uint32_t)((R(1)+R(13)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1b8186c; }
    goto L_1b817d9;
L_1b817d9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_1b817dc;
L_1b817dc:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    STS64((R(4)+0x20ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(3)+0xd8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b817efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b81770; }
    goto L_1b817f5;
L_1b817f5:
    R(13) = LDS64((R(5)+0xa0ull));
    R(12) = LDS64((R(4)+0x28ull));
    goto L_1b81801;
L_1b81801:
    { uint64_t a_ = LD32((R(13)+0x88ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b8183a; }
    goto L_1b8180a;
L_1b8180a:
    goto L_1b81810;
L_1b81810:
    R(1) = LD64((R(12)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc0ull)); R(4) -= 8; STS64(R(4), 0x1b81822ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8182b; }
    goto L_1b81826;
L_1b81826:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x26ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81844; }
    goto L_1b8182b;
L_1b8182b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(13)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b81838ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b81810; }
    goto L_1b8183a;
L_1b8183a:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1b81844ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1b828a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1b81844;
L_1b81844:
    R(6) = LDS64((R(4)+0x168ull));
    R(3) = LDS64((R(4)+0x1a8ull));
    R(14) = LDS64((R(4)+0x160ull));
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b8186c:
    R(13) = LDS64((R(5)+0xa0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(12) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = LD32((R(13)+0x88ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b81881ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b81801; }
    goto L_1b81887;
L_1b81887:
    R(1) = R(12);
    goto L_1b81890;
L_1b81890:
    R(0) = LD64((R(1)));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(0)+0x74ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(13)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b818a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b81890; }
    goto L_1b818a6;
L_1b818a6:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b818a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b81801;
}

void F_1b819b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1b819b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x100ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b819c3; }
    goto L_1b819b8;
L_1b819b8:
    ST32((R(1)+0x11cull), (uint64_t)(uint32_t)R(2));
    c->r[0] = r0_; c->r[4] = r4_; TAIL F_1b825f0(c); return;
L_1b819c3:
    R(0) = (uint32_t)(0x25ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1b819d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14];
L_1b819d0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (R(1)+0x90ull);
    R(14) = R(2);
    R(5) = R(1);
    { uint64_t a_ = LD64((R(7))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b819fe; }
    goto L_1b819f9;
L_1b819f9:
    R(0) = (uint32_t)((R(3)+0x24ull));
    goto L_1b81a39;
L_1b819fe:
    STS64((R(4)+0x30ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD32((R(1)+0x88ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b81a32; }
    goto L_1b81a0d;
L_1b81a0d:
    goto L_1b81a10;
L_1b81a10:
    R(1) = LD64((R(7)));
    R(2) = R(14);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x110ull)); R(4) -= 8; STS64(R(4), 0x1b81a1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(7) = (R(7)+0x8ull);
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(5)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; rt_loop_tick(c, 0x1b81a30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r14_ = c->r[14];  } goto L_1b81a10; }
    goto L_1b81a32;
L_1b81a32:
    R(6) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1b81a39;
L_1b81a39:
    R(3) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; return;
}

void F_1b81a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1b81a50:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(14) = (R(1)+0x90ull);
    R(5) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    { uint64_t a_ = LD64((R(14))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81a81; }
    goto L_1b81a79;
L_1b81a79:
    R(0) = (uint32_t)((R(7)+0x24ull));
    goto L_1b81db4;
L_1b81a81:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81a90; }
    goto L_1b81a86;
L_1b81a86:
    R(0) = (uint32_t)(0x25ull);
    goto L_1b81db4;
L_1b81a90:
    R(2) = LD64((R(1)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(2)+0x7d0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b81aaa; }
    goto L_1b81aa0;
L_1b81aa0:
    R(0) = (uint32_t)(0x4dull);
    goto L_1b81db4;
L_1b81aaa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b81aacull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b81a86; }
    goto L_1b81aae;
L_1b81aae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(2)+0x7d4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b81ab4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b81a86; }
    goto L_1b81ab6;
L_1b81ab6:
    R(0) = (uint32_t)(LD32((R(1)+0x190ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b81b53; }
    goto L_1b81ac7;
L_1b81ac7:
    R(8) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x16d1dc8ull)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1b81addull: goto L_1b81add;
    case 0x1b81aebull: goto L_1b81aeb;
    case 0x1b81afaull: goto L_1b81afa;
    case 0x1b81b19ull: goto L_1b81b19;
    case 0x1b81b3full: goto L_1b81b3f;
    case 0x1b81b4eull: goto L_1b81b4e;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1b81add:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b81b53; }
    goto L_1b81ae1;
L_1b81ae1:
    R(0) = (uint32_t)(0x27ull);
    goto L_1b81db4;
L_1b81aeb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b81b53; }
    goto L_1b81af0;
L_1b81af0:
    R(0) = (uint32_t)(0x27ull);
    goto L_1b81db4;
L_1b81afa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffffaull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b81b00ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b81ae1; }
    goto L_1b81b02;
L_1b81b02:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x2ull);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81b53; }
    goto L_1b81b14;
L_1b81b14:
    R(3) = (uint32_t)((R(0)+0xfffffffffffffffeull));
    goto L_1b81b53;
L_1b81b19:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b81b1cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b81ae1; }
    goto L_1b81b1e;
L_1b81b1e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b81b21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b81ae1; }
    goto L_1b81b23;
L_1b81b23:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b81b26ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b81ae1; }
    goto L_1b81b28;
L_1b81b28:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x3ull);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81b53; }
    goto L_1b81b3a;
L_1b81b3a:
    R(3) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_1b81b53;
L_1b81b3f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b81b53; }
    goto L_1b81b44;
L_1b81b44:
    R(0) = (uint32_t)(0x27ull);
    goto L_1b81db4;
L_1b81b4e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b81b51ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b81ae1; }
    goto L_1b81b53;
L_1b81b53:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xa0ull), R(15));
    R(15) = (R(6)+0x200ull);
    STS64((R(4)+0x20ull), R(0));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x40ull), R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x58ull), R(0));
    { uint64_t a_ = LD64((R(15))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81baf; }
    goto L_1b81b91;
L_1b81b91:
    R(1) = (R(2)+0x9790ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b81ba0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1bbf430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD64((R(15))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81baf; }
    goto L_1b81ba5;
L_1b81ba5:
    R(0) = (uint32_t)(0x2bull);
    goto L_1b81dac;
L_1b81baf:
    x3_ = XLDS(0x1f6e018ull, 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(9) = R(12);
    R(2) = R(7);
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1b81cf1; }
    goto L_1b81bcd;
L_1b81bcd:
    STS64((R(4)+0x98ull), R(13));
    R(0) = (R(4)+0x24ull);
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(13) = (R(4)+0x20ull);
    R(10) = (R(12)+0xfffffffffffffffcull);
    { uint64_t a_ = R(13), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(11) = (R(5)+0x8ull);
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    R(9) = R(0);
    R(2) = (R(10)*4);
    goto L_1b81c00;
L_1b81c00:
    x0_ = XLD((R(11)+0xfffffffffffffff8ull), 4);
    R(11) = (R(11)+0x10ull);
    R(0) = LD64((R(6)+0x80ull));
    x_MAXSS(&x0_, x2_);
    R(1) = (uint32_t)(LD32((R(0)+0x7d0ull)));
    R(0) = LD64((R(15)));
    x_MINSS(&x0_, x3_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    XST((R(0)+R(1)*4), x0_, 4);
    R(0) = LD64((R(6)+0x80ull));
    XST((R(11)+R(13)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLD((R(11)+0xffffffffffffffecull), 4);
    x_MAXSS(&x0_, x2_);
    R(0) = (uint32_t)(LD32((R(0)+0x7d0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MINSS(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)));
    XST((R(0)+R(1)*4), x0_, 4);
    R(0) = LD64((R(6)+0x80ull));
    x1_ = XLD((R(11)+0xfffffffffffffff0ull), 4);
    XST((R(11)+R(9)+0xffffffffffffffe8ull), x0_, 4);
    x_MAXSS(&x1_, x2_);
    R(0) = (uint32_t)(LD32((R(0)+0x7d0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MINSS(&x1_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)));
    XST((R(0)+R(1)*4), x1_, 4);
    R(0) = LD64((R(6)+0x80ull));
    x0_ = XLD((R(11)+0xfffffffffffffff4ull), 4);
    XST((R(11)+R(13)+0xfffffffffffffff0ull), x1_, 4);
    x_MAXSS(&x0_, x2_);
    R(0) = (uint32_t)(LD32((R(0)+0x7d0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MINSS(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)));
    XST((R(0)+R(1)*4), x0_, 4);
    XST((R(11)+R(9)+0xfffffffffffffff0ull), x0_, 4);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b81ce0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b81c00; }
    goto L_1b81ce6;
L_1b81ce6:
    R(13) = LDS64((R(4)+0x98ull));
    R(9) = R(12);
    goto L_1b81cf1;
L_1b81cf1:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b81d46; }
    goto L_1b81cf6;
L_1b81cf6:
    R(0) = (R(4)+0x20ull);
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    goto L_1b81cfe;
L_1b81cfe:
    R(0) = (R(2)*4);
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(4)+R(0)+0x20ull), 4);
    R(0) = LD64((R(6)+0x80ull));
    x_MAXSS(&x0_, x2_);
    R(1) = (uint32_t)(LD32((R(0)+0x7d0ull)));
    R(0) = LD64((R(15)));
    x_MINSS(&x0_, x3_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    XST((R(0)+R(1)*4), x0_, 4);
    XST((R(4)+R(2)*4+0x20ull), x0_, 4);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b81d44ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b81cfe; }
    goto L_1b81d46;
L_1b81d46:
    R(0) = LD64((R(14)));
    ST32((R(6)+0x118ull), 0x2ull);
    { uint64_t a_ = LD8((R(0)+0x48ull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b81d5d; }
    goto L_1b81d59;
L_1b81d59:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b81dac;
L_1b81d5d:
    { uint64_t a_ = LDS8((R(4)+0xb0ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b81daa; }
    goto L_1b81d67;
L_1b81d67:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(6)+0x88ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b81daa; }
    goto L_1b81d71;
L_1b81d71:
    goto L_1b81d80;
L_1b81d80:
    R(1) = LD64((R(14)));
    R(8) = (R(4)+0x20ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(10) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xa8ull)); R(4) -= 8; STS64(R(4), 0x1b81d97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(14) = (R(14)+0x8ull);
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(6)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1b81da8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1b81d80; }
    goto L_1b81daa;
L_1b81daa:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1b81dac;
L_1b81dac:
    R(15) = LDS64((R(4)+0xa0ull));
    goto L_1b81db4;
L_1b81db4:
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1b81df0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1b81df0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (R(1)+0x90ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(14)));
    x4_ = x1_;
    R(3) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b81e2b; }
    goto L_1b81e17;
L_1b81e17:
    R(0) = (uint32_t)((R(7)+0x24ull));
    R(3) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1b81e2b:
    x1_ = XLDS(0x1f6de78ull, 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_1b81e40; }
    goto L_1b81e3b;
L_1b81e3b:
    x4_ = x0_;
    goto L_1b81e44;
L_1b81e40:
    x_MINSS(&x4_, x1_);
    goto L_1b81e44;
L_1b81e44:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XST((R(1)+0x1a0ull), x4_, 4);
    if (CC_AE(&F)) { goto L_1b81e56; }
    goto L_1b81e51;
L_1b81e51:
    x2_ = x0_;
    goto L_1b81e5a;
L_1b81e56:
    x_MINSS(&x2_, x1_);
    goto L_1b81e5a;
L_1b81e5a:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    XST((R(1)+0x1a4ull), x2_, 4);
    if (CC_AE(&F)) { goto L_1b81e6c; }
    goto L_1b81e67;
L_1b81e67:
    x3_ = x0_;
    goto L_1b81e70;
L_1b81e6c:
    x_MINSS(&x3_, x1_);
    goto L_1b81e70;
L_1b81e70:
    x2_ = XLDS((R(4)+0x80ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XST((R(1)+0x1a8ull), x3_, 4);
    if (CC_AE(&F)) { goto L_1b81e8b; }
    goto L_1b81e86;
L_1b81e86:
    x2_ = x0_;
    goto L_1b81e8f;
L_1b81e8b:
    x_MINSS(&x2_, x1_);
    goto L_1b81e8f;
L_1b81e8f:
    x3_ = XLDS((R(4)+0x88ull), 4);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    XST((R(1)+0x1acull), x2_, 4);
    if (CC_AE(&F)) { goto L_1b81eaa; }
    goto L_1b81ea5;
L_1b81ea5:
    x3_ = x0_;
    goto L_1b81eae;
L_1b81eaa:
    x_MINSS(&x3_, x1_);
    goto L_1b81eae;
L_1b81eae:
    x2_ = XLDS((R(4)+0x90ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XST((R(1)+0x1b0ull), x3_, 4);
    if (CC_AE(&F)) { goto L_1b81ec9; }
    goto L_1b81ec4;
L_1b81ec4:
    x2_ = x0_;
    goto L_1b81ecd;
L_1b81ec9:
    x_MINSS(&x2_, x1_);
    goto L_1b81ecd;
L_1b81ecd:
    x3_ = XLDS((R(4)+0x98ull), 4);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    XST((R(1)+0x1b4ull), x2_, 4);
    if (CC_AE(&F)) { goto L_1b81ee8; }
    goto L_1b81ee3;
L_1b81ee3:
    x3_ = x0_;
    goto L_1b81eec;
L_1b81ee8:
    x_MINSS(&x3_, x1_);
    goto L_1b81eec;
L_1b81eec:
    x2_ = XLDS((R(4)+0xa0ull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XST((R(1)+0x1b8ull), x3_, 4);
    if (CC_B(&F)) { goto L_1b81f09; }
    goto L_1b81f02;
L_1b81f02:
    x_MINSS(&x2_, x1_);
    x0_ = x2_;
    goto L_1b81f09;
L_1b81f09:
    XST((R(1)+0x1bcull), x0_, 4);
    ST32((R(1)+0x118ull), 0x1ull);
    { uint64_t a_ = LD8((R(0)+0x48ull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b81f34; }
    goto L_1b81f21;
L_1b81f21:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1b81f34:
    { uint64_t a_ = LDS8((R(4)+0xa8ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b81fe2; }
    goto L_1b81f42;
L_1b81f42:
    STS64((R(4)+0x60ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(1)+0x88ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b81fdd; }
    goto L_1b81f55;
L_1b81f55:
    goto L_1b81f60;
L_1b81f60:
    x0_ = XLD((R(3)+0x1bcull), 4);
    x1_ = XLD((R(3)+0x1b8ull), 4);
    R(1) = LD64((R(14)));
    x3_ = XLD((R(3)+0x1a8ull), 4);
    x2_ = XLD((R(3)+0x1a4ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(3)+0x1b4ull), 4);
    R(2) = LD64((R(1)));
    XSTS((R(4)+0x38ull), x1_, 4);
    x1_ = XLD((R(3)+0x1b0ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(3)+0x1acull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x1_ = XLD((R(3)+0x1a0ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0xa0ull)); R(4) -= 8; STS64(R(4), 0x1b81fcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(14) = (R(14)+0x8ull);
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b81fdbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b81f60; }
    goto L_1b81fdd;
L_1b81fdd:
    R(6) = LDS64((R(4)+0x60ull));
    goto L_1b81fe2;
L_1b81fe2:
    R(3) = LDS64((R(4)+0x68ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(7) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1b82000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1b82000:
    ST64((R(1)+0x70ull), R(2));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1b82010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_1b82010:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x20ull), x6_, 16);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(6) = (R(1)+0x90ull);
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(8));
    x6_ = x1_;
    R(3) = R(1);
    { uint64_t a_ = LD64((R(6))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8204c; }
    goto L_1b82045;
L_1b82045:
    R(0) = (uint32_t)(0x24ull);
    goto L_1b820c4;
L_1b8204c:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x40ull), R(7));
    x_MAXSS(&x6_, x0_);
    x_MINSS(&x6_, XLDS(0x1f6e018ull, 4));
    rt_ucomi(&F, x6_.f[0], (XLD((R(1)+0x194ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1b8206c; }
    goto L_1b82069;
L_1b82069:
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b8206c;
L_1b8206c:
    { uint64_t a_ = LD8((R(1)+0x114ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XST((R(1)+0x194ull), x6_, 4);
    if (CC_E(&F)) { goto L_1b82080; }
    goto L_1b8207d;
L_1b8207d:
    x6_ = x0_;
    goto L_1b82080;
L_1b82080:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(1)+0x88ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b820ad; }
    goto L_1b8208a;
L_1b8208a:
    goto L_1b82090;
L_1b82090:
    R(1) = LD64((R(6)));
    x1_ = x6_;
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); R(4) -= 8; STS64(R(4), 0x1b8209full); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(6) = (R(6)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1b820abull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1b82090; }
    goto L_1b820ad;
L_1b820ad:
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b820bc; }
    goto L_1b820b7;
L_1b820b7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b820c4; }
    goto L_1b820bc;
L_1b820bc:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b820c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1b825f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1b820c4;
L_1b820c4:
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_1b820e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_1b820e0:
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(1)+0x90ull);
    R(6) = R(1);
    { uint64_t a_ = LD64((R(7))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8210a; }
    goto L_1b820fa;
L_1b820fa:
    R(0) = (uint32_t)(0x24ull);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
L_1b8210a:
    STS64((R(4)+0x30ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(1)+0x88ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b8213b; }
    goto L_1b82119;
L_1b82119:
    goto L_1b82120;
L_1b82120:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x50ull)); R(4) -= 8; STS64(R(4), 0x1b82129ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b82147; }
    goto L_1b8212d;
L_1b8212d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1b82139ull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1b82120; }
    goto L_1b8213b;
L_1b8213b:
    { uint64_t a_ = LD32((R(6)+0x114ull)), b_ = 0xfffffbffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0x114ull), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b82147;
L_1b82147:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_1b82160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r2_ = c->r[2];
L_1b82160:
    R(2) = (uint32_t)(0x5full);
    c->r[2] = r2_; TAIL F_1b82170(c); return;
}

void F_1b82170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1b82170:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (R(1)+0x90ull);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(14)));
    R(3) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b821a4; }
    goto L_1b82192;
L_1b82192:
    R(0) = (uint32_t)(0x24ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1b821a4:
    { uint64_t a_ = LD8((R(0)+0x4cull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b821c3; }
    goto L_1b821aa;
L_1b821aa:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b821d2; }
    goto L_1b821b0;
L_1b821b0:
    { uint64_t a_ = LD32((R(1)+0x160ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b821d2; }
    goto L_1b821b9;
L_1b821b9:
    { uint64_t a_ = LD32((R(1)+0x114ull)), b_ = 0x400ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x114ull), r_);
    }
    goto L_1b821c3;
L_1b821c3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1b821d2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b821df; }
    goto L_1b821d8;
L_1b821d8:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1b821dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b828a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1b821df;
L_1b821df:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b821fd; }
    goto L_1b821e5;
L_1b821e5:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b821f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b7fbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b824a0; }
    goto L_1b821fd;
L_1b821fd:
    STS64((R(4)+0xd8ull), R(6));
    STS64((R(4)+0xe0ull), R(7));
    STS64((R(4)+0xa0ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b82299; }
    goto L_1b82224;
L_1b82224:
    R(7) = R(14);
    goto L_1b82227;
L_1b82227:
    R(1) = LD64((R(7)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x68ull)); R(4) -= 8; STS64(R(4), 0x1b82230ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b82488; }
    goto L_1b82238;
L_1b82238:
    R(0) = LD64((R(7)));
    R(0) = LD64((R(0)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8228b; }
    goto L_1b82244;
L_1b82244:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b82255; }
    goto L_1b82248;
L_1b82248:
    R(0) = LD64((R(0)+0xe0ull));
    { uint64_t a_ = LD32((R(0)+0x1e8ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(0)+0x1e8ull), r_);
    }
    goto L_1b82255;
L_1b82255:
    R(0) = LD64((R(7)));
    R(1) = LD64((R(0)+0x38ull));
    R(2) = LD64((R(1)+0xe0ull));
    { uint64_t a_ = LD32((R(2)+0x1e8ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8228b; }
    goto L_1b8226c;
L_1b8226c:
    R(0) = LD64((R(3)+0x80ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82281; }
    goto L_1b82278;
L_1b82278:
    R(1) = LD64((R(0)+0xc78ull));
    goto L_1b82284;
L_1b82281:
    R(1) = R(15);
    goto L_1b82284;
L_1b82284:
    ST64((R(2)+0x1f0ull), R(1));
    goto L_1b8228b;
L_1b8228b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b82297ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b82227; }
    goto L_1b82299;
L_1b82299:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b822d5; }
    goto L_1b8229f;
L_1b8229f:
    R(1) = R(3);
    ST32((R(3)+0x160ull), (uint64_t)(uint32_t)R(15));
    ST64((R(3)+0x168ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1b822b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b7f580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b82488; }
    goto L_1b822bd;
L_1b822bd:
    { uint64_t a_ = LD32((R(3)+0x114ull)), b_ = 0xfffffffbull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x114ull), r_);
    }
    ST32((R(3)+0x120ull), 0xffffffffull);
    ST64((R(3)+0x188ull), R(15));
    goto L_1b822d5;
L_1b822d5:
    { uint64_t a_ = LD32((R(3)+0x114ull)), b_ = 0xfffffe7full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x114ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x88ull)));
    STS64((R(4)+0xd0ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b82305; }
    goto L_1b822f1;
L_1b822f1:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0x20ull);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x1b82305ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1b82305;
L_1b82305:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82327; }
    goto L_1b8230b;
L_1b8230b:
    R(0) = LD64((R(3)+0x298ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82327; }
    goto L_1b82317;
L_1b82317:
    R(1) = (uint32_t)(LD32((R(3)+0x110ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1b82327ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1b82327;
L_1b82327:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b823d1; }
    goto L_1b82337;
L_1b82337:
    STS64((R(4)+0xa8ull), R(13));
    R(1) = (R(4)+0x20ull);
    R(13) = R(3);
    R(7) = (R(4)+0x20ull);
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    goto L_1b82350;
L_1b82350:
    R(0) = LD64((R(7)+R(13)+0x90ull));
    { uint64_t a_ = LD8((R(0)+0x4cull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82363; }
    goto L_1b8235e;
L_1b8235e:
    { uint64_t a_ = LD64((R(7))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b823b8; }
    goto L_1b82363;
L_1b82363:
    R(6) = LD64((R(7)));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82392; }
    goto L_1b82372;
L_1b82372:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b82378ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82392; }
    goto L_1b8237c;
L_1b8237c:
    R(1) = LD64((R(3)+0x80ull));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = LD64((R(1)+0x9d70ull));
    R(4) -= 8; STS64(R(4), 0x1b82392ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1b82392;
L_1b82392:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)+0x38ull), R(0));
    ST64((R(6)+0x40ull), R(0));
    ST64((R(6)+0x28ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b823b8; }
    goto L_1b823a5;
L_1b823a5:
    R(1) = LD64((R(3)+0x80ull));
    R(1) = LD64((R(1)+0x9d70ull));
    R(4) -= 8; STS64(R(4), 0x1b823b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1b823b8;
L_1b823b8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b823c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b82350; }
    goto L_1b823c6;
L_1b823c6:
    R(13) = LDS64((R(4)+0xa8ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b823d1;
L_1b823d1:
    { uint64_t a_ = LD32((R(3)+0x120ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LDS64((R(4)+0xd0ull));
    if (CC_NE(&F)) { goto L_1b8245b; }
    goto L_1b823e2;
L_1b823e2:
    { uint64_t a_ = LD32((R(3)+0x114ull)), b_ = 0x100ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8245b; }
    goto L_1b823ee;
L_1b823ee:
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_LE(&F)) { goto L_1b82411; }
    goto L_1b823fa;
L_1b823fa:
    goto L_1b82400;
L_1b82400:
    ST64((R(14)), R(15));
    R(14) = (R(14)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b8240full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b82400; }
    goto L_1b82411;
L_1b82411:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82425; }
    goto L_1b82417;
L_1b82417:
    ST64((R(3)+0x298ull), R(15));
    ST64((R(3)+0x128ull), R(15));
    goto L_1b82425;
L_1b82425:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8245b; }
    goto L_1b8242b;
L_1b8242b:
    R(2) = (uint32_t)(LD32((R(3)+0x110ull)));
    R(1) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)(LD16((R(3)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xf0000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x110ull), (uint64_t)(uint32_t)R(1));
    goto L_1b8245b;
L_1b8245b:
    R(2) = LD64((R(3)+0x200ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82486; }
    goto L_1b82467;
L_1b82467:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b82486; }
    goto L_1b8246c;
L_1b8246c:
    R(1) = LD64((R(3)+0x80ull));
    { uint64_t a_ = R(1), b_ = 0x9790ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1b8247full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1bbf570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x200ull), R(15));
    goto L_1b82486;
L_1b82486:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b82488;
L_1b82488:
    R(7) = LDS64((R(4)+0xe0ull));
    R(6) = LDS64((R(4)+0xd8ull));
    R(15) = LDS64((R(4)+0xa0ull));
    goto L_1b824a0;
L_1b824a0:
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1b824b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14], r15_ = c->r[15];
L_1b824b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (R(1)+0x90ull);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD64((R(6))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_1b824da; }
    goto L_1b824cc;
L_1b824cc:
    R(0) = (uint32_t)(0x24ull);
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
L_1b824da:
    R(1) = (uint32_t)(LD32((R(1)+0x114ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x8ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1b824f1; }
    goto L_1b824e6;
L_1b824e6:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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
L_1b824f1:
    R(0) = (uint32_t)(LD32((R(3)+0x160ull)));
    STS64((R(4)+0x48ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8251e; }
    goto L_1b82502;
L_1b82502:
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0xaull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1b8251e; }
    goto L_1b82508;
L_1b82508:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b82515; }
    goto L_1b8250d;
L_1b8250d:
    ST32((R(3)+0x160ull), (uint64_t)(uint32_t)R(7));
    goto L_1b8251e;
L_1b82515:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x160ull), (uint64_t)(uint32_t)R(0));
    goto L_1b8251e;
L_1b8251e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b82526ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_1b7dbc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b825da; }
    goto L_1b8252e;
L_1b8252e:
    STS64((R(4)+0x40ull), R(5));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x50ull), R(14));
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b82560; }
    goto L_1b82542;
L_1b82542:
    R(14) = R(6);
    goto L_1b82545;
L_1b82545:
    R(1) = LD64((R(14)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1b8254eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b825d0; }
    goto L_1b82552;
L_1b82552:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b8255eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b82545; }
    goto L_1b82560;
L_1b82560:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b8256aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_1b828a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b825d0; }
    goto L_1b8256e;
L_1b8256e:
    R(0) = LD64((R(6)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8257c; }
    goto L_1b82576;
L_1b82576:
    { uint64_t a_ = LD8((R(0)+0x4cull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b825ce; }
    goto L_1b8257c;
L_1b8257c:
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b825a2; }
    goto L_1b82584;
L_1b82584:
    R(1) = LD64((R(6)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x58ull)); R(4) -= 8; STS64(R(4), 0x1b82590ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b825d0; }
    goto L_1b82594;
L_1b82594:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b825a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b82584; }
    goto L_1b825a2;
L_1b825a2:
    { uint64_t a_ = LD8((R(3)+0x114ull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b825bb; }
    goto L_1b825ab;
L_1b825ab:
    R(0) = LD64((R(3)+0x80ull));
    { uint64_t a_ = LD8((R(0)+0x91ecull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b825ce; }
    goto L_1b825bb;
L_1b825bb:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b825c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; F_1b825f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b825d0; }
    goto L_1b825c7;
L_1b825c7:
    { uint64_t a_ = LD32((R(3)+0x114ull)), b_ = 0xffffffefull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x114ull), r_);
    }
    goto L_1b825ce;
L_1b825ce:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b825d0;
L_1b825d0:
    R(5) = LDS64((R(4)+0x40ull));
    R(14) = LDS64((R(4)+0x50ull));
    goto L_1b825da;
L_1b825da:
    R(7) = LDS64((R(4)+0x48ull));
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

void F_1b825f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_1b825f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = R(1);
    { uint64_t a_ = LD32((R(1)+0x114ull)), b_ = 0x100ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82612; }
    goto L_1b82609;
L_1b82609:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
L_1b82612:
    { uint64_t a_ = LD64((R(1)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82893; }
    goto L_1b82620;
L_1b82620:
    R(0) = LD64((R(1)+0x90ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82893; }
    goto L_1b82630;
L_1b82630:
    STS64((R(4)+0x58ull), R(5));
    R(2) = (R(4)+0x50ull);
    R(5) = LD64((R(0)+0x40ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(6));
    R(6) = LD64((R(0)+0x38ull));
    STS64((R(4)+0x30ull), R(14));
    XSTS((R(4)+0x20ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1b82659ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1b7e4c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = LD64((R(3)+0x138ull));
    x2_ = x1_;
    x_SUBSS(&x2_, XLD((R(3)+0x264ull), 4));
    x6_ = XLDS((R(4)+0x50ull), 4);
    x0_ = x1_;
    x_SUBSS(&x0_, XLD((R(3)+0x254ull), 4));
    x_MULSS(&x6_, XLD((R(3)+0x158ull), 4));
    x3_ = x1_;
    x_SUBSS(&x3_, XLD((R(3)+0x268ull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0x258ull), 4));
    x_MULSS(&x2_, x0_);
    x_MULSS(&x2_, XLD((R(0)+0x90ull), 4));
    x_MULSS(&x3_, x1_);
    x_MULSS(&x3_, XLD((R(0)+0x94ull), 4));
    R(0) = LD64((R(3)+0x80ull));
    rt_ucomi(&F, x6_.f[0], (XLD((R(0)+0x9598ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b826d7; }
    goto L_1b826c7;
L_1b826c7:
    { uint64_t a_ = LD8((R(0)+0x30ull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x1ull);
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(7));
    if (CC_NE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    goto L_1b826d7;
L_1b826d7:
    x_XORPS(&x0_, x0_);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_1b826ed; }
    goto L_1b826e2;
L_1b826e2:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(7));
    if (CC_A(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(7) = (uint32_t)R(7); }
    goto L_1b826ed;
L_1b826ed:
    { uint64_t a_ = LD32((R(3)+0x11cull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b82710; }
    goto L_1b826f6;
L_1b826f6:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82708; }
    goto L_1b826fb;
L_1b826fb:
    R(0) = LD64((R(6)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b82704ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8270d; }
    goto L_1b82708;
L_1b82708:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82710; }
    goto L_1b8270d;
L_1b8270d:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b82710;
L_1b82710:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b8271cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1b7e2a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSS(&x6_, XLDS(0x1f6e018ull, 4));
    R(8) = (uint32_t)(LD32((R(3)+0x120ull)));
    { int64_t p_ = (int64_t)(int32_t)LD32((R(3)+0x11cull)) * (int64_t)(int32_t)0x3e9ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6e018ull, 4));
    R(9) = (uint32_t)(LD32((R(3)+0x124ull)));
    R(5) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x6_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3e8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(3)+0x120ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3e8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(3)+0x124ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b827f6; }
    goto L_1b82785;
L_1b82785:
    R(1) = LD64((R(3)+0x30ull));
    R(2) = (R(3)+0x28ull);
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    R(1) = LD64((R(2)));
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(2)+0x8ull), R(2));
    ST64((R(2)), R(2));
    ST32((R(2)+0x18ull), 0xffffffffull);
    ST64((R(2)+0x10ull), R(14));
    R(0) = LD64((R(3)+0x80ull));
    R(8) = (uint32_t)(LD32((R(3)+0x120ull)));
    { uint64_t a_ = R(0), b_ = 0x798ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)));
    goto L_1b827c7;
L_1b827c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1b827d8; }
    goto L_1b827cd;
L_1b827cd:
    R(1) = LD64((R(1)));
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1b827d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1b827c7; }
    goto L_1b827d6;
L_1b827d6:
    goto L_1b827f2;
L_1b827d8:
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(2)+0x8ull), R(0));
    ST64((R(2)), R(1));
    ST64((R(1)+0x8ull), R(2));
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(0)), R(2));
    goto L_1b827f2;
L_1b827f2:
    ST64((R(3)+0x38ull), R(3));
    goto L_1b827f6;
L_1b827f6:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82880; }
    goto L_1b827ff;
L_1b827ff:
    { uint64_t a_ = LD64((R(6)+0x1c8ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82880; }
    goto L_1b82808;
L_1b82808:
    { uint64_t a_ = LD32((R(3)+0x124ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82880; }
    goto L_1b82811;
L_1b82811:
    R(1) = LD64((R(3)+0x50ull));
    R(2) = (R(3)+0x48ull);
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    R(1) = LD64((R(2)));
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(2)+0x8ull), R(2));
    ST64((R(2)), R(2));
    ST32((R(2)+0x18ull), 0xffffffffull);
    ST64((R(2)+0x10ull), R(14));
    R(0) = LD64((R(6)+0x1c8ull));
    R(8) = (uint32_t)(LD32((R(3)+0x124ull)));
    { uint64_t a_ = R(0), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)));
    goto L_1b82851;
L_1b82851:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1b82862; }
    goto L_1b82857;
L_1b82857:
    R(1) = LD64((R(1)));
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x1b8285eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_1b82851; }
    goto L_1b82860;
L_1b82860:
    goto L_1b8287c;
L_1b82862:
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(2)+0x8ull), R(0));
    ST64((R(2)), R(1));
    ST64((R(1)+0x8ull), R(2));
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(0)), R(2));
    goto L_1b8287c;
L_1b8287c:
    ST64((R(3)+0x58ull), R(3));
    goto L_1b82880;
L_1b82880:
    R(14) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x60ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
L_1b82893:
    R(0) = (uint32_t)(0x24ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_1b828a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_1b828a0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(1)+0x90ull));
    R(7) = LD64((R(1)+0x38ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82b8b; }
    goto L_1b828c9;
L_1b828c9:
    R(0) = LD64((R(7)+0xe0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(7) = R(0);
    }
    R(0) = LD64((R(7)+0x1a0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82900; }
    goto L_1b828e3;
L_1b828e3:
    { uint64_t a_ = LD32((R(7)+0x194ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82900; }
    goto L_1b828ec;
L_1b828ec:
    { uint64_t a_ = LD64((R(3)+0x128ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8290e; }
    goto L_1b828f6;
L_1b828f6:
    R(0) = LD64((R(0)));
    ST64((R(3)+0x128ull), R(0));
    goto L_1b82900;
L_1b82900:
    { uint64_t a_ = LD64((R(3)+0x128ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82b8b; }
    goto L_1b8290e;
L_1b8290e:
    STS64((R(4)+0x48ull), R(5));
    XSTS((R(4)+0x20ull), x6_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82b77; }
    goto L_1b82921;
L_1b82921:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x40ull);
    R(8) = (uint32_t)(0x2ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd0ull)); R(4) -= 8; STS64(R(4), 0x1b82935ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b82b77; }
    goto L_1b8293d;
L_1b8293d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b829ec; }
    goto L_1b82946;
L_1b82946:
    x1_ = XLD((R(3)+0x198ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b82962; }
    goto L_1b82956;
L_1b82956:
    R(0) = LD64((R(7)+0x1a0ull));
    R(1) = LD64((R(0)));
    goto L_1b8296d;
L_1b82962:
    R(0) = LD64((R(7)+0x1a8ull));
    R(1) = LD64((R(0)+0x8ull));
    goto L_1b8296d;
L_1b8296d:
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    ST64((R(3)+0x128ull), R(1));
    goto L_1b82978;
L_1b82978:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b8298e; }
    goto L_1b8297d;
L_1b8297d:
    R(1) = LD64((R(3)+0x128ull));
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b829a6; }
    goto L_1b8298b;
L_1b8298b:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    goto L_1b8298e;
L_1b8298e:
    if (CC_AE(&F)) { goto L_1b82b7b; }
    goto L_1b82994;
L_1b82994:
    R(1) = LD64((R(3)+0x128ull));
    R(0) = (uint32_t)(LD32((R(1)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b82b7b; }
    goto L_1b829a6;
L_1b829a6:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b829cb; }
    goto L_1b829ab;
L_1b829ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b82b7b; }
    goto L_1b829b3;
L_1b829b3:
    R(0) = LD64((R(1)));
    ST64((R(3)+0x128ull), R(0));
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x1a8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1b829c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1b82978; }
    goto L_1b829c6;
L_1b829c6:
    goto L_1b82b7b;
L_1b829cb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b82b7b; }
    goto L_1b829d3;
L_1b829d3:
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(3)+0x128ull), R(0));
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x1a0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1b829e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1b82978; }
    goto L_1b829e7;
L_1b829e7:
    goto L_1b82b7b;
L_1b829ec:
    x0_ = XLD((R(3)+0x198ull), 4);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b82a0e; }
    goto L_1b82a03;
L_1b82a03:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x130ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1b82a18; }
    goto L_1b82a0b;
L_1b82a0b:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    goto L_1b82a0e;
L_1b82a0e:
    if (CC_AE(&F)) { goto L_1b82a20; }
    goto L_1b82a10;
L_1b82a10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x130ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b82a20; }
    goto L_1b82a18;
L_1b82a18:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b82a20;
L_1b82a20:
    x0_ = XLD((R(3)+0x198ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1b82a3c; }
    goto L_1b82a2d;
L_1b82a2d:
    R(0) = LD64((R(3)+0x128ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b82a53; }
    goto L_1b82a39;
L_1b82a39:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    goto L_1b82a3c;
L_1b82a3c:
    if (CC_AE(&F)) { goto L_1b82a4a; }
    goto L_1b82a3e;
L_1b82a3e:
    R(0) = LD64((R(3)+0x128ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1b82a53; }
    goto L_1b82a4a;
L_1b82a4a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82b7b; }
    goto L_1b82a53;
L_1b82a53:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    R(0) = LD64((R(3)+0x128ull));
    if (CC_BE(&F)) { goto L_1b82ae7; }
    goto L_1b82a63;
L_1b82a63:
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x1a8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82ab1; }
    goto L_1b82a6c;
L_1b82a6c:
    { uint64_t a_ = LD64((R(7)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(0)));
    if (CC_E(&F)) { goto L_1b82a85; }
    goto L_1b82a79;
L_1b82a79:
    R(1) = (uint32_t)(LD16((R(0)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+0xc8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b82aaa; }
    goto L_1b82a85;
L_1b82a85:
    R(10) = LD64((R(3)+0x298ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82aaa; }
    goto L_1b82a91;
L_1b82a91:
    R(8) = (uint32_t)(LD16((R(0)+0x36ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD32((R(3)+0x110ull)));
    R(2) = (uint32_t)((R(9)+0x2ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x1b82aa6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_1b82aaa;
L_1b82aaa:
    ST64((R(3)+0x128ull), R(5));
    goto L_1b82ab1;
L_1b82ab1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1b82ab4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1b82a20; }
    goto L_1b82aba;
L_1b82aba:
    R(0) = LD64((R(7)+0x1a8ull));
    { uint64_t a_ = LD64((R(3)+0x128ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1b82ac8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1b82a20; }
    goto L_1b82ace;
L_1b82ace:
    R(0) = LD64((R(7)+0x1a0ull));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = LD64((R(0)));
    ST64((R(3)+0x128ull), R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1b82ae2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1b82a20;
L_1b82ae7:
    R(8) = LD64((R(7)+0x1a0ull));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82b40; }
    goto L_1b82af3;
L_1b82af3:
    { uint64_t a_ = LD64((R(7)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(5) = LD64((R(0)+0x8ull));
    if (CC_E(&F)) { goto L_1b82b0d; }
    goto L_1b82b01;
L_1b82b01:
    R(1) = (uint32_t)(LD16((R(0)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+0xc8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b82b39; }
    goto L_1b82b0d;
L_1b82b0d:
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82b39; }
    goto L_1b82b15;
L_1b82b15:
    R(0) = LD64((R(3)+0x298ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82b39; }
    goto L_1b82b21;
L_1b82b21:
    R(8) = (uint32_t)(LD16((R(1)+0x36ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD32((R(3)+0x110ull)));
    R(2) = (uint32_t)((R(9)+0x2ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1b82b35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_1b82b39;
L_1b82b39:
    ST64((R(3)+0x128ull), R(5));
    goto L_1b82b40;
L_1b82b40:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1b82b43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1b82a20; }
    goto L_1b82b49;
L_1b82b49:
    R(0) = LD64((R(7)+0x1a0ull));
    { uint64_t a_ = LD64((R(3)+0x128ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1b82b57ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1b82a20; }
    goto L_1b82b5d;
L_1b82b5d:
    R(0) = LD64((R(7)+0x1a8ull));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = LD64((R(0)+0x8ull));
    ST64((R(3)+0x128ull), R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x1b82b72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1b82a20;
L_1b82b77:
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_1b82b7b;
L_1b82b7b:
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(5) = LDS64((R(4)+0x48ull));
    ST32((R(3)+0x130ull), (uint64_t)(uint32_t)R(2));
    goto L_1b82b8b;
L_1b82b8b:
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_1b82ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_1b82ba0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(6) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(7) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(5) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b82bd2; }
    goto L_1b82bcd;
L_1b82bcd:
    R(0) = (uint32_t)((R(2)+0x25ull));
    goto L_1b82c4d;
L_1b82bd2:
    ST64((R(2)), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b82be4; }
    goto L_1b82bdd;
L_1b82bdd:
    R(0) = (uint32_t)(0x24ull);
    goto L_1b82c4d;
L_1b82be4:
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1b82bf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1b70300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1b82bf3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1b82bdd; }
    goto L_1b82bf5;
L_1b82bf5:
    R(0) = LDS64((R(4)+0x30ull));
    R(2) = LD64((R(0)+0x250ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b82c0b; }
    goto L_1b82c06;
L_1b82c06:
    R(0) = (uint32_t)((R(2)+0x4full));
    goto L_1b82c4d;
L_1b82c0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0)+0x248ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1b82c11ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1b82bdd; }
    goto L_1b82c13;
L_1b82c13:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2a0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82c48; }
    goto L_1b82c27;
L_1b82c27:
    R(0) = (uint32_t)(LD32((R(1)+0x110ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82c48; }
    goto L_1b82c31;
L_1b82c31:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(2) = (uint32_t)(0xbull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x24ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1b82c4d;
L_1b82c48:
    ST64((R(7)), R(1));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b82c4d;
L_1b82c4d:
    R(3) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_1b82c70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1b82c70:
    R(0) = 0x1b82cd0ull;
    ST64((R(1)+0x30ull), R(0));
    R(0) = 0x1b82ce0ull;
    ST64((R(1)+0x38ull), R(0));
    R(0) = 0x1b82cc0ull;
    ST64((R(1)+0x40ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x50ull), R(0));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x24ull), R(0));
    ST64((R(1)+0x48ull), R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1b82cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1b82cb0:
    TAIL F_1b82f80(c); return;
}

void F_1b82cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1b82cc0:
    rt_xfl = rt_flags(&F); TAIL F_4ffd60(c); return;
}

void F_1b82cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1b82cd0:
    rt_xfl = rt_flags(&F); TAIL F_f54fd0(c); return;
}

void F_1b82ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1b82ce0:
    rt_xfl = rt_flags(&F); TAIL F_1b90c50(c); return;
}

void F_1b82cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1b82cf0:
    STS64((R(4)+0x8ull), R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x18ull), R(8));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(1)+0x50ull);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = R(1);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_NE(&F)) { goto L_1b82d39; }
    goto L_1b82d23;
L_1b82d23:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1b82d2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b90910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b82ef1; }
    goto L_1b82d35;
L_1b82d35:
    R(0) = (R(3)+0x50ull);
    goto L_1b82d39;
L_1b82d39:
    R(1) = LD64((R(0)));
    R(4) -= 8; STS64(R(4), 0x1b82d41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b90990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82d82; }
    goto L_1b82d4a;
L_1b82d4a:
    R(0) = LD64(0x20b4960ull);
    R(5) = (uint32_t)((R(7)+0x8ull));
    R(6) = (uint32_t)(LDS32((R(4)+0x170ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(0)+0x20ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x1b82d68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82e98; }
    goto L_1b82d74;
L_1b82d74:
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(6));
    goto L_1b82e3d;
L_1b82d82:
    { uint64_t a_ = LD8((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82e17; }
    goto L_1b82d8c;
L_1b82d8c:
    R(8) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x58ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x1b82d9aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_idiv32(c, LD32((R(3)+0x58ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)(LD32((R(3)+0x2cull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1b82daaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b83010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b82e98; }
    goto L_1b82db4;
L_1b82db4:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b82dc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b836e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3cfb0ull;
    STS8((R(4)+0x28ull), 0x0ull);
    R(9) = (uint32_t)(0x280ull);
    R(2) = (uint32_t)(0x8ull);
    STS32((R(4)+0x20ull), 0x0ull);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1b82df6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b82cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82e98; }
    goto L_1b82e02;
L_1b82e02:
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LDS32((R(4)+0x158ull)));
    R(6) = (uint32_t)(LDS32((R(4)+0x170ull)));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    goto L_1b82e44;
L_1b82e17:
    R(1) = LD64((R(3)+0x48ull));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b82e23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1be0a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82e9f; }
    goto L_1b82e2b;
L_1b82e2b:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1b82e33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1be0430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = (uint32_t)(LDS32((R(4)+0x170ull)));
    R(5) = R(0);
    goto L_1b82e3d;
L_1b82e3d:
    R(0) = (uint32_t)(LDS32((R(4)+0x158ull)));
    goto L_1b82e44;
L_1b82e44:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82e98; }
    goto L_1b82e49;
L_1b82e49:
    { uint64_t v_ = (uint64_t)(uint32_t)R(6); unsigned n_ = (unsigned)(0x16ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1b82e5f; }
    goto L_1b82e4f;
L_1b82e4f:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x24ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b82e6d; }
    goto L_1b82e5a;
L_1b82e5a:
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(1));
    goto L_1b82e6d;
L_1b82e5f:
    { uint64_t a_ = LD32((R(3)+0x1cull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1cull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b82e6d; }
    goto L_1b82e6a;
L_1b82e6a:
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(1));
    goto L_1b82e6d;
L_1b82e6d:
    { uint64_t a_ = LD8((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b82e8a; }
    goto L_1b82e73;
L_1b82e73:
    { uint64_t a_ = LDS8((R(4)+0x178ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82e8a; }
    goto L_1b82e7d;
L_1b82e7d:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b82e8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1b82e8a;
L_1b82e8a:
    R(1) = LD64((R(3)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x1b82e93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b90a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = R(7);
    goto L_1b82ef3;
L_1b82e98:
    R(6) = (uint32_t)(LDS32((R(4)+0x168ull)));
    goto L_1b82e9f;
L_1b82e9f:
    R(1) = LD64((R(3)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x1b82ea8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b90a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64(0x20b4960ull);
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82ef1; }
    goto L_1b82eb6;
L_1b82eb6:
    R(9) = LDS64((R(4)+0x160ull));
    R(8) = 0x1d3cfe0ull;
    R(2) = (uint32_t)(0x100ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1b82ed8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64(0x20b4960ull);
    R(8) = (R(4)+0x30ull);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)(0x2ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1b82ef1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1b82ef1;
L_1b82ef1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b82ef3;
L_1b82ef3:
    R(3) = LDS64((R(4)+0x150ull));
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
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

void F_1b82f10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_1b82f10:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_1b82f48; }
    goto L_1b82f1f;
L_1b82f1f:
    R(1) = LD64(0x20b4960ull);
    STS8((R(4)+0x28ull), 0x0ull);
    STS32((R(4)+0x20ull), 0x0ull);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1b82f3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_1b82cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = LD32((R(3)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x8ull), r_);
    }
    ST64((R(3)), R(0));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
L_1b82f48:
    { uint64_t a_ = LD32((R(1)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x8ull), r_);
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1b82f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1b82f60:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    STS8((R(4)+0x28ull), 0x1ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1b82f76ull); c->r[0] = r0_; c->r[4] = r4_; F_1b82cf0(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1b82f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1b82f80:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1b82fb8; }
    goto L_1b82f93;
L_1b82f93:
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b82fb8; }
    goto L_1b82f9b;
L_1b82f9b:
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3cfb0ull;
    R(9) = (uint32_t)(0x124ull);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1b82fb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b830a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1b82fb8;
L_1b82fb8:
    R(1) = LD64((R(3)+0x50ull));
    R(0) = 0x1b82cd0ull;
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x30ull), R(0));
    ST64((R(3)), R(7));
    R(0) = 0x1b82ce0ull;
    ST64((R(3)+0x38ull), R(0));
    R(0) = 0x1b82cc0ull;
    ST64((R(3)+0x40ull), R(0));
    ST64((R(3)+0x8ull), R(7));
    ST64((R(3)+0x14ull), R(7));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(7));
    ST8((R(3)+0x10ull), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83001; }
    goto L_1b82ff6;
L_1b82ff6:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1b82ffdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b909b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x50ull), R(7));
    goto L_1b83001;
L_1b83001:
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

void F_1b83010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1b83010:
    STS64((R(4)+0x8ull), R(3));
    R(3) = R(1);
    R(11) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b83087; }
    goto L_1b8302e;
L_1b8302e:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_1b83035;
L_1b83035:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b83087; }
    goto L_1b8303a;
L_1b8303a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b83087; }
    goto L_1b8303f;
L_1b8303f:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD8((R(0)+R(1))), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83058; }
    goto L_1b83048;
L_1b83048:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83053; }
    goto L_1b8304d;
L_1b8304d:
    { uint64_t a_ = LD32((R(0)+R(1))), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83058; }
    goto L_1b83053;
L_1b83053:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1b8305b;
L_1b83058:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b8305b;
L_1b8305b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8306f; }
    goto L_1b83060;
L_1b83060:
    { uint64_t a_ = LD32((R(0)+R(1))), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8306f; }
    goto L_1b83066;
L_1b83066:
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1b83082;
L_1b8306f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83082; }
    goto L_1b83079;
L_1b83079:
    R(11) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    goto L_1b83082;
L_1b83082:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1b83085ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1b83035; }
    goto L_1b83087;
L_1b83087:
    R(3) = LDS64((R(4)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1b830a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1b830a0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x50ull), R(13));
    R(15) = R(2);
    STS64((R(4)+0x58ull), R(14));
    R(7) = R(1);
    goto L_1b830c0;
L_1b830c0:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(7)+0x50ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b830db; }
    goto L_1b830c8;
L_1b830c8:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = (R(7)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1b830d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83245; }
    goto L_1b830db;
L_1b830db:
    R(1) = LD64((R(7)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x1b830e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD64((R(7)+0x30ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b830f4; }
    goto L_1b830ea;
L_1b830ea:
    R(3) = (uint32_t)(LD32((R(15)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)(LD32((R(15)+0xfffffffffffffff8ull)));
    goto L_1b83106;
L_1b830f4:
    { uint64_t a_ = LD8((R(7)+0x10ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b830fe; }
    goto L_1b830f9;
L_1b830f9:
    R(0) = (uint32_t)(LD32((R(15))));
    goto L_1b83106;
L_1b830fe:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b83106ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be0430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1b83106;
L_1b83106:
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)(0x16ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1b83111; }
    goto L_1b8310c;
L_1b8310c:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x28ull), r_);
    }
    goto L_1b83114;
L_1b83111:
    { uint64_t a_ = LD32((R(7)+0x1cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x1cull), r_);
    }
    goto L_1b83114;
L_1b83114:
    R(9) = LD64((R(7)+0x40ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83138; }
    goto L_1b8311d;
L_1b8311d:
    R(0) = LD64(0x20b4960ull);
    R(1) = (R(15)+0xfffffffffffffff8ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LD32((R(0)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x1b83133ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1b83226;
L_1b83138:
    { uint64_t a_ = LD8((R(7)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8321a; }
    goto L_1b83142;
L_1b83142:
    R(0) = (uint32_t)(LD32((R(15))));
    R(13) = (uint32_t)(LD32((R(15)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x58ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    rt_div_ip = 0x1b83155ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_idiv32(c, LD32((R(7)+0x58ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b831b2; }
    goto L_1b83171;
L_1b83171:
    R(2) = (uint32_t)(0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b831b2; }
    goto L_1b83181;
L_1b83181:
    R(8) = R(5);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_1b83190;
L_1b83190:
    R(1) = LD64((R(7)));
    R(0) = (uint32_t)(LD8((R(1)+R(8))));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(3)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST8((R(1)+R(8)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1b831ad; }
    goto L_1b831a6;
L_1b831a6:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    goto L_1b831ad;
L_1b831ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b831b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b83190; }
    goto L_1b831b2;
L_1b831b2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b831de; }
    goto L_1b831c4;
L_1b831c4:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(8) = R(14);
    { uint64_t a_ = R(1), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1b831d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(14), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((R(6)+R(14)*8));
    goto L_1b831de;
L_1b831de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b8320e; }
    goto L_1b831e3;
L_1b831e3:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    goto L_1b831f0;
L_1b831f0:
    R(1) = LD64((R(7)));
    R(0) = (uint32_t)(LD8((R(1)+R(2))));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(3)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST8((R(1)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1b83209; }
    goto L_1b83204;
L_1b83204:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_1b83209;
L_1b83209:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b8320cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b831f0; }
    goto L_1b8320e;
L_1b8320e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(7)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b83226; }
    goto L_1b83214;
L_1b83214:
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(13));
    goto L_1b83226;
L_1b8321a:
    R(1) = LD64((R(7)+0x48ull));
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x1b83226ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be0440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1b83226;
L_1b83226:
    R(1) = LD64((R(7)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x1b8322full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD8((R(7)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83245; }
    goto L_1b83235;
L_1b83235:
    R(0) = LD64(0x20b4960ull);
    R(7) = LD64((R(0)+0x8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b83240ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b830c0;
L_1b83245:
    R(14) = LDS64((R(4)+0x58ull));
    R(13) = LDS64((R(4)+0x50ull));
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1b83260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1b83260:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(10) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83278; }
    goto L_1b83273;
L_1b83273:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1b83278;
L_1b83278:
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b832a3; }
    goto L_1b8327e;
L_1b8327e:
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b832a3; }
    goto L_1b83286;
L_1b83286:
    R(1) = LD64(0x20b4960ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = R(10);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1b8329cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1b830a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST64((R(3)), 0x0ull);
    goto L_1b832a3;
L_1b832a3:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1b832b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1b832b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83329; }
    goto L_1b832d5;
L_1b832d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83329; }
    goto L_1b832da;
L_1b832da:
    R(4) -= 8; STS64(R(4), 0x1b832dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1b82f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0xffull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff00ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(5)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1b83306ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1be0080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x48ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83329; }
    goto L_1b8330f;
L_1b8330f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(3)+0x50ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(3)+0x20ull), R(0));
    ST64((R(3)+0x28ull), R(0));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1b83327ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1b90910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1b8332e;
L_1b83329:
    R(0) = (uint32_t)(0x2bull);
    goto L_1b8332e;
L_1b8332e:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1b83350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1b83350:
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(5) = R(9);
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8339f; }
    goto L_1b83372;
L_1b83372:
    R(9) = (uint32_t)(LDS32((R(4)+0x190ull)));
    R(8) = R(5);
    STS8((R(4)+0x198ull), (uint64_t)(uint8_t)R(2));
    STS32((R(4)+0x190ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_1b82cf0(c); return;
L_1b8339f:
    { uint64_t a_ = LD64((R(1)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(4)+0x138ull), R(13));
    if (CC_NE(&F)) { goto L_1b833c4; }
    goto L_1b833ae;
L_1b833ae:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1b833b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b833c4; }
    goto L_1b833bd;
L_1b833bd:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b836c4;
L_1b833c4:
    R(1) = LD64((R(3)+0x50ull));
    STS64((R(4)+0x170ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1b833d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD64((R(3)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b833f1; }
    goto L_1b833dc;
L_1b833dc:
    { uint64_t a_ = LD8((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b833f1; }
    goto L_1b833e2;
L_1b833e2:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b833ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be0430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = R(0);
    goto L_1b833f8;
L_1b833f1:
    R(7) = (uint32_t)(LD32((R(6)+0xfffffffffffffffcull)));
    R(8) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    goto L_1b833f8;
L_1b833f8:
    { uint64_t a_ = LD32((R(3)+0x1cull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x1cull), r_);
    }
    R(10) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8343e; }
    goto L_1b83405;
L_1b83405:
    R(0) = LD64(0x20b4960ull);
    R(1) = (R(6)+0xfffffffffffffff8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(0)+0x20ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x1b83423ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83666; }
    goto L_1b8342f;
L_1b8342f:
    ST32((R(0)), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(7));
    goto L_1b835ad;
L_1b8343e:
    { uint64_t a_ = LD8((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8363f; }
    goto L_1b83448;
L_1b83448:
    R(1) = (uint32_t)(LD32((R(3)+0x58ull)));
    R(0) = (uint32_t)((R(15)+0xffffffffffffffffull));
    R(10) = (uint32_t)(LD32((R(6)+0xfffffffffffffffcull)));
    R(9) = (R(6)+0xfffffffffffffff8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x140ull), R(12));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    STS64((R(4)+0x130ull), R(14));
    rt_div_ip = 0x1b8346aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x180ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x178ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x1b83488ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b834e2; }
    goto L_1b834a4;
L_1b834a4:
    R(2) = (uint32_t)(0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b834e2; }
    goto L_1b834b6;
L_1b834b6:
    R(8) = R(5);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_1b834c0;
L_1b834c0:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD8((R(1)+R(8))));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(7)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST8((R(1)+R(8)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1b834dd; }
    goto L_1b834d6;
L_1b834d6:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    goto L_1b834dd;
L_1b834dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b834e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b834c0; }
    goto L_1b834e2;
L_1b834e2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8351b; }
    goto L_1b834f5;
L_1b834f5:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(8) = R(12);
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1b83505ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(10) = (uint32_t)(LDS32((R(4)+0x180ull)));
    R(9) = (R(6)+0xfffffffffffffff8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(12), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)((R(14)+R(12)*8));
    goto L_1b8351b;
L_1b8351b:
    R(12) = LDS64((R(4)+0x140ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b8354f; }
    goto L_1b83529;
L_1b83529:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    goto L_1b83530;
L_1b83530:
    R(1) = LD64((R(3)));
    R(0) = (uint32_t)(LD8((R(1)+R(2))));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(7)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST8((R(1)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1b83549; }
    goto L_1b83544;
L_1b83544:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_1b83549;
L_1b83549:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b8354dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b83530; }
    goto L_1b8354f;
L_1b8354f:
    R(14) = LDS64((R(4)+0x130ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(3)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b83561; }
    goto L_1b8355d;
L_1b8355d:
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(10));
    goto L_1b83561;
L_1b83561:
    R(2) = (uint32_t)(LD32((R(9)+0x4ull)));
    R(1) = R(3);
    R(5) = (uint32_t)(LDS32((R(4)+0x178ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)((R(2)+R(5)));
    R(4) -= 8; STS64(R(4), 0x1b8357bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b83010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b835d6; }
    goto L_1b83587;
L_1b83587:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1b83594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b836e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (uint32_t)(LD32((R(3)+0x58ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x8ull));
    ST32((R(2)+R(1)+0x4ull), (uint64_t)(uint32_t)R(7));
    goto L_1b835a5;
L_1b835a5:
    R(5) = LDS64((R(4)+0x188ull));
    goto L_1b835ad;
L_1b835ad:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83666; }
    goto L_1b835b6;
L_1b835b6:
    { uint64_t a_ = LD32((R(3)+0x1cull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1cull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b835c5; }
    goto L_1b835c2;
L_1b835c2:
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_1b835c5;
L_1b835c5:
    R(1) = LD64((R(3)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x1b835ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = R(6);
    goto L_1b836bc;
L_1b835d6:
    R(8) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(2) = (uint32_t)(LD32((R(3)+0x2cull)));
    R(4) -= 8; STS64(R(4), 0x1b835e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b83010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b835e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b835a5; }
    goto L_1b835e8;
L_1b835e8:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1b835fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b836e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD8((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8360a; }
    goto L_1b83601;
L_1b83601:
    R(0) = (R(6)+0xfffffffffffffff8ull);
    R(1) = R(0);
    goto L_1b8361b;
L_1b8360a:
    R(0) = (uint32_t)(LD32((R(3)+0x58ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(6)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1b8361b;
L_1b8361b:
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD8((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b83625ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b835a5; }
    goto L_1b8362b;
L_1b8362b:
    R(8) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b8363aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b8363aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b835a5;
L_1b8363f:
    R(1) = LD64((R(3)+0x48ull));
    R(8) = R(15);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b8364eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be0db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83666; }
    goto L_1b83656;
L_1b83656:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1b8365eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1be0430(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(15) = R(0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b83661ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b835ad;
L_1b83666:
    R(1) = LD64((R(3)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x1b8366full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1b90a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64(0x20b4960ull);
    { uint64_t a_ = LD64((R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b836ba; }
    goto L_1b8367d;
L_1b8367d:
    R(0) = (uint32_t)(LDS32((R(4)+0x190ull)));
    R(8) = 0x1d3cfe0ull;
    R(9) = R(5);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x100ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1b836a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64(0x20b4960ull);
    R(8) = (R(4)+0x30ull);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)(0x2ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1b836baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1b836ba;
L_1b836ba:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b836bc;
L_1b836bc:
    R(7) = LDS64((R(4)+0x170ull));
    goto L_1b836c4;
L_1b836c4:
    R(13) = LDS64((R(4)+0x138ull));
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1b836e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1b836e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(7) = R(1);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b8376d; }
    goto L_1b83727;
L_1b83727:
    R(8) = (uint32_t)(0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8376d; }
    goto L_1b8373c;
L_1b8373c:
    R(2) = R(5);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_1b83742;
L_1b83742:
    R(1) = LD64((R(7)));
    R(0) = (uint32_t)(LD8((R(1)+R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83753; }
    goto L_1b8374e;
L_1b8374e:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(3)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1b83756;
L_1b83753:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(3)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    goto L_1b83756;
L_1b83756:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST8((R(1)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1b83767; }
    goto L_1b83760;
L_1b83760:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_1b83767;
L_1b83767:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b8376bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b83742; }
    goto L_1b8376d;
L_1b8376d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b837a1; }
    goto L_1b8377f;
L_1b8377f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = R(15);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(4) -= 8; STS64(R(4), 0x1b83797ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(15), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((R(6)+R(15)*8));
    goto L_1b837a1;
L_1b837a1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b837d8; }
    goto L_1b837a6;
L_1b837a6:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    goto L_1b837b0;
L_1b837b0:
    R(1) = LD64((R(7)));
    R(0) = (uint32_t)(LD8((R(1)+R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b837c1; }
    goto L_1b837bc;
L_1b837bc:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(3)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    goto L_1b837c4;
L_1b837c1:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(3)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    goto L_1b837c4;
L_1b837c4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST8((R(1)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1b837d3; }
    goto L_1b837ce;
L_1b837ce:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_1b837d3;
L_1b837d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b837d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b837b0; }
    goto L_1b837d8;
L_1b837d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8389c; }
    goto L_1b837e1;
L_1b837e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(7)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b837ee; }
    goto L_1b837e7;
L_1b837e7:
    R(0) = (uint32_t)((R(12)+R(13)));
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(0));
    goto L_1b837ee;
L_1b837ee:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x2cull)));
    R(8) = (uint32_t)(0x1ull);
    R(10) = LD64((R(7)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(1)+R(10))), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b838a6; }
    goto L_1b8381d;
L_1b8381d:
    R(11) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1b83840;
L_1b83840:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b8388a; }
    goto L_1b83845;
L_1b83845:
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83859; }
    goto L_1b8384a;
L_1b8384a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83855; }
    goto L_1b83850;
L_1b83850:
    { uint64_t a_ = LD32((R(1))), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83859; }
    goto L_1b83855;
L_1b83855:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1b8385b;
L_1b83859:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b8385b;
L_1b8385b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83870; }
    goto L_1b83861;
L_1b83861:
    { uint64_t a_ = LD32((R(1))), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83870; }
    goto L_1b83866;
L_1b83866:
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1b83885;
L_1b83870:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83885; }
    goto L_1b8387c;
L_1b8387c:
    R(8) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    goto L_1b83885;
L_1b83885:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b83888ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b83840; }
    goto L_1b8388a;
L_1b8388a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(0));
    goto L_1b838a6;
L_1b8389c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(7)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b838a6; }
    goto L_1b838a2;
L_1b838a2:
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(12));
    goto L_1b838a6;
L_1b838a6:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1b838d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_1b838d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(1)+0x8ull);
    R(3) = R(1);
    ST64((R(0)), R(0));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(5));
    R(0) = 0x1d3cc18ull;
    ST64((R(1)), R(0));
    { uint64_t a_ = R(1), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1b8390bull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1b878d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x258ull);
    R(4) -= 8; STS64(R(4), 0x1b83917ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1b7d400(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x4f8ull);
    R(4) -= 8; STS64(R(4), 0x1b83923ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1b7d400(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = (R(3)+0x798ull);
    R(1) = (R(3)+0xc40ull);
    ST32((R(0)+0x18ull), 0xffffffffull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1b83948ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1b92140(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = 0x1d3cc08ull;
    R(1) = (uint32_t)(0x200ull);
    ST64((R(3)+0xc80ull), R(0));
    R(0) = (R(3)+0x18a8ull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(5));
    R(0) = (R(3)+0x18c0ull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(5));
    R(0) = (R(3)+0x20e0ull);
    goto L_1b83990;
L_1b83990:
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(5));
    { uint64_t a_ = R(0), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1b839a3ull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1b83990; }
    goto L_1b839a5;
L_1b839a5:
    R(0) = (R(3)+0x90e0ull);
    ST64((R(0)), R(0));
    R(7) = (uint32_t)((R(1)+0x6ull));
    ST64((R(0)+0x8ull), R(0));
    R(6) = (R(3)+0x9180ull);
    ST64((R(0)+0x10ull), R(5));
    R(0) = (R(3)+0x9118ull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(5));
    R(0) = (R(3)+0x9158ull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(5));
    goto L_1b839e5;
L_1b839e5:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b839edull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1bbf170(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = R(6), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1b839f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1b839e5; }
    goto L_1b839f7;
L_1b839f7:
    R(1) = (R(3)+0x95d8ull);
    R(4) -= 8; STS64(R(4), 0x1b83a03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1b92140(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = (R(3)+0x9638ull);
    ST64((R(0)), R(0));
    R(1) = (R(3)+0x9790ull);
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(5));
    R(0) = 0x1d3cbe8ull;
    ST64((R(3)+0x9630ull), R(0));
    R(0) = (R(3)+0x9688ull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(5));
    R(0) = (R(3)+0x96e0ull);
    ST32((R(3)+0x96b4ull), 0x3f800000ull);
    ST32((R(3)+0x96b0ull), 0x3f800000ull);
    ST32((R(3)+0x96ccull), 0x3f800000ull);
    ST32((R(3)+0x96c8ull), 0x3f800000ull);
    ST64((R(3)+0x96b8ull), R(5));
    ST32((R(3)+0x96c4ull), 0x3f800000ull);
    ST32((R(3)+0x96c0ull), 0x3f800000ull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(5));
    R(0) = (R(3)+0x96f8ull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(3)+0x9718ull), R(5));
    ST32((R(3)+0x9720ull), (uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1b83ab5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1bbf410(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x97b0ull);
    R(4) -= 8; STS64(R(4), 0x1b83ac1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1bbf730(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x99e8ull);
    R(4) -= 8; STS64(R(4), 0x1b83acdull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1b7bd40(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = (R(3)+0x9bd0ull);
    ST64((R(0)), R(0));
    R(1) = (R(3)+0x9c10ull);
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(5));
    R(0) = (R(3)+0x9bf8ull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1b83afdull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1b915f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x9d88ull);
    R(4) -= 8; STS64(R(4), 0x1b83b09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1b92140(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0xa138ull);
    R(4) -= 8; STS64(R(4), 0x1b83b15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1b7bd40(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0xa318ull);
    R(4) -= 8; STS64(R(4), 0x1b83b21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1b7bd40(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_1b83b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1b83b40:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32(0x210d198ull));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32(0x210d198ull, (uint64_t)(uint32_t)R(0));
    if (CC_NS(&F)) { goto L_1b83b65; }
    goto L_1b83b5a;
L_1b83b5a:
    R(0) = (uint32_t)(0x21ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1b83b65:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83bfc; }
    goto L_1b83b6d;
L_1b83b6d:
    R(2) = LD64(0x210d1a0ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83ba1; }
    goto L_1b83b79;
L_1b83b79:
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3cfe8ull;
    R(9) = (uint32_t)(0x9eull);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1b83b96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1b830a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64(0x210d1a0ull, 0x0ull);
    goto L_1b83ba1;
L_1b83ba1:
    R(4) -= 8; STS64(R(4), 0x1b83ba6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1b95f50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83bfe; }
    goto L_1b83baa;
L_1b83baa:
    R(1) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83bc2; }
    goto L_1b83bb3;
L_1b83bb3:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1b83bbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1b909b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x48ull), 0x0ull);
    goto L_1b83bc2;
L_1b83bc2:
    R(1) = LD64(0x210d190ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83be0; }
    goto L_1b83bce;
L_1b83bce:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1b83bd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1b909b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64(0x210d190ull, 0x0ull);
    goto L_1b83be0;
L_1b83be0:
    { uint64_t a_ = LD64((R(3)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83bf3; }
    goto L_1b83bea;
L_1b83bea:
    R(4) -= 8; STS64(R(4), 0x1b83befull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1bde920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83bfe; }
    goto L_1b83bf3;
L_1b83bf3:
    R(4) -= 8; STS64(R(4), 0x1b83bf8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1b93c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83bfe; }
    goto L_1b83bfc;
L_1b83bfc:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b83bfe;
L_1b83bfe:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1b83c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1b83c10:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x210d1a0ull);
    R(3) = R(2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83c6a; }
    goto L_1b83c25;
L_1b83c25:
    R(1) = LD64(0x20b4960ull);
    R(9) = (uint32_t)((R(0)+0x67ull));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(8) = 0x1d3cfe8ull;
    R(2) = (uint32_t)(0x28000ull);
    STS32((R(4)+0x20ull), 0x200000ull);
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1b83c51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1b82cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83c75; }
    goto L_1b83c56;
L_1b83c56:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1b83c5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1ba37d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64(0x210d1a0ull, R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83c80; }
    goto L_1b83c6a;
L_1b83c6a:
    ST64((R(3)), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1b83c75:
    ST64(0x210d1a0ull, 0x0ull);
    goto L_1b83c80;
L_1b83c80:
    R(0) = (uint32_t)(0x2bull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1b83c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1b83c90:
    { uint64_t a_ = LD32(0x210d198ull), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32(0x210d198ull, r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1b83ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b83ca0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83cab; }
    goto L_1b83ca5;
L_1b83ca5:
    R(0) = (uint32_t)(0x25ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b83cab:
    { uint64_t a_ = LD16((R(1)+0x1e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83cbb; }
    goto L_1b83cb5;
L_1b83cb5:
    R(0) = (uint32_t)(0x3full);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1b83cbb:
    x0_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x1e4ull), 4)).f[0]);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b83ccaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b83cb5; }
    goto L_1b83ccc;
L_1b83ccc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b83d0f; }
    goto L_1b83cd0;
L_1b83cd0:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    x_XORPS(&x1_, x1_);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(1)+0x50ull);
    goto L_1b83ce0;
L_1b83ce0:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b83d03; }
    goto L_1b83ce7;
L_1b83ce7:
    R(0) = LD64((R(2)));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b83cf5; }
    goto L_1b83cef;
L_1b83cef:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(1)*4), 4)).f[0]);
    goto L_1b83cf9;
L_1b83cf5:
    rt_ucomi(&F, x1_.f[0], (XLD((R(0)+R(1)*4), 4)).f[0]);
    goto L_1b83cf9;
L_1b83cf9:
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b83cf9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b83cb5; }
    goto L_1b83cfb;
L_1b83cfb:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b83d01ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b83ce7; }
    goto L_1b83d03;
L_1b83d03:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1b83d0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1b83ce0; }
    goto L_1b83d0f;
L_1b83d0f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1b83d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_1b83d20:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(LD32((R(2)+0x1e4ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(2);
    R(8) = R(1);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(1)+0x1e4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = LD16((R(1)+0x48ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b83dfb; }
    goto L_1b83d47;
L_1b83d47:
    STS64((R(4)+0x18ull), R(3));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x30ull), R(14));
    goto L_1b83d60;
L_1b83d60:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = LD16((R(8)+0x4aull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b83dd2; }
    goto L_1b83d6a;
L_1b83d6a:
    R(1) = LD64((R(9)+R(8)+0x50ull));
    R(11) = LD64((R(9)+R(5)+0x50ull));
    R(3) = LD64((R(9)+R(5)+0xd0ull));
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(7) = LD64((R(9)+R(8)+0xd0ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = LD64((R(9)+R(5)+0x150ull));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(14) = LD64((R(9)+R(8)+0x150ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_1b83db0;
L_1b83db0:
    R(0) = (uint32_t)(LD32((R(11)+R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(1))));
    ST32((R(7)+R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(14)+R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x4aull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b83dd0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b83db0; }
    goto L_1b83dd2;
L_1b83dd2:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x48ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b83de1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b83d60; }
    goto L_1b83de7;
L_1b83de7:
    R(14) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x28ull));
    R(6) = LDS64((R(4)+0x20ull));
    R(3) = LDS64((R(4)+0x18ull));
    goto L_1b83dfb;
L_1b83dfb:
    R(0) = (uint32_t)(LD16((R(5)+0x1e0ull)));
    ST16((R(8)+0x1e0ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0x1e2ull)));
    ST8((R(8)+0x1e2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0x1e3ull)));
    ST8((R(8)+0x1e3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1b83e30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1b83e30:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = R(2);
    R(9) = (uint32_t)(0x1f8ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x2000ull);
    R(4) -= 8; STS64(R(4), 0x1b83e4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1b90f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1b83e60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1b83e60:
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    ST16((R(1)+0x48ull), (uint64_t)(uint16_t)R(8));
    R(10) = R(1);
    R(0) = (R(1)+0xd0ull);
    if (CC_L(&F)) {
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(8));
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(1)+0x4aull), (uint64_t)(uint16_t)R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(9) = (uint32_t)((R(11)+0x10ull));
    goto L_1b83e90;
L_1b83e90:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(10)+0x48ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b83ed7; }
    goto L_1b83e9a;
L_1b83e9a:
    R(1) = LD64((R(2)));
    ST64((R(0)+0xffffffffffffff80ull), R(1));
    R(1) = (uint64_t)(int64_t)(int16_t)(LD16((R(10)+0x4aull)));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD64((R(2))), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)), r_);
    }
    R(1) = LD64((R(2)));
    ST64((R(0)), R(1));
    R(1) = (uint64_t)(int64_t)(int16_t)(LD16((R(10)+0x4aull)));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD64((R(2))), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)), r_);
    }
    R(1) = LD64((R(2)));
    ST64((R(0)+0x80ull), R(1));
    R(1) = (uint64_t)(int64_t)(int16_t)(LD16((R(10)+0x4aull)));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD64((R(2))), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)), r_);
    }
    goto L_1b83ee5;
L_1b83ed7:
    ST64((R(0)+0xffffffffffffff80ull), R(11));
    ST64((R(0)), R(11));
    ST64((R(0)+0x80ull), R(11));
    goto L_1b83ee5;
L_1b83ee5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1b83ef0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1b83e90; }
    goto L_1b83ef2;
L_1b83ef2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1b83f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b83f00:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffbf0ull);
    { uint64_t a_ = R(4), b_ = 0x510ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(6) = R(2);
    R(13) = R(1);
    x_XORPS(&x0_, x0_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x0_, 4);
    R(8) = (uint32_t)(0x3fcull);
    R(1) = (R(4)+0x64ull);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x1b83f47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b86502; }
    goto L_1b83f50;
L_1b83f50:
    R(0) = (uint32_t)(LD16((R(13)+0x1e0ull)));
    STS64((R(4)+0x540ull), R(3));
    STS64((R(4)+0x508ull), R(14));
    R(14) = (uint32_t)(LDS32((R(5)+0x468ull)));
    STS64((R(4)+0x500ull), R(15));
    R(15) = (uint32_t)(LDS32((R(5)+0x460ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b83fc3; }
    goto L_1b83f83;
L_1b83f83:
    R(3) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(13);
    if (CC_A(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(3) = (uint32_t)R(3); }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1b83fa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b86520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(6) = (R(6)+R(0)*4);
    STS64((R(5)+0x448ull), R(6));
    R(7) = (R(7)+R(3)*4);
    goto L_1b83fc3;
L_1b83fc3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b864ea; }
    goto L_1b83fcc;
L_1b83fcc:
    x0_ = XLD((R(13)+0x1e4ull), 4);
    XSTS((R(4)+0x4f0ull), x6_, 16);
    x6_ = XLDS(0x1f6ffe0ull, 4);
    XSTS((R(4)+0x4e0ull), x7_, 16);
    x_ANDPS(&x0_, x6_);
    x7_ = XLDS(0x1d3cf50ull, 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1b864da; }
    goto L_1b84001;
L_1b84001:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x48ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b84125; }
    goto L_1b8400e;
L_1b8400e:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x450ull), R(0));
    R(3) = (R(13)+0xd0ull);
    STS64((R(4)+0x30ull), R(12));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(13);
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_1b84030;
L_1b84030:
    { uint64_t a_ = LD64((R(6)+R(3)+0xd0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b840ee; }
    goto L_1b8403f;
L_1b8403f:
    R(8) = (uint64_t)(int64_t)(int16_t)(LD16((R(13)+0x4aull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1b840c2; }
    goto L_1b8404d;
L_1b8404d:
    R(0) = LD64((R(3)));
    R(9) = (R(4)+0x60ull);
    R(1) = R(15);
    R(11) = (R(4)+0x64ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(12) = (R(4)+0x68ull);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(2) = (R(0)+0x4ull);
    R(1) = (R(8)+0xfffffffffffffffcull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(10) = (R(1)*4);
    goto L_1b84090;
L_1b84090:
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    ST32((R(9)+R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(9)+R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(11)+R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(12)+R(2)), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b840b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b84090; }
    goto L_1b840b6;
L_1b840b6:
    R(12) = LDS64((R(4)+0x30ull));
    R(0) = LDS64((R(5)+0x450ull));
    goto L_1b840c2;
L_1b840c2:
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b840ee; }
    goto L_1b840c7;
L_1b840c7:
    R(0) = LD64((R(3)));
    R(1) = (R(4)+0x60ull);
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(0)+R(10)*4);
    R(0) = (R(10)+R(12));
    R(1) = (R(1)+R(0)*4);
    R(4) -= 8; STS64(R(4), 0x1b840e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x450ull));
    goto L_1b840ee;
L_1b840ee:
    { uint64_t a_ = R(12), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x30ull), R(12));
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x450ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b8410aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b84030; }
    goto L_1b84110;
L_1b84110:
    R(6) = LDS64((R(5)+0x448ull));
    R(15) = (uint32_t)(LDS32((R(5)+0x460ull)));
    R(12) = (uint32_t)(LDS32((R(5)+0x458ull)));
    goto L_1b84125;
L_1b84125:
    XSTS((R(4)+0x4d0ull), x8_, 16);
    XSTS((R(4)+0x4c0ull), x9_, 16);
    XSTS((R(4)+0x4b0ull), x10_, 16);
    XSTS((R(4)+0x4a0ull), x11_, 16);
    XSTS((R(4)+0x490ull), x12_, 16);
    XSTS((R(4)+0x480ull), x13_, 16);
    XSTS((R(4)+0x470ull), x14_, 16);
    XSTS((R(4)+0x460ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b84553; }
    goto L_1b84177;
L_1b84177:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b84454; }
    goto L_1b84181;
L_1b84181:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86472; }
    goto L_1b8418a;
L_1b8418a:
    x3_ = XLDS((R(4)+0x64ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x0_ = x3_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b842b2; }
    goto L_1b841a4;
L_1b841a4:
    x0_ = x2_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b842b2; }
    goto L_1b841b3;
L_1b841b3:
    x2_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x3_ = XLDS((R(4)+0x60ull), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8426e; }
    goto L_1b841cc;
L_1b841cc:
    goto L_1b841d0;
L_1b841d0:
    x0_ = x3_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x10ull), 4));
    XST((R(6)+0x10ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x14ull), 4));
    XST((R(6)+0x14ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x18ull), 4));
    XST((R(6)+0x18ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x1cull), 4));
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0x1cull), 4));
    XST((R(6)+0x1cull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b84268ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b841d0; }
    goto L_1b8426e;
L_1b8426e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b84278;
L_1b84278:
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_1b84280;
L_1b84280:
    x0_ = x3_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+R(6)), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+R(6)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b842abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b84280; }
    goto L_1b842ad;
L_1b842ad:
    goto L_1b86492;
L_1b842b2:
    x4_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x5_ = XLDS((R(4)+0x60ull), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b843f4; }
    goto L_1b842cb;
L_1b842cb:
    goto L_1b842d0;
L_1b842d0:
    x1_ = x5_;
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)), 4));
    XST((R(6)), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x2_;
    XST((R(6)), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x5_;
    XST((R(6)+0x4ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x2_;
    XST((R(6)+0x8ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x5_;
    XST((R(6)+0xcull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x10ull), 4));
    XST((R(6)+0x10ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x2_;
    XST((R(6)+0x10ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x14ull), 4));
    XST((R(6)+0x14ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x5_;
    XST((R(6)+0x14ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x18ull), 4));
    XST((R(6)+0x18ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x1cull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x2_;
    XST((R(6)+0x18ull), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x1cull), 4));
    XST((R(6)+0x1cull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x1cull), 4));
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x0_, x1_);
    XST((R(6)+0x1cull), x0_, 4);
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b843eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b842d0; }
    goto L_1b843f4;
L_1b843f4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b843fe;
L_1b843fe:
    goto L_1b84400;
L_1b84400:
    x1_ = x5_;
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)), 4));
    XST((R(6)), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x2_;
    XST((R(6)), x0_, 4);
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x0_, x1_);
    XST((R(6)+0x4ull), x0_, 4);
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b8444dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b84400; }
    goto L_1b8444f;
L_1b8444f:
    goto L_1b86492;
L_1b84454:
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x3_ = XLDS((R(4)+0x60ull), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8450d; }
    goto L_1b8446d;
L_1b8446d:
    goto L_1b84470;
L_1b84470:
    x0_ = x3_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x10ull), 4));
    XST((R(6)+0x10ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x14ull), 4));
    XST((R(6)+0x14ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x18ull), 4));
    XST((R(6)+0x18ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0xcull), 4));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0x1cull), 4));
    XST((R(6)+0x1cull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b84507ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b84470; }
    goto L_1b8450d;
L_1b8450d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b84517;
L_1b84517:
    goto L_1b84520;
L_1b84520:
    x0_ = x3_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b8454cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b84520; }
    goto L_1b8454e;
L_1b8454e:
    goto L_1b86492;
L_1b84553:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b851d7; }
    goto L_1b8455d;
L_1b8455d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b84f57; }
    goto L_1b84567;
L_1b84567:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b84aa7; }
    goto L_1b84571;
L_1b84571:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86472; }
    goto L_1b8457a;
L_1b8457a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(13);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x1b84588ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b83ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b84811; }
    goto L_1b84590;
L_1b84590:
    x2_ = XLDS((R(5)+0xb4ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x3_ = XLDS((R(5)+0x70ull), 4);
    x4_ = XLDS((R(5)+0x2cull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    x6_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x7_ = XLDS((R(4)+0x60ull), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8477e; }
    goto L_1b845c0;
L_1b845c0:
    x0_ = x7_;
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x10ull), 4));
    XST((R(6)+0x10ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x14ull), 4));
    XST((R(6)+0x14ull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x18ull), 4));
    XST((R(6)+0x18ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)+0x1cull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x1cull), 4));
    XST((R(6)+0x1cull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(7)+0x20ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x20ull), 4));
    XST((R(6)+0x20ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x24ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x24ull), 4));
    XST((R(6)+0x24ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x28ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x28ull), 4));
    XST((R(6)+0x28ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(7)+0x2cull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x2cull), 4));
    XST((R(6)+0x2cull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x30ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x30ull), 4));
    XST((R(6)+0x30ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)+0x34ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x34ull), 4));
    XST((R(6)+0x34ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(7)+0x38ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x38ull), 4));
    XST((R(6)+0x38ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x3cull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x3cull), 4));
    XST((R(6)+0x3cull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x40ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x40ull), 4));
    XST((R(6)+0x40ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(7)+0x44ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x44ull), 4));
    XST((R(6)+0x44ull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x48ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x48ull), 4));
    XST((R(6)+0x48ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)+0x4cull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4cull), 4));
    XST((R(6)+0x4cull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x50ull), 4));
    x1_ = x4_;
    x_ADDSS(&x0_, XLD((R(6)+0x50ull), 4));
    XST((R(6)+0x50ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x54ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x54ull), 4));
    XST((R(6)+0x54ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x58ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x58ull), 4));
    XST((R(6)+0x58ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x5cull), 4));
    { uint64_t a_ = R(7), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0x5cull), 4));
    XST((R(6)+0x5cull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b84778ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b845c0; }
    goto L_1b8477e;
L_1b8477e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b84788;
L_1b84788:
    R(0) = (R(6)+0x8ull);
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (R(7)+0x8ull);
    goto L_1b84793;
L_1b84793:
    x0_ = x7_;
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+R(1)+0xfffffffffffffff8ull), 4));
    XST((R(6)+R(1)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0xfffffffffffffffcull), 4));
    XST((R(0)+0xfffffffffffffffcull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x0_, XLD((R(0)), 4));
    XST((R(0)), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x4ull), 4));
    XST((R(0)+0x4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x8ull), 4));
    XST((R(0)+0x8ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x1_, XLD((R(0)+0xcull), 4));
    XST((R(0)+0xcull), x1_, 4);
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b8480aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b84793; }
    goto L_1b8480c;
L_1b8480c:
    goto L_1b86492;
L_1b84811:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b8481a;
L_1b8481a:
    x4_ = XLDS((R(5)+0xb4ull), 4);
    R(0) = (R(7)+0x8ull);
    x5_ = XLDS((R(5)+0xb0ull), 4);
    R(1) = (R(6)+0x8ull);
    x6_ = XLDS((R(5)+0xacull), 4);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    x7_ = XLDS((R(5)+0xa8ull), 4);
    x8_ = XLDS((R(5)+0xa4ull), 4);
    x9_ = XLDS((R(5)+0xa0ull), 4);
    x10_ = XLDS((R(5)+0x74ull), 4);
    x11_ = XLDS((R(5)+0x70ull), 4);
    x12_ = XLDS((R(5)+0x6cull), 4);
    x13_ = XLDS((R(5)+0x68ull), 4);
    x14_ = XLDS((R(5)+0x64ull), 4);
    x15_ = XLDS((R(5)+0x60ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1b84880;
L_1b84880:
    x2_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x2_, XLD((R(1)+R(7)+0xfffffffffffffff8ull), 4));
    x0_ = XLDS((R(4)+0x64ull), 4);
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x2_, x0_);
    x3_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x0_ = XLDS((R(4)+0x6cull), 4);
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDSS(&x2_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    XST((R(1)+0xfffffffffffffff8ull), x2_, 4);
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x3_, XLD((R(1)+R(7)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x1_, XLD((R(0)), 4));
    x2_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    x_ADDSS(&x3_, XLD((R(1)+0xfffffffffffffffcull), 4));
    XST((R(1)+0xfffffffffffffffcull), x3_, 4);
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x2_, XLD((R(1)+R(7)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x1_, XLD((R(0)), 4));
    x3_ = XLDS((R(5)+0x20ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffecull), 4);
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xfffffffffffffff4ull), 4);
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(5)+0x28ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x24ull), 4);
    x_ADDSS(&x2_, XLD((R(1)), 4));
    XST((R(1)), x2_, 4);
    x2_ = x15_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x3_, XLD((R(1)+R(7)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x2cull), 4);
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS((R(5)+0x30ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x34ull), 4);
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    x0_ = x14_;
    x_ADDSS(&x3_, XLD((R(1)+0x4ull), 4));
    XST((R(1)+0x4ull), x3_, 4);
    x_MULSS(&x2_, XLD((R(1)+R(7)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x2_, x0_);
    x1_ = x13_;
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x3_ = x9_;
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_ADDSS(&x2_, XLD((R(1)+0x8ull), 4));
    XST((R(1)+0x8ull), x2_, 4);
    x_MULSS(&x3_, XLD((R(1)+R(7)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, XLD((R(1)+0xcull), 4));
    XST((R(1)+0xcull), x3_, 4);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b84a9cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b84880; }
    goto L_1b84aa2;
L_1b84aa2:
    goto L_1b86492;
L_1b84aa7:
    x14_ = XLDS((R(4)+0x64ull), 4);
    x3_ = XLDS((R(5)+0xa4ull), 4);
    x0_ = x14_;
    x4_ = XLDS((R(5)+0xa0ull), 4);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x5_ = XLDS((R(5)+0x64ull), 4);
    x8_ = XLDS((R(5)+0x60ull), 4);
    x9_ = XLDS((R(5)+0x24ull), 4);
    x10_ = XLDS((R(5)+0x20ull), 4);
    x11_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    x12_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x13_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    if (CC_AE(&F)) { goto L_1b84c84; }
    goto L_1b84af7;
L_1b84af7:
    x0_ = x13_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b84c84; }
    goto L_1b84b07;
L_1b84b07:
    x0_ = x12_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b84c84; }
    goto L_1b84b17;
L_1b84b17:
    x0_ = x11_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b84c84; }
    goto L_1b84b27;
L_1b84b27:
    x0_ = x10_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b84c84; }
    goto L_1b84b37;
L_1b84b37:
    x0_ = x9_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b84c84; }
    goto L_1b84b47;
L_1b84b47:
    x0_ = x8_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b84c84; }
    goto L_1b84b57;
L_1b84b57:
    x0_ = x5_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b84c84; }
    goto L_1b84b66;
L_1b84b66:
    x0_ = x4_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b84c84; }
    goto L_1b84b75;
L_1b84b75:
    x0_ = x3_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b84c84; }
    goto L_1b84b84;
L_1b84b84:
    x2_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x3_ = XLDS((R(4)+0x60ull), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b84c3e; }
    goto L_1b84b9d;
L_1b84b9d:
    goto L_1b84ba0;
L_1b84ba0:
    x0_ = x3_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x18ull), 4));
    XST((R(6)+0x18ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x1cull), 4));
    XST((R(6)+0x1cull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x30ull), 4));
    XST((R(6)+0x30ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x34ull), 4));
    XST((R(6)+0x34ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x48ull), 4));
    XST((R(6)+0x48ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x1cull), 4));
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0x4cull), 4));
    XST((R(6)+0x4cull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b84c38ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b84ba0; }
    goto L_1b84c3e;
L_1b84c3e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b84c48;
L_1b84c48:
    goto L_1b84c50;
L_1b84c50:
    x0_ = x3_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b84c7dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b84c50; }
    goto L_1b84c7f;
L_1b84c7f:
    goto L_1b86492;
L_1b84c84:
    x6_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x7_ = XLDS((R(4)+0x60ull), 4);
    if (CC_E(&F)) { goto L_1b84e5a; }
    goto L_1b84c9a;
L_1b84c9a:
    goto L_1b84ca0;
L_1b84ca0:
    x1_ = x7_;
    x0_ = x14_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)), 4));
    XST((R(6)), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x13_;
    XST((R(6)), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x12_;
    XST((R(6)+0x4ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x10_;
    XST((R(6)+0x8ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x8_;
    XST((R(6)+0xcull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x10ull), 4));
    XST((R(6)+0x10ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x4_;
    XST((R(6)+0x10ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x14ull), 4));
    XST((R(6)+0x14ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x7_;
    XST((R(6)+0x14ull), x0_, 4);
    x0_ = x14_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x18ull), 4));
    XST((R(6)+0x18ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x13_;
    XST((R(6)+0x18ull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x1cull), 4));
    XST((R(6)+0x1cull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x12_;
    XST((R(6)+0x1cull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x20ull), 4));
    XST((R(6)+0x20ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x10_;
    XST((R(6)+0x20ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x24ull), 4));
    XST((R(6)+0x24ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x8_;
    XST((R(6)+0x24ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x0_ = x5_;
    x_ADDSS(&x1_, XLD((R(6)+0x28ull), 4));
    XST((R(6)+0x28ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x4_;
    XST((R(6)+0x28ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x2cull), 4));
    XST((R(6)+0x2cull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x0_, x1_);
    XST((R(6)+0x2cull), x0_, 4);
    { uint64_t a_ = R(6), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b84e54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b84ca0; }
    goto L_1b84e5a;
L_1b84e5a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b84e64;
L_1b84e64:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_1b84e70;
L_1b84e70:
    x1_ = x7_;
    x0_ = x14_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x2_ = x12_;
    x_ADDSS(&x1_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    XST((R(6)+0xfffffffffffffff8ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x13_;
    XST((R(6)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xfffffffffffffffcull), 4));
    XST((R(6)+0xfffffffffffffffcull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x10_;
    XST((R(6)+0xfffffffffffffffcull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_ADDSS(&x2_, XLD((R(6)), 4));
    XST((R(6)), x2_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x2_);
    XST((R(6)), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x8_;
    XST((R(6)+0x4ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x4_;
    XST((R(6)+0x8ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x0_, x1_);
    XST((R(6)+0xcull), x0_, 4);
    { uint64_t a_ = R(6), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b84f4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b84e70; }
    goto L_1b84f52;
L_1b84f52:
    goto L_1b86492;
L_1b84f57:
    x2_ = XLDS((R(5)+0xa0ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x3_ = XLDS((R(5)+0x60ull), 4);
    x4_ = XLDS((R(5)+0x20ull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x6_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x7_ = XLDS((R(4)+0x60ull), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b85149; }
    goto L_1b84f87;
L_1b84f87:
    goto L_1b84f90;
L_1b84f90:
    x0_ = x7_;
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x10ull), 4));
    XST((R(6)+0x10ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x14ull), 4));
    XST((R(6)+0x14ull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x18ull), 4));
    XST((R(6)+0x18ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x1cull), 4));
    XST((R(6)+0x1cull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x20ull), 4));
    XST((R(6)+0x20ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x24ull), 4));
    XST((R(6)+0x24ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x28ull), 4));
    XST((R(6)+0x28ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x2cull), 4));
    XST((R(6)+0x2cull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x30ull), 4));
    XST((R(6)+0x30ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x34ull), 4));
    XST((R(6)+0x34ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x38ull), 4));
    XST((R(6)+0x38ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x3cull), 4));
    XST((R(6)+0x3cull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x40ull), 4));
    XST((R(6)+0x40ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x44ull), 4));
    XST((R(6)+0x44ull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x48ull), 4));
    XST((R(6)+0x48ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4cull), 4));
    XST((R(6)+0x4cull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x1_ = x4_;
    x_ADDSS(&x0_, XLD((R(6)+0x50ull), 4));
    XST((R(6)+0x50ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x54ull), 4));
    XST((R(6)+0x54ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x58ull), 4));
    XST((R(6)+0x58ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0xcull), 4));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0x5cull), 4));
    XST((R(6)+0x5cull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b85143ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b84f90; }
    goto L_1b85149;
L_1b85149:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b85153;
L_1b85153:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_1b85160;
L_1b85160:
    x0_ = x7_;
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    XST((R(6)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xfffffffffffffffcull), 4));
    XST((R(6)+0xfffffffffffffffcull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b851d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b85160; }
    goto L_1b851d2;
L_1b851d2:
    goto L_1b86492;
L_1b851d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b85bdf; }
    goto L_1b851e1;
L_1b851e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b859b7; }
    goto L_1b851eb;
L_1b851eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b853c5; }
    goto L_1b851f5;
L_1b851f5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86472; }
    goto L_1b851fe;
L_1b851fe:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(13);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x1b8520cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b83ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b853b7; }
    goto L_1b85214;
L_1b85214:
    x4_ = XLDS((R(4)+0x60ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x5_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x6_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    x7_ = XLDS((R(5)+0x2cull), 4);
    x8_ = XLDS((R(5)+0x70ull), 4);
    x9_ = XLDS((R(5)+0xb4ull), 4);
    x10_ = XLDS((R(5)+0xf8ull), 4);
    x11_ = XLDS((R(5)+0x13cull), 4);
    XSTS((R(4)+0x38ull), x4_, 4);
    XSTS((R(4)+0x3cull), x5_, 4);
    XSTS((R(4)+0x40ull), x6_, 4);
    XSTS((R(4)+0x44ull), x7_, 4);
    x3_ = XLDS((R(4)+0x38ull), 16);
    XSTS((R(4)+0x48ull), x8_, 4);
    XSTS((R(4)+0x4cull), x9_, 4);
    XSTS((R(4)+0x50ull), x10_, 4);
    XSTS((R(4)+0x54ull), x11_, 4);
    x2_ = XLDS((R(4)+0x48ull), 16);
    if (CC_E(&F)) { goto L_1b85369; }
    goto L_1b85293;
L_1b85293:
    goto L_1b852a0;
L_1b852a0:
    x0_ = XLD((R(7)), 16);
    x1_ = x3_;
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(6)), 16);
    x_ADDPS(&x1_, x0_);
    XST((R(6)), x1_, 16);
    x0_ = XLD((R(6)+0x10ull), 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    XST((R(6)+0x10ull), x1_, 16);
    x_MULSS(&x0_, XLD((R(7)+0x20ull), 4));
    x1_ = x5_;
    x_ADDSS(&x0_, XLD((R(6)+0x20ull), 4));
    XST((R(6)+0x20ull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x1_, XLD((R(7)+0x24ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x24ull), 4));
    XST((R(6)+0x24ull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0x28ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x28ull), 4));
    XST((R(6)+0x28ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x1_, XLD((R(7)+0x2cull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x2cull), 4));
    XST((R(6)+0x2cull), x1_, 4);
    x1_ = x9_;
    x_MULSS(&x0_, XLD((R(7)+0x30ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x30ull), 4));
    XST((R(6)+0x30ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x1_, XLD((R(7)+0x34ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x34ull), 4));
    XST((R(6)+0x34ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x0_, XLD((R(7)+0x38ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x38ull), 4));
    XST((R(6)+0x38ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x3cull), 4));
    { uint64_t a_ = R(7), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0x3cull), 4));
    XST((R(6)+0x3cull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b85363ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b852a0; }
    goto L_1b85369;
L_1b85369:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b85373;
L_1b85373:
    goto L_1b85380;
L_1b85380:
    x0_ = XLD((R(7)), 16);
    x1_ = x3_;
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(6)), 16);
    x_ADDPS(&x1_, x0_);
    XST((R(6)), x1_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x0_ = XLD((R(6)+0x10ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    XST((R(6)+0x10ull), x1_, 16);
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b853b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b85380; }
    goto L_1b853b2;
L_1b853b2:
    goto L_1b86492;
L_1b853b7:
    R(9) = (uint32_t)(0x8ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b86478;
L_1b853c5:
    x0_ = XLDS((R(4)+0x64ull), 4);
    x3_ = XLDS((R(5)+0x124ull), 4);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    x4_ = XLDS((R(5)+0x120ull), 4);
    x5_ = XLDS((R(5)+0xe4ull), 4);
    x8_ = XLDS((R(5)+0xe0ull), 4);
    x9_ = XLDS((R(5)+0xa4ull), 4);
    x10_ = XLDS((R(5)+0xa0ull), 4);
    x11_ = XLDS((R(5)+0x64ull), 4);
    x12_ = XLDS((R(5)+0x60ull), 4);
    x13_ = XLDS((R(5)+0x24ull), 4);
    x14_ = XLDS((R(5)+0x20ull), 4);
    x15_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b8542d;
L_1b8542d:
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b8543e;
L_1b8543e:
    x0_ = x2_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b8544d;
L_1b8544d:
    x0_ = x15_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b8545d;
L_1b8545d:
    x0_ = x14_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b8546d;
L_1b8546d:
    x0_ = x13_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b8547d;
L_1b8547d:
    x0_ = x12_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b8548d;
L_1b8548d:
    x0_ = x11_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b8549d;
L_1b8549d:
    x0_ = x10_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b854ad;
L_1b854ad:
    x0_ = x9_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b854bd;
L_1b854bd:
    x0_ = x8_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b854cd;
L_1b854cd:
    x0_ = x5_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b854dc;
L_1b854dc:
    x0_ = x4_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b854eb;
L_1b854eb:
    x0_ = x3_;
    x_ANDPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b85604; }
    goto L_1b854fa;
L_1b854fa:
    x2_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x3_ = XLDS((R(4)+0x60ull), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b855be; }
    goto L_1b85513;
L_1b85513:
    goto L_1b85520;
L_1b85520:
    x0_ = x3_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x20ull), 4));
    XST((R(6)+0x20ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x24ull), 4));
    XST((R(6)+0x24ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x40ull), 4));
    XST((R(6)+0x40ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x14ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x44ull), 4));
    XST((R(6)+0x44ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x18ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x60ull), 4));
    XST((R(6)+0x60ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x1cull), 4));
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0x64ull), 4));
    XST((R(6)+0x64ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b855b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b85520; }
    goto L_1b855be;
L_1b855be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b855c8;
L_1b855c8:
    goto L_1b855d0;
L_1b855d0:
    x0_ = x3_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b855fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b855d0; }
    goto L_1b855ff;
L_1b855ff:
    goto L_1b86492;
L_1b85604:
    x0_ = XLDS((R(4)+0x60ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x6_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x7_ = XLDS((R(4)+0x64ull), 4);
    if (CC_E(&F)) { goto L_1b85873; }
    goto L_1b85620;
L_1b85620:
    x1_ = x0_;
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)), 4));
    XST((R(6)), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x6_;
    XST((R(6)), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    x0_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x2_;
    XST((R(6)+0x4ull), x0_, 4);
    x0_ = x15_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x14_;
    XST((R(6)+0x8ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x12_;
    XST((R(6)+0xcull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x10ull), 4));
    XST((R(6)+0x10ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x10_;
    XST((R(6)+0x10ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x14ull), 4));
    XST((R(6)+0x14ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x8_;
    XST((R(6)+0x14ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x18ull), 4));
    XST((R(6)+0x18ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x4_;
    XST((R(6)+0x18ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x1cull), 4));
    XST((R(6)+0x1cull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 4);
    XST((R(6)+0x1cull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x20ull), 4));
    XST((R(6)+0x20ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x6_;
    XST((R(6)+0x20ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x0_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0x24ull), 4));
    XST((R(6)+0x24ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x2_;
    XST((R(6)+0x24ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x0_ = x15_;
    x_ADDSS(&x1_, XLD((R(6)+0x28ull), 4));
    XST((R(6)+0x28ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x14_;
    XST((R(6)+0x28ull), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x2cull), 4));
    XST((R(6)+0x2cull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x12_;
    XST((R(6)+0x2cull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x30ull), 4));
    XST((R(6)+0x30ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x10_;
    XST((R(6)+0x30ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x34ull), 4));
    XST((R(6)+0x34ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x8_;
    XST((R(6)+0x34ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x38ull), 4));
    XST((R(6)+0x38ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x4_;
    XST((R(6)+0x38ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x3cull), 4));
    XST((R(6)+0x3cull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x0_, x1_);
    XST((R(6)+0x3cull), x0_, 4);
    { uint64_t a_ = R(6), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x0_ = XLDS((R(4)+0x60ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b8586dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b85620; }
    goto L_1b85873;
L_1b85873:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b8587d;
L_1b8587d:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_1b85881;
L_1b85881:
    x1_ = x0_;
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    XST((R(6)+0xfffffffffffffff8ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x6_;
    XST((R(6)+0xfffffffffffffff8ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    x0_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0xfffffffffffffffcull), 4));
    XST((R(6)+0xfffffffffffffffcull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x14_;
    XST((R(6)+0xfffffffffffffffcull), x0_, 4);
    x0_ = x15_;
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_ADDSS(&x2_, XLD((R(6)), 4));
    XST((R(6)), x2_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    XST((R(6)), x0_, 4);
    x0_ = x13_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x12_;
    XST((R(6)+0x4ull), x0_, 4);
    x0_ = x11_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x10_;
    XST((R(6)+0x8ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x8_;
    XST((R(6)+0xcull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x10ull), 4));
    XST((R(6)+0x10ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = x4_;
    XST((R(6)+0x10ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x14ull), 4));
    XST((R(6)+0x14ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x0_, x1_);
    XST((R(6)+0x14ull), x0_, 4);
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x0_ = XLDS((R(4)+0x60ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b859acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b85881; }
    goto L_1b859b2;
L_1b859b2:
    goto L_1b86492;
L_1b859b7:
    x2_ = XLDS((R(5)+0x120ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x3_ = XLDS((R(5)+0xe0ull), 4);
    x4_ = XLDS((R(5)+0xa0ull), 4);
    x5_ = XLDS((R(5)+0x60ull), 4);
    x6_ = XLDS((R(5)+0x20ull), 4);
    x7_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x8_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x9_ = XLDS((R(4)+0x60ull), 4);
    if (CC_E(&F)) { goto L_1b85b2b; }
    goto L_1b859f6;
L_1b859f6:
    goto L_1b85a00;
L_1b85a00:
    x0_ = x9_;
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x10ull), 4));
    XST((R(6)+0x10ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x14ull), 4));
    XST((R(6)+0x14ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x18ull), 4));
    XST((R(6)+0x18ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x1cull), 4));
    XST((R(6)+0x1cull), x1_, 4);
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x20ull), 4));
    XST((R(6)+0x20ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x24ull), 4));
    XST((R(6)+0x24ull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x28ull), 4));
    XST((R(6)+0x28ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x2cull), 4));
    XST((R(6)+0x2cull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x30ull), 4));
    XST((R(6)+0x30ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x34ull), 4));
    XST((R(6)+0x34ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x38ull), 4));
    XST((R(6)+0x38ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0x3cull), 4));
    XST((R(6)+0x3cull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b85b25ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b85a00; }
    goto L_1b85b2b;
L_1b85b2b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b85b35;
L_1b85b35:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_1b85b40;
L_1b85b40:
    x0_ = x9_;
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    XST((R(6)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xfffffffffffffffcull), 4));
    XST((R(6)+0xfffffffffffffffcull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x1_ = x4_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x10ull), 4));
    XST((R(6)+0x10ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0x14ull), 4));
    XST((R(6)+0x14ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b85bd4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b85b40; }
    goto L_1b85bda;
L_1b85bda:
    goto L_1b86492;
L_1b85bdf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b85fef; }
    goto L_1b85be9;
L_1b85be9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b85f24; }
    goto L_1b85bf3;
L_1b85bf3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b85d0d; }
    goto L_1b85bfd;
L_1b85bfd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86472; }
    goto L_1b85c06;
L_1b85c06:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(13);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x1b85c14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b83ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b85cff; }
    goto L_1b85c1c;
L_1b85c1c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b85c25;
L_1b85c25:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1b85c30;
L_1b85c30:
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffffa4ull);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(6)+0x4ull);
    R(8) = (uint32_t)(0x2ull);
    goto L_1b85c50;
L_1b85c50:
    x0_ = XLD((R(2)+R(0)+0xfffffffffffffffcull), 4);
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffbcull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    XST((R(0)+0xfffffffffffffffcull), x0_, 4);
    x1_ = XLD((R(2)+R(0)), 4);
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_ADDSS(&x1_, XLD((R(0)), 4));
    XST((R(0)), x1_, 4);
    x0_ = XLD((R(2)+R(0)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x44ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x4ull), 4));
    XST((R(0)+0x4ull), x0_, 4);
    x1_ = XLD((R(2)+R(0)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x88ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x8ull), 4));
    XST((R(0)+0x8ull), x1_, 4);
    x0_ = XLD((R(2)+R(0)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(1)+0xccull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0xcull), 4));
    XST((R(0)+0xcull), x0_, 4);
    x1_ = XLD((R(2)+R(0)+0x10ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x110ull), 4));
    { uint64_t a_ = R(1), b_ = 0x198ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x1_, XLD((R(0)+0x10ull), 4));
    XST((R(0)+0x10ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b85ce2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b85c50; }
    goto L_1b85ce8;
L_1b85ce8:
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b85cf4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b85c30; }
    goto L_1b85cfa;
L_1b85cfa:
    goto L_1b86492;
L_1b85cff:
    R(9) = (uint32_t)(0xcull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b86478;
L_1b85d0d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b85d16;
L_1b85d16:
    x3_ = XLDS((R(5)+0x224ull), 4);
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x4_ = XLDS((R(5)+0x220ull), 4);
    x5_ = XLDS((R(5)+0x1e4ull), 4);
    x6_ = XLDS((R(5)+0x1e0ull), 4);
    x7_ = XLDS((R(5)+0x1a4ull), 4);
    x8_ = XLDS((R(5)+0x1a0ull), 4);
    x9_ = XLDS((R(5)+0x164ull), 4);
    x10_ = XLDS((R(5)+0x160ull), 4);
    x11_ = XLDS((R(5)+0x124ull), 4);
    x12_ = XLDS((R(5)+0x120ull), 4);
    x13_ = XLDS((R(5)+0xe4ull), 4);
    x14_ = XLDS((R(5)+0xe0ull), 4);
    x15_ = XLDS((R(5)+0xa4ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1b85d90;
L_1b85d90:
    x1_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    x0_ = XLDS((R(4)+0x64ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    XST((R(6)+0xfffffffffffffff8ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)), 4));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    x_ADDSS(&x2_, XLD((R(6)+0xfffffffffffffffcull), 4));
    XST((R(6)+0xfffffffffffffffcull), x2_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)), 4));
    x2_ = XLDS((R(5)+0x20ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x24ull), 4);
    x_ADDSS(&x1_, XLD((R(6)), 4));
    XST((R(6)), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)), 4));
    x1_ = XLDS((R(5)+0x60ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x64ull), 4);
    x_ADDSS(&x2_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x2_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)), 4));
    x2_ = XLDS((R(5)+0xa0ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = x15_;
    x_ADDSS(&x1_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x1_, 4);
    x1_ = x14_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_ADDSS(&x2_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x2_, 4);
    x2_ = x12_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_ADDSS(&x1_, XLD((R(6)+0x10ull), 4));
    XST((R(6)+0x10ull), x1_, 4);
    x1_ = x10_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x2_, XLD((R(6)+0x14ull), 4));
    XST((R(6)+0x14ull), x2_, 4);
    x2_ = x8_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x7_;
    x_ADDSS(&x1_, XLD((R(6)+0x18ull), 4));
    XST((R(6)+0x18ull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_ADDSS(&x2_, XLD((R(6)+0x1cull), 4));
    XST((R(6)+0x1cull), x2_, 4);
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x3_;
    x_ADDSS(&x1_, XLD((R(6)+0x20ull), 4));
    XST((R(6)+0x20ull), x1_, 4);
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x2_, XLD((R(6)+0x24ull), 4));
    XST((R(6)+0x24ull), x2_, 4);
    { uint64_t a_ = R(6), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b85f19ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b85d90; }
    goto L_1b85f1f;
L_1b85f1f:
    goto L_1b86492;
L_1b85f24:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b85f2d;
L_1b85f2d:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1b85f40;
L_1b85f40:
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (uint32_t)(0x2ull);
    goto L_1b85f50;
L_1b85f50:
    x0_ = XLD((R(0)+0xffffffffffffffc0ull), 4);
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    XST((R(6)+0xfffffffffffffff8ull), x0_, 4);
    x1_ = XLD((R(7)), 4);
    x_MULSS(&x1_, XLD((R(0)), 4));
    x0_ = XLD((R(0)+0x40ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0xfffffffffffffffcull), 4));
    XST((R(6)+0xfffffffffffffffcull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)), 4));
    x1_ = XLD((R(0)+0x80ull), 4);
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    x0_ = XLD((R(0)+0xc0ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)), 4));
    x1_ = XLD((R(0)+0x100ull), 4);
    { uint64_t a_ = R(0), b_ = 0x180ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x0_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b85fd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b85f50; }
    goto L_1b85fdc;
L_1b85fdc:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b85fe4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b85f40; }
    goto L_1b85fea;
L_1b85fea:
    goto L_1b86492;
L_1b85fef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86472; }
    goto L_1b85ff9;
L_1b85ff9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b863a2; }
    goto L_1b86003;
L_1b86003:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b86135; }
    goto L_1b8600d;
L_1b8600d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86472; }
    goto L_1b86016;
L_1b86016:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(13);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x1b86024ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b83ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86127; }
    goto L_1b8602c;
L_1b8602c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b86035;
L_1b86035:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1b86040;
L_1b86040:
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffffa4ull);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(6)+0x4ull);
    R(8) = (uint32_t)(0x2ull);
    goto L_1b86060;
L_1b86060:
    x0_ = XLD((R(2)+R(0)+0xfffffffffffffffcull), 4);
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffbcull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    XST((R(0)+0xfffffffffffffffcull), x0_, 4);
    x1_ = XLD((R(2)+R(0)), 4);
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_ADDSS(&x1_, XLD((R(0)), 4));
    XST((R(0)), x1_, 4);
    x0_ = XLD((R(2)+R(0)+0x4ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x44ull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0x4ull), 4));
    XST((R(0)+0x4ull), x0_, 4);
    x1_ = XLD((R(2)+R(0)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x88ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x8ull), 4));
    XST((R(0)+0x8ull), x1_, 4);
    x0_ = XLD((R(2)+R(0)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(1)+0xccull), 4));
    x_ADDSS(&x0_, XLD((R(0)+0xcull), 4));
    XST((R(0)+0xcull), x0_, 4);
    x1_ = XLD((R(2)+R(0)+0x10ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x110ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x10ull), 4));
    XST((R(0)+0x10ull), x1_, 4);
    x0_ = XLD((R(2)+R(0)+0x14ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x154ull), 4));
    { uint64_t a_ = R(1), b_ = 0x1dcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x0_, XLD((R(0)+0x14ull), 4));
    XST((R(0)+0x14ull), x0_, 4);
    { uint64_t a_ = R(0), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b8610aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b86060; }
    goto L_1b86110;
L_1b86110:
    { uint64_t a_ = R(7), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b8611cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b86040; }
    goto L_1b86122;
L_1b86122:
    goto L_1b86492;
L_1b86127:
    R(9) = (uint32_t)(0xeull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1b86478;
L_1b86135:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b8613e;
L_1b8613e:
    x3_ = XLDS((R(5)+0x2a4ull), 4);
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x4_ = XLDS((R(5)+0x2a0ull), 4);
    x5_ = XLDS((R(5)+0x264ull), 4);
    x6_ = XLDS((R(5)+0x260ull), 4);
    x7_ = XLDS((R(5)+0x224ull), 4);
    x8_ = XLDS((R(5)+0x220ull), 4);
    x9_ = XLDS((R(5)+0x1e4ull), 4);
    x10_ = XLDS((R(5)+0x1e0ull), 4);
    x11_ = XLDS((R(5)+0x1a4ull), 4);
    x12_ = XLDS((R(5)+0x1a0ull), 4);
    x13_ = XLDS((R(5)+0x164ull), 4);
    x14_ = XLDS((R(5)+0x160ull), 4);
    x15_ = XLDS((R(5)+0x124ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1b861c0;
L_1b861c0:
    x1_ = XLDS((R(4)+0x60ull), 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    x0_ = XLDS((R(4)+0x64ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x2_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    XST((R(6)+0xfffffffffffffff8ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)), 4));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    x_ADDSS(&x2_, XLD((R(6)+0xfffffffffffffffcull), 4));
    XST((R(6)+0xfffffffffffffffcull), x2_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)), 4));
    x2_ = XLDS((R(5)+0x20ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x24ull), 4);
    x_ADDSS(&x1_, XLD((R(6)), 4));
    XST((R(6)), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)), 4));
    x1_ = XLDS((R(5)+0x60ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x64ull), 4);
    x_ADDSS(&x2_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x2_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)), 4));
    x2_ = XLDS((R(5)+0xa0ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xa4ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)), 4));
    x1_ = XLDS((R(5)+0xe0ull), 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xe4ull), 4);
    x_ADDSS(&x2_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x2_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)), 4));
    x2_ = XLDS((R(5)+0x120ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = x15_;
    x_ADDSS(&x1_, XLD((R(6)+0x10ull), 4));
    XST((R(6)+0x10ull), x1_, 4);
    x1_ = x14_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_ADDSS(&x2_, XLD((R(6)+0x14ull), 4));
    XST((R(6)+0x14ull), x2_, 4);
    x2_ = x12_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_ADDSS(&x1_, XLD((R(6)+0x18ull), 4));
    XST((R(6)+0x18ull), x1_, 4);
    x1_ = x10_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x2_, XLD((R(6)+0x1cull), 4));
    XST((R(6)+0x1cull), x2_, 4);
    x2_ = x8_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x7_;
    x_ADDSS(&x1_, XLD((R(6)+0x20ull), 4));
    XST((R(6)+0x20ull), x1_, 4);
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x2_, x0_);
    x1_ = x6_;
    x0_ = x5_;
    x_ADDSS(&x2_, XLD((R(6)+0x24ull), 4));
    XST((R(6)+0x24ull), x2_, 4);
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = x3_;
    x_ADDSS(&x1_, XLD((R(6)+0x28ull), 4));
    XST((R(6)+0x28ull), x1_, 4);
    x_MULSS(&x2_, XLD((R(7)), 4));
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, XLD((R(6)+0x2cull), 4));
    XST((R(6)+0x2cull), x2_, 4);
    { uint64_t a_ = R(6), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b86397ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b861c0; }
    goto L_1b8639d;
L_1b8639d:
    goto L_1b86492;
L_1b863a2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b86492; }
    goto L_1b863ab;
L_1b863ab:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1b863b2;
L_1b863b2:
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (uint32_t)(0x2ull);
    goto L_1b863c0;
L_1b863c0:
    x0_ = XLD((R(0)+0xffffffffffffffc0ull), 4);
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0xfffffffffffffff8ull), 4));
    XST((R(6)+0xfffffffffffffff8ull), x0_, 4);
    x1_ = XLD((R(7)), 4);
    x_MULSS(&x1_, XLD((R(0)), 4));
    x0_ = XLD((R(0)+0x40ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0xfffffffffffffffcull), 4));
    XST((R(6)+0xfffffffffffffffcull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)), 4));
    x1_ = XLD((R(0)+0x80ull), 4);
    x_ADDSS(&x0_, XLD((R(6)), 4));
    XST((R(6)), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    x0_ = XLD((R(0)+0xc0ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    XST((R(6)+0x4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)), 4));
    x1_ = XLD((R(0)+0x100ull), 4);
    x_ADDSS(&x0_, XLD((R(6)+0x8ull), 4));
    XST((R(6)+0x8ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    x0_ = XLD((R(0)+0x140ull), 4);
    { uint64_t a_ = R(0), b_ = 0x1c0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)+0xcull), 4));
    XST((R(6)+0xcull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x10ull), 4));
    XST((R(6)+0x10ull), x0_, 4);
    { uint64_t a_ = R(6), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b8645cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b863c0; }
    goto L_1b86462;
L_1b86462:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b8646aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b863b2; }
    goto L_1b86470;
L_1b86470:
    goto L_1b86492;
L_1b86472:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1b86478;
L_1b86478:
    R(0) = (R(4)+0x60ull);
    R(2) = R(7);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1b86492ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b876b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1b86492;
L_1b86492:
    x15_ = XLDS((R(4)+0x460ull), 16);
    x14_ = XLDS((R(4)+0x470ull), 16);
    x13_ = XLDS((R(4)+0x480ull), 16);
    x12_ = XLDS((R(4)+0x490ull), 16);
    x11_ = XLDS((R(4)+0x4a0ull), 16);
    x10_ = XLDS((R(4)+0x4b0ull), 16);
    x9_ = XLDS((R(4)+0x4c0ull), 16);
    x8_ = XLDS((R(4)+0x4d0ull), 16);
    goto L_1b864da;
L_1b864da:
    x6_ = XLDS((R(4)+0x4f0ull), 16);
    x7_ = XLDS((R(4)+0x4e0ull), 16);
    goto L_1b864ea;
L_1b864ea:
    R(14) = LDS64((R(4)+0x508ull));
    R(3) = LDS64((R(4)+0x540ull));
    R(15) = LDS64((R(4)+0x500ull));
    goto L_1b86502;
L_1b86502:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x510ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b86520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1b86520:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x10ull), R(5));
    R(3) = R(1);
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xfffffffffffffff0ull), R(12));
    R(5) = R(2);
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    R(15) = R(8);
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b867f2; }
    goto L_1b8654f;
L_1b8654f:
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x60ull)));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    ST64((R(0)+0xffffffffffffffe8ull), R(13));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    R(0) = R(9);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)), R(0));
    STS64((R(4)+0x40ull), R(1));
    goto L_1b86580;
L_1b86580:
    R(7) = R(11);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b867c8; }
    goto L_1b8658c;
L_1b8658c:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b86590;
L_1b86590:
    x4_ = XLD((R(5)), 4);
    x_XORPS(&x3_, x3_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(14) = R(13);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b867a3; }
    goto L_1b865a7;
L_1b865a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1b86671; }
    goto L_1b865b1;
L_1b865b1:
    R(8) = LD64((R(3)+R(7)*8+0xd0ull));
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(10) = LD64((R(3)+R(7)*8+0x150ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(10)+R(1)*4);
    R(11) = (R(8)+R(1)*4);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b865de; }
    goto L_1b865d5;
L_1b865d5:
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b86671; }
    goto L_1b865de;
L_1b865de:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000007ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_1b865ef; }
    goto L_1b865e8;
L_1b865e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffff8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1b865ef;
L_1b865ef:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(8)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    x_XORPS(&x2_, x2_);
    { uint64_t b_ = R(8), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(8) = r_;
    }
    x3_ = x2_;
    R(6) = (R(8)+R(15));
    goto L_1b86610;
L_1b86610:
    x1_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    R(0) = (R(8)+R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = XLD((R(6)+R(1)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+R(1)+0xfffffffffffffff0ull), 16);
    R(0) = (R(8)+R(10));
    x_ADDPS(&x0_, x1_);
    XST((R(1)+0xfffffffffffffff0ull), x0_, 16);
    x1_ = XLD((R(1)), 16);
    x0_ = XLD((R(6)+R(1)), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(0)+R(1)), 16);
    x_ADDPS(&x0_, x1_);
    XST((R(1)), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b86658ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b86610; }
    goto L_1b8665a;
L_1b8665a:
    x_ADDPS(&x2_, x3_);
    x3_ = x2_;
    x3_.q[0] = x2_.q[1];
    x_ADDPS(&x3_, x2_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 245);
    x_ADDSS(&x3_, x0_);
    goto L_1b86671;
L_1b86671:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b867a3; }
    goto L_1b8667a;
L_1b8667a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1b86752; }
    goto L_1b86688;
L_1b86688:
    R(8) = LD64((R(3)+R(7)*8+0xd0ull));
    R(1) = (R(14)+0x1ull);
    R(10) = LD64((R(3)+R(7)*8+0x150ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(8)+R(1)*4);
    { uint64_t b_ = R(8), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (R(8)+R(15));
    R(2) = (uint32_t)((R(2)+R(0)*4));
    R(14) = (R(14)+R(0)*4);
    goto L_1b866c0;
L_1b866c0:
    x1_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    R(0) = (R(8)+R(1));
    x2_ = XLD((R(1)+0x4ull), 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(11)+R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x1_, XLD((R(0)+R(10)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x3_, x0_);
    XST((R(1)+0xfffffffffffffffcull), x1_, 4);
    x1_ = XLD((R(1)), 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(11)+R(1)), 4));
    x_ADDSS(&x1_, XLD((R(0)+R(10)), 4));
    R(0) = (R(8)+R(1));
    x_ADDSS(&x3_, x0_);
    x0_ = x2_;
    XST((R(1)), x1_, 4);
    x_MULSS(&x0_, XLD((R(11)+R(1)+0x4ull), 4));
    x1_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x2_, XLD((R(0)+R(10)+0x4ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x1_;
    R(0) = (R(8)+R(1));
    XST((R(1)+0x4ull), x2_, 4);
    x_MULSS(&x0_, XLD((R(11)+R(1)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+R(10)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    XST((R(1)+0x8ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b8674cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b866c0; }
    goto L_1b86752;
L_1b86752:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b867a3; }
    goto L_1b86757;
L_1b86757:
    R(8) = LD64((R(3)+R(7)*8+0xd0ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(10) = LD64((R(3)+R(7)*8+0x150ull));
    R(1) = (R(8)+R(14)*4);
    { uint64_t b_ = R(8), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (R(8)+R(15));
    goto L_1b8677a;
L_1b8677a:
    x1_ = XLD((R(1)), 4);
    R(0) = (R(8)+R(1));
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(11)+R(1)), 4));
    x_ADDSS(&x1_, XLD((R(0)+R(10)), 4));
    x_ADDSS(&x3_, x0_);
    XST((R(1)), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b867a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b8677a; }
    goto L_1b867a3;
L_1b867a3:
    x_ADDSS(&x4_, x3_);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    XST((R(5)), x4_, 4);
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b867b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b86590; }
    goto L_1b867bc;
L_1b867bc:
    R(13) = LDS64((R(4)+0x40ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LDS64((R(4)));
    goto L_1b867c8;
L_1b867c8:
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x40ull), R(13));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b867d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b86580; }
    goto L_1b867da;
L_1b867da:
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(14) = LDS64((R(4)+0x18ull));
    R(13) = LDS64((R(4)+0x20ull));
    R(7) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x50ull));
    goto L_1b867f2;
L_1b867f2:
    { uint64_t a_ = LD16((R(3)+0x1e0ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    ST16((R(3)+0x1e0ull), r_);
    }
    R(15) = LDS64((R(4)+0x10ull));
    R(12) = LDS64((R(4)+0x28ull));
    R(5) = LDS64((R(4)+0x48ull));
    if (CC_NE(&F)) { goto L_1b86871; }
    goto L_1b8680a;
L_1b8680a:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LD16((R(3)+0x48ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b86871; }
    goto L_1b86814;
L_1b86814:
    R(9) = R(11);
    goto L_1b86820;
L_1b86820:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LD16((R(3)+0x4aull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b86861; }
    goto L_1b8682a;
L_1b8682a:
    R(1) = LD64((R(9)+R(3)+0xd0ull));
    R(8) = LD64((R(9)+R(3)+0x50ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1b86840;
L_1b86840:
    x0_ = XLD((R(8)+R(1)), 4);
    R(1) = (R(1)+0x4ull);
    x_MULSS(&x0_, XLD((R(3)+0x1e4ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(1)+0xfffffffffffffffcull), x0_, 4);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(3)+0x4aull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b8685full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b86840; }
    goto L_1b86861;
L_1b86861:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(3)+0x48ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b8686full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b86820; }
    goto L_1b86871;
L_1b86871:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1b86880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1b86880:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(2) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    R(0) = (uint32_t)(LD16((R(1)+0x4aull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86940; }
    goto L_1b868ba;
L_1b868ba:
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(1)+0x48ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b86cb3; }
    goto L_1b868c5;
L_1b868c5:
    x2_ = XLDS(0x1f6ffe0ull, 4);
    R(8) = (R(1)+0xd0ull);
    x3_ = XLDS(0x1f6d968ull, 4);
    goto L_1b868e0;
L_1b868e0:
    R(0) = LD64((R(8)+0xffffffffffffff80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x1_ = XLD((R(2)+0x1e4ull), 4);
    R(1) = LD64((R(8)));
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x4ull), 4));
    R(0) = LD64((R(8)+0x80ull));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SUBSS(&x0_, XLD((R(1)), 4));
    x_SUBSS(&x1_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    XST((R(0)), x0_, 4);
    x_ANDPS(&x0_, x2_);
    XST((R(0)+0x4ull), x1_, 4);
    x_ANDPS(&x1_, x2_);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+0x48ull))));
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x10_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1b86939ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1b868e0; }
    goto L_1b8693b;
L_1b8693b:
    goto L_1b86c9d;
L_1b86940:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86a60; }
    goto L_1b8694a;
L_1b8694a:
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(1)+0x48ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b86cb3; }
    goto L_1b86955;
L_1b86955:
    x8_ = XLDS(0x1f6ffe0ull, 4);
    R(8) = (R(1)+0xd0ull);
    x9_ = XLDS(0x1f6d968ull, 4);
    goto L_1b86970;
L_1b86970:
    R(0) = LD64((R(8)+0xffffffffffffff80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x7_ = XLD((R(2)+0x1e4ull), 4);
    R(1) = LD64((R(8)));
    x2_ = x7_;
    x5_ = x7_;
    x6_ = x7_;
    x_MULSS(&x6_, XLD((R(0)+0x4ull), 4));
    x4_ = x7_;
    x_MULSS(&x2_, XLD((R(0)+0x10ull), 4));
    x3_ = x7_;
    x_SUBSS(&x6_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(0)), 4));
    x_MULSS(&x4_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x7_, XLD((R(0)+0x14ull), 4));
    R(0) = LD64((R(8)+0x80ull));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SUBSS(&x2_, XLD((R(1)+0x10ull), 4));
    x_SUBSS(&x5_, XLD((R(1)), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x3_, XLD((R(1)+0xcull), 4));
    x_SUBSS(&x7_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x6_, x9_);
    x_MULSS(&x5_, x9_);
    XSTS((R(4)+0x4ull), x6_, 4);
    x_ANDPS(&x6_, x8_);
    x_MULSS(&x4_, x9_);
    XSTS((R(4)), x5_, 4);
    x_ANDPS(&x5_, x8_);
    x_ADDSS(&x6_, x5_);
    x_MULSS(&x3_, x9_);
    XSTS((R(4)+0x8ull), x4_, 4);
    x_ANDPS(&x4_, x8_);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x6_, x4_);
    XSTS((R(4)+0xcull), x3_, 4);
    x_MULSS(&x7_, x9_);
    x_ANDPS(&x3_, x8_);
    x0_ = XLDS((R(4)), 16);
    x_ADDSS(&x6_, x3_);
    x1_ = x2_;
    x_UNPCKLPS(&x1_, x7_);
    x_ANDPS(&x2_, x8_);
    XST((R(0)), x0_, 16);
    x_ANDPS(&x7_, x8_);
    XST((R(0)+0x10ull), x1_, 8);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+0x48ull))));
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x10_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1b86a55ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1b86970; }
    goto L_1b86a5b;
L_1b86a5b:
    goto L_1b86c9d;
L_1b86a60:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86bfb; }
    goto L_1b86a6a;
L_1b86a6a:
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(1)+0x48ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b86cb3; }
    goto L_1b86a75;
L_1b86a75:
    XSTS((R(4)+0x30ull), x11_, 16);
    R(8) = (R(1)+0xd0ull);
    x11_ = XLDS(0x1f6ffe0ull, 4);
    XSTS((R(4)+0x20ull), x12_, 16);
    x12_ = XLDS(0x1f6d968ull, 4);
    goto L_1b86aa0;
L_1b86aa0:
    R(0) = LD64((R(8)+0xffffffffffffff80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x9_ = XLD((R(2)+0x1e4ull), 4);
    R(1) = LD64((R(8)));
    x7_ = x9_;
    x8_ = x9_;
    x6_ = x9_;
    x_MULSS(&x8_, XLD((R(0)+0x4ull), 4));
    x5_ = x9_;
    x_MULSS(&x7_, XLD((R(0)), 4));
    x4_ = x9_;
    x_MULSS(&x6_, XLD((R(0)+0x8ull), 4));
    x3_ = x9_;
    x_SUBSS(&x8_, XLD((R(1)+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0xcull), 4));
    x2_ = x9_;
    x_MULSS(&x4_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x9_, XLD((R(0)+0x1cull), 4));
    R(0) = LD64((R(8)+0x80ull));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SUBSS(&x7_, XLD((R(1)), 4));
    x_SUBSS(&x6_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x5_, XLD((R(1)+0xcull), 4));
    x_SUBSS(&x4_, XLD((R(1)+0x10ull), 4));
    x_SUBSS(&x3_, XLD((R(1)+0x14ull), 4));
    x_SUBSS(&x2_, XLD((R(1)+0x18ull), 4));
    x_SUBSS(&x9_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x8_, x12_);
    x_MULSS(&x7_, x12_);
    XSTS((R(4)+0x4ull), x8_, 4);
    x_ANDPS(&x8_, x11_);
    x_MULSS(&x6_, x12_);
    XSTS((R(4)), x7_, 4);
    x_ANDPS(&x7_, x11_);
    x_ADDSS(&x8_, x7_);
    x_MULSS(&x5_, x12_);
    XSTS((R(4)+0x8ull), x6_, 4);
    x_ANDPS(&x6_, x11_);
    x_MULSS(&x4_, x12_);
    x_ADDSS(&x8_, x6_);
    XSTS((R(4)+0xcull), x5_, 4);
    x_MULSS(&x3_, x12_);
    x_ANDPS(&x5_, x11_);
    x0_ = XLDS((R(4)), 16);
    x_ADDSS(&x8_, x5_);
    XSTS((R(4)+0x10ull), x4_, 4);
    XSTS((R(4)+0x14ull), x3_, 4);
    x_ANDPS(&x4_, x11_);
    x_MULSS(&x2_, x12_);
    x_ANDPS(&x3_, x11_);
    x_MULSS(&x9_, x12_);
    x_ADDSS(&x8_, x4_);
    XSTS((R(4)+0x18ull), x2_, 4);
    XST((R(0)), x0_, 16);
    XSTS((R(4)+0x1cull), x9_, 4);
    x_ANDPS(&x2_, x11_);
    x1_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x8_, x3_);
    x_ANDPS(&x9_, x11_);
    XST((R(0)+0x10ull), x1_, 16);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+0x48ull))));
    x_ADDSS(&x8_, x2_);
    x_ADDSS(&x8_, x9_);
    x_ADDSS(&x10_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1b86be4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1b86aa0; }
    goto L_1b86bea;
L_1b86bea:
    x12_ = XLDS((R(4)+0x20ull), 16);
    x11_ = XLDS((R(4)+0x30ull), 16);
    goto L_1b86c9d;
L_1b86bfb:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(1)+0x48ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b86cb3; }
    goto L_1b86c09;
L_1b86c09:
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x3_ = XLDS(0x1f6d968ull, 4);
    STS64((R(4)+0xa0ull), R(3));
    R(3) = R(9);
    goto L_1b86c24;
L_1b86c24:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(2)+0x4aull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b86c87; }
    goto L_1b86c2e;
L_1b86c2e:
    R(1) = LD64((R(3)+R(2)+0xd0ull));
    R(10) = LD64((R(3)+R(2)+0x50ull));
    R(11) = LD64((R(3)+R(2)+0x150ull));
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_1b86c50;
L_1b86c50:
    x1_ = XLD((R(10)+R(1)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, XLD((R(2)+0x1e4ull), 4));
    x_SUBSS(&x1_, XLD((R(1)), 4));
    x_MULSS(&x1_, x3_);
    XST((R(11)+R(1)), x1_, 4);
    x0_ = x1_;
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+0x4aull))));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ANDPS(&x0_, x2_);
    x_ADDSS(&x10_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1b86c85ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1b86c50; }
    goto L_1b86c87;
L_1b86c87:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+0x48ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1b86c93ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1b86c24; }
    goto L_1b86c95;
L_1b86c95:
    R(3) = LDS64((R(4)+0xa0ull));
    goto L_1b86c9d;
L_1b86c9d:
    rt_ucomi(&F, x10_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_1b86cb3; }
    goto L_1b86ca7;
L_1b86ca7:
    R(0) = (uint32_t)(0x40ull);
    ST16((R(2)+0x1e0ull), (uint64_t)(uint16_t)R(0));
    goto L_1b86cb3;
L_1b86cb3:
    x6_ = XLDS((R(4)+0x80ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1b86ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1b86ce0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x1e4ull), 0x3f800000ull);
    R(8) = R(1);
    ST64((R(1)+0x1f0ull), R(7));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST16((R(1)+0x1e0ull), (uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = LD16((R(1)+0x48ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b86d68; }
    goto L_1b86d0f;
L_1b86d0f:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1b86d12;
L_1b86d12:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = LD16((R(8)+0x4aull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b86d59; }
    goto L_1b86d1b;
L_1b86d1b:
    R(1) = LD64((R(11)+R(8)+0xd0ull));
    R(9) = LD64((R(11)+R(8)+0x50ull));
    R(10) = LD64((R(11)+R(8)+0x150ull));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_1b86d40;
L_1b86d40:
    ST32((R(9)+R(1)), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(7));
    ST32((R(10)+R(1)), (uint64_t)(uint32_t)R(7));
    R(1) = (R(1)+0x4ull);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x4aull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1b86d57ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1b86d40; }
    goto L_1b86d59;
L_1b86d59:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+0x48ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1b86d66ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1b86d12; }
    goto L_1b86d68;
L_1b86d68:
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(8)+0x1e2ull), (uint64_t)(uint16_t)R(7));
    R(7) = LDS64((R(4)+0x10ull));
    ST32((R(8)+0x1e8ull), 0x3f800000ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1b86d90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1b86d90:
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(11) = R(2);
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(10) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86db5; }
    goto L_1b86da9;
L_1b86da9:
    R(0) = (uint32_t)((R(2)+0x25ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1b86db5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86dc5; }
    goto L_1b86dba;
L_1b86dba:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1b86dc5:
    R(0) = (uint32_t)(LD16((R(1)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86ed2; }
    goto L_1b86dd3;
L_1b86dd3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b86ed2; }
    goto L_1b86ddd;
L_1b86ddd:
    R(0) = (uint32_t)(LD32((R(2))));
    R(1) = LD64((R(1)+0x50ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86e35; }
    goto L_1b86dee;
L_1b86dee:
    R(1) = LD64((R(10)+0x58ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x60ull));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x70ull));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x78ull));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x80ull));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x88ull));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1b87051;
L_1b86e35:
    R(1) = LD64((R(10)+0x50ull));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x58ull));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x58ull));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x60ull));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x60ull));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x70ull));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x70ull));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x78ull));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x78ull));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x80ull));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x80ull));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x88ull));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x88ull));
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1b87051;
L_1b86ed2:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86f91; }
    goto L_1b86edc;
L_1b86edc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b86f91; }
    goto L_1b86ee6;
L_1b86ee6:
    R(0) = (uint32_t)(LD32((R(2))));
    R(1) = LD64((R(1)+0x50ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b86f26; }
    goto L_1b86ef7;
L_1b86ef7:
    R(1) = LD64((R(10)+0x58ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x60ull));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x70ull));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x78ull));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1b87051;
L_1b86f26:
    R(1) = LD64((R(10)+0x50ull));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x58ull));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x58ull));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x60ull));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x60ull));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x68ull));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x70ull));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x70ull));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x78ull));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+0x78ull));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1b87051;
L_1b86f91:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(5));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b8704c; }
    goto L_1b86fa3;
L_1b86fa3:
    STS64((R(4)+0x50ull), R(3));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x60ull), R(6));
    STS64((R(4)+0x30ull), R(7));
    STS64((R(4)+0x28ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x20ull), R(15));
    R(15) = (R(10)+0x50ull);
    goto L_1b86fd0;
L_1b86fd0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = R(1);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = LD16((R(10)+0x4aull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b8701e; }
    goto L_1b86fdd;
L_1b86fdd:
    R(1) = LD64((R(15)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(7) = (R(0)*4);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_1b86ff1;
L_1b86ff1:
    { uint64_t a_ = R(9), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b87002; }
    goto L_1b86ff6;
L_1b86ff6:
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b87002; }
    goto L_1b86ffb;
L_1b86ffb:
    R(0) = (uint32_t)(LD32((R(7)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1b87008;
L_1b87002:
    ST32((R(1)), 0x0ull);
    goto L_1b87008;
L_1b87008:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(10)+0x4aull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b8701aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b86ff1; }
    goto L_1b8701c;
L_1b8701c:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b8701e;
L_1b8701e:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(10)+0x48ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b87031ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b86fd0; }
    goto L_1b87033;
L_1b87033:
    R(15) = LDS64((R(4)+0x20ull));
    R(14) = LDS64((R(4)+0x28ull));
    R(7) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(3) = LDS64((R(4)+0x50ull));
    goto L_1b8704c;
L_1b8704c:
    R(5) = LDS64((R(4)+0x58ull));
    goto L_1b87051;
L_1b87051:
    R(1) = R(10);
    ST16((R(10)+0x1e2ull), 0x1ull);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_1b86880(c); return;
}

void F_1b87070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1b87070:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = R(8);
    R(10) = R(1);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b87088; }
    goto L_1b8707f;
L_1b8707f:
    R(0) = (uint32_t)((R(8)+0x25ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1b87088:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b87094; }
    goto L_1b8708d;
L_1b8708d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1b87094:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)+0x48ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1b870a6; }
    goto L_1b8709c;
L_1b8709c:
    R(0) = (uint32_t)(0x27ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1b870a6:
    STS64((R(4)+0x20ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = LD16((R(1)+0x4aull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b870e9; }
    goto L_1b870b6;
L_1b870b6:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(1)+R(0)*8+0x50ull));
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_1b870c6;
L_1b870c6:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b870d3; }
    goto L_1b870cb;
L_1b870cb:
    R(0) = (uint32_t)(LD32((R(11)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1b870d5;
L_1b870d3:
    ST32((R(1)), (uint64_t)(uint32_t)R(3));
    goto L_1b870d5;
L_1b870d5:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(10)+0x4aull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1b870e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1b870c6; }
    goto L_1b870e9;
L_1b870e9:
    R(1) = R(10);
    ST16((R(10)+0x1e2ull), 0x1ull);
    R(3) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; TAIL F_1b86880(c); return;
}

void F_1b87110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x1_ = c->x[1];
L_1b87110:
    x_MAXSS(&x1_, XLDS(0x1f6e1d0ull, 4));
    x_MINSS(&x1_, XLDS(0x1f6e018ull, 4));
    rt_ucomi(&F, x1_.f[0], (XLD((R(1)+0x1e4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1b8712c; }
    goto L_1b87129;
L_1b87129:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[1] = x1_; return;
L_1b8712c:
    XST((R(1)+0x1e4ull), x1_, 4);
    c->r[0] = r0_; c->r[4] = r4_; c->x[1] = x1_; TAIL F_1b86880(c); return;
}

void F_1b87140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4];
L_1b87140:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x1d0ull));
    x3_ = x1_;
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(2) = R(1);
    { uint64_t a_ = LD64((R(0)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b87168; }
    goto L_1b8715d;
L_1b8715d:
    R(0) = (uint32_t)(0x21ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; return;
L_1b87168:
    STS64((R(4)+0x30ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b87199; }
    goto L_1b87172;
L_1b87172:
    R(10) = (R(1)+0x50ull);
    R(11) = R(3);
    goto L_1b87180;
L_1b87180:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b8718f; }
    goto L_1b87185;
L_1b87185:
    R(7) = LD64((R(10)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1b8718f;
L_1b8718f:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b87197ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b87180; }
    goto L_1b87199;
L_1b87199:
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1b872ec; }
    goto L_1b871a9;
L_1b871a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b87239; }
    goto L_1b871b2;
L_1b871b2:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b875b5; }
    goto L_1b871bd;
L_1b871bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b871d2; }
    goto L_1b871c3;
L_1b871c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b87301; }
    goto L_1b871cd;
L_1b871cd:
    goto L_1b875e5;
L_1b871d2:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1b87218; }
    goto L_1b871da;
L_1b871da:
    R(8) = (R(7)+0xfffffffffffffffdull);
    goto L_1b871e0;
L_1b871e0:
    R(0) = LD64((R(2)+0x50ull));
    ST32((R(0)+R(1)*4), 0x3f800000ull);
    R(0) = LD64((R(2)+0x50ull));
    ST32((R(0)+R(1)*4+0x4ull), 0x3f800000ull);
    R(0) = LD64((R(2)+0x50ull));
    ST32((R(0)+R(1)*4+0x8ull), 0x3f800000ull);
    R(0) = LD64((R(2)+0x50ull));
    ST32((R(0)+R(1)*4+0xcull), 0x3f800000ull);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b87216ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b871e0; }
    goto L_1b87218;
L_1b87218:
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b875e5; }
    goto L_1b87221;
L_1b87221:
    R(0) = LD64((R(2)+0x50ull));
    ST32((R(0)+R(1)*4), 0x3f800000ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b87232ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b87221; }
    goto L_1b87234;
L_1b87234:
    goto L_1b875e5;
L_1b87239:
    x1_ = XLDS(0x1f6db88ull, 4);
    x0_ = XLDS(0x1f6da9cull, 4);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b8727e; }
    goto L_1b87257;
L_1b87257:
    R(0) = LD64((R(2)+0x50ull));
    x_SUBSS(&x1_, x3_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x3_);
    XST((R(0)), x0_, 4);
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)), x1_, 4);
    goto L_1b875e5;
L_1b8727e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b872b3; }
    goto L_1b87284;
L_1b87284:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    x0_ = x1_;
    if (CC_A(&F)) { goto L_1b87292; }
    goto L_1b8728c;
L_1b8728c:
    x_ADDSS(&x3_, x3_);
    goto L_1b8729d;
L_1b87292:
    x_SUBSS(&x0_, x3_);
    x3_ = x1_;
    x_ADDSS(&x0_, x0_);
    goto L_1b8729d;
L_1b8729d:
    R(0) = LD64((R(2)+0x50ull));
    XST((R(0)), x0_, 4);
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+0x4ull), x3_, 4);
    goto L_1b875e5;
L_1b872b3:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b875e5; }
    goto L_1b872be;
L_1b872be:
    R(9) = (R(2)+0x50ull);
    goto L_1b872c2;
L_1b872c2:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b872db; }
    goto L_1b872c7;
L_1b872c7:
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b872db; }
    goto L_1b872cc;
L_1b872cc:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b872db; }
    goto L_1b872d1;
L_1b872d1:
    R(0) = LD64((R(9)));
    ST32((R(0)+R(1)*4), 0x3f800000ull);
    goto L_1b872db;
L_1b872db:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b872e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b872c2; }
    goto L_1b872e7;
L_1b872e7:
    goto L_1b875e5;
L_1b872ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b875b5; }
    goto L_1b872f5;
L_1b872f5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3e8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b875e5; }
    goto L_1b87301;
L_1b87301:
    x0_ = XLDS(0x1f6db88ull, 4);
    x1_ = XLDS(0x1f6da9cull, 4);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x3_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b87345; }
    goto L_1b8731f;
L_1b8731f:
    x_SUBSS(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b87330; }
    goto L_1b87328;
L_1b87328:
    x_SQRTSS(&x0_, x0_);
    x_SQRTSS(&x3_, x3_);
    goto L_1b87330;
L_1b87330:
    R(0) = LD64((R(2)+0x50ull));
    XST((R(0)), x0_, 4);
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)), x3_, 4);
    goto L_1b875e5;
L_1b87345:
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffff9ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8738a; }
    goto L_1b87350;
L_1b87350:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b875e5; }
    goto L_1b87359;
L_1b87359:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (R(2)+0x50ull);
    goto L_1b87360;
L_1b87360:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b87379; }
    goto L_1b87365;
L_1b87365:
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b87379; }
    goto L_1b8736a;
L_1b8736a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b87379; }
    goto L_1b8736f;
L_1b8736f:
    R(0) = LD64((R(9)));
    ST32((R(0)+R(1)*4), 0x3f800000ull);
    goto L_1b87379;
L_1b87379:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b87383ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b87360; }
    goto L_1b87385;
L_1b87385:
    goto L_1b875e5;
L_1b8738a:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    x4_ = x0_;
    if (CC_A(&F)) { goto L_1b87398; }
    goto L_1b87392;
L_1b87392:
    x_ADDSS(&x3_, x3_);
    goto L_1b873a3;
L_1b87398:
    x_SUBSS(&x4_, x3_);
    x3_ = x0_;
    x_ADDSS(&x4_, x4_);
    goto L_1b873a3;
L_1b873a3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b873bf; }
    goto L_1b873a9;
L_1b873a9:
    R(0) = LD64((R(2)+0x50ull));
    XST((R(0)), x4_, 4);
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+0x4ull), x3_, 4);
    goto L_1b875e5;
L_1b873bf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b87434; }
    goto L_1b873c5;
L_1b873c5:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = x4_;
    x_MULSS(&x0_, XLDS(0x1d3c5a0ull, 4));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)), x4_, 4);
    R(0) = LD64((R(2)+0x50ull));
    x_MULSS(&x4_, XLDS(0x1d3cdf8ull, 4));
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x50ull));
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = x3_;
    R(0) = LD64((R(2)+0x50ull));
    x_MULSS(&x0_, XLDS(0x1d3c5a0ull, 4));
    XST((R(0)+0xcull), x4_, 4);
    R(0) = LD64((R(2)+0x58ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+0x4ull), x3_, 4);
    R(0) = LD64((R(2)+0x58ull));
    x_MULSS(&x3_, XLDS(0x1d3cdf8ull, 4));
    XST((R(0)+0x8ull), x0_, 4);
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+0xcull), x3_, 4);
    goto L_1b875e5;
L_1b87434:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b874e3; }
    goto L_1b8743e;
L_1b8743e:
    R(0) = LD64((R(2)+0x50ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x4_;
    x_MULSS(&x0_, XLDS(0x1d3c5a0ull, 4));
    XST((R(0)), x4_, 4);
    R(0) = LD64((R(2)+0x50ull));
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x50ull));
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = x4_;
    R(0) = LD64((R(2)+0x50ull));
    x_MULSS(&x0_, XLDS(0x1d3d020ull, 4));
    x_MULSS(&x4_, XLDS(0x1d3d01cull, 4));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x50ull));
    XST((R(0)+0x10ull), x0_, 4);
    x0_ = x3_;
    R(0) = LD64((R(2)+0x50ull));
    x_MULSS(&x0_, XLDS(0x1d3c5a0ull, 4));
    XST((R(0)+0x14ull), x4_, 4);
    R(0) = LD64((R(2)+0x58ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+0x4ull), x3_, 4);
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = x3_;
    R(0) = LD64((R(2)+0x58ull));
    x_MULSS(&x0_, XLDS(0x1f6da90ull, 4));
    x_MULSS(&x3_, XLDS(0x1d3d018ull, 4));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+0x10ull), x0_, 4);
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+0x14ull), x3_, 4);
    goto L_1b875e5;
L_1b874e3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b875e5; }
    goto L_1b874ed;
L_1b874ed:
    R(0) = LD64((R(2)+0x50ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = x4_;
    x1_ = x4_;
    x_MULSS(&x0_, XLDS(0x1d3c5a0ull, 4));
    x_MULSS(&x1_, XLDS(0x1d3d01cull, 4));
    XST((R(0)), x4_, 4);
    R(0) = LD64((R(2)+0x50ull));
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x50ull));
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = x4_;
    R(0) = LD64((R(2)+0x50ull));
    x_MULSS(&x0_, XLDS(0x1d3d020ull, 4));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x50ull));
    XST((R(0)+0x10ull), x0_, 4);
    x0_ = x3_;
    R(0) = LD64((R(2)+0x50ull));
    x_MULSS(&x0_, XLDS(0x1d3c5a0ull, 4));
    XST((R(0)+0x14ull), x1_, 4);
    x1_ = x3_;
    R(0) = LD64((R(2)+0x50ull));
    x_MULSS(&x1_, XLDS(0x1d3d018ull, 4));
    XST((R(0)+0x18ull), x4_, 4);
    R(0) = LD64((R(2)+0x50ull));
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x58ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+0x4ull), x3_, 4);
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = x3_;
    R(0) = LD64((R(2)+0x58ull));
    x_MULSS(&x0_, XLDS(0x1f6da90ull, 4));
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+0x10ull), x0_, 4);
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+0x14ull), x1_, 4);
    R(0) = LD64((R(2)+0x58ull));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x58ull));
    XST((R(0)+0x1cull), x3_, 4);
    goto L_1b875e5;
L_1b875b5:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b875e5; }
    goto L_1b875bc;
L_1b875bc:
    R(9) = (R(2)+0x50ull);
    goto L_1b875c0;
L_1b875c0:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b875d9; }
    goto L_1b875c5;
L_1b875c5:
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b875d9; }
    goto L_1b875ca;
L_1b875ca:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b875d9; }
    goto L_1b875cf;
L_1b875cf:
    R(0) = LD64((R(9)));
    ST32((R(0)+R(1)*4), 0x3f800000ull);
    goto L_1b875d9;
L_1b875d9:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b875e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b875c0; }
    goto L_1b875e5;
L_1b875e5:
    R(1) = R(2);
    ST16((R(2)+0x1e2ull), 0x1ull);
    R(7) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; TAIL F_1b86880(c); return;
}

void F_1b87600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x1_ = c->x[1];
L_1b87600:
    XST((R(1)+0x1e8ull), x1_, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1b87610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1b87610:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = LD16((R(1)+0x48ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b8768d; }
    goto L_1b87627;
L_1b87627:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1b87630;
L_1b87630:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(7);
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = LD16((R(10)+0x4aull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b8767f; }
    goto L_1b8763d;
L_1b8763d:
    R(1) = LD64((R(10)+R(11)*8+0xd0ull));
    R(9) = LD64((R(10)+R(11)*8+0x50ull));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1b87650;
L_1b87650:
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b87665; }
    goto L_1b87655;
L_1b87655:
    ST32((R(1)), 0x3f800000ull);
    ST32((R(9)+R(1)), 0x3f800000ull);
    goto L_1b8766b;
L_1b87665:
    ST32((R(9)+R(1)), (uint64_t)(uint32_t)R(7));
    ST32((R(1)), (uint64_t)(uint32_t)R(7));
    goto L_1b8766b;
L_1b8766b:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(10)+0x4aull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1b8767dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1b87650; }
    goto L_1b8767f;
L_1b8767f:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(10)+0x48ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1b8768bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1b87630; }
    goto L_1b8768d;
L_1b8768d:
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(10)+0x1e0ull), (uint64_t)(uint16_t)R(7));
    R(7) = LDS64((R(4)+0x10ull));
    ST32((R(10)+0x1e4ull), 0x3f800000ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1b876b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1b876b0:
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(7) = R(1);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b878c4; }
    goto L_1b876d1;
L_1b876d1:
    STS64((R(4)+0x40ull), R(6));
    R(1) = R(3);
    STS64((R(4)+0x48ull), R(12));
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    R(12) = LDS64((R(4)+0x68ull));
    STS64((R(4)+0x58ull), R(13));
    R(13) = R(12);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    STS64((R(4)+0x18ull), R(14));
    STS64((R(4)+0x10ull), R(15));
    R(15) = R(2);
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x8ull), R(1));
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)), R(0));
    R(2) = (R(3)*4);
    goto L_1b87716;
L_1b87716:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b87897; }
    goto L_1b8771e;
L_1b8771e:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (R(12)+0x10ull);
    R(10) = R(13);
    R(9) = (R(15)+0xcull);
    R(8) = R(15);
    goto L_1b87730;
L_1b87730:
    x4_ = XLD((R(7)), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1b877b2; }
    goto L_1b8773d;
L_1b8773d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1b877b2; }
    goto L_1b87742;
L_1b87742:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_XORPS(&x2_, x2_);
    x3_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000007ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_1b87759; }
    goto L_1b87752;
L_1b87752:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1b87759;
L_1b87759:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    goto L_1b87770;
L_1b87770:
    x0_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x1_ = XLD((R(0)+R(8)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(0)), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(8)+R(0)), 16);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x3_, x1_);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b87799ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b87770; }
    goto L_1b8779b;
L_1b8779b:
    x_ADDPS(&x2_, x3_);
    x1_ = x2_;
    x1_.q[0] = x2_.q[1];
    x_ADDPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 245);
    x_ADDSS(&x1_, x0_);
    goto L_1b877b2;
L_1b877b2:
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b87858; }
    goto L_1b877bb;
L_1b877bb:
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1b8782e; }
    goto L_1b877c7;
L_1b877c7:
    R(0) = (R(14)+R(2));
    R(1) = (R(12)+R(0)*4);
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(2) = (R(2)+R(0)*4);
    goto L_1b877e4;
L_1b877e4:
    x0_ = XLD((R(1)+R(8)), 4);
    x_MULSS(&x0_, XLD((R(1)), 4));
    x2_ = XLD((R(1)+R(8)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x0_, x1_);
    x1_ = XLD((R(1)+R(9)), 4);
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(1)+R(9)+0xfffffffffffffffcull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = x2_;
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b8782cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b877e4; }
    goto L_1b8782e;
L_1b8782e:
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1b87858; }
    goto L_1b87833;
L_1b87833:
    R(0) = (R(15)+R(2)*4);
    R(1) = R(3);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1b87840;
L_1b87840:
    x0_ = XLD((R(10)+R(0)), 4);
    x_MULSS(&x0_, XLD((R(0)), 4));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x1_, x0_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b87856ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b87840; }
    goto L_1b87858;
L_1b87858:
    x_ADDSS(&x4_, x1_);
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    XST((R(7)), x4_, 4);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b8787cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b87730; }
    goto L_1b87882;
L_1b87882:
    R(0) = LDS64((R(4)));
    R(2) = (R(3)*4);
    R(5) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(1) = LDS64((R(4)+0x8ull));
    goto L_1b87897;
L_1b87897:
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1b878a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1b87716; }
    goto L_1b878ab;
L_1b878ab:
    R(15) = LDS64((R(4)+0x10ull));
    R(14) = LDS64((R(4)+0x18ull));
    R(13) = LDS64((R(4)+0x58ull));
    R(12) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x40ull));
    goto L_1b878c4;
L_1b878c4:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1b878d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1b878d0:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0x8ull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(2));
    R(0) = 0x1d3d028ull;
    ST64((R(1)), R(0));
    R(0) = (R(1)+0x1d0ull);
    ST64((R(1)+0x28ull), R(2));
    ST64((R(1)+0x30ull), R(2));
    ST32((R(1)+0x60ull), 0x1ull);
    ST32((R(1)+0x84ull), 0x3f800000ull);
    ST32((R(1)+0x88ull), 0x461c4000ull);
    ST32((R(1)+0x8cull), 0x43b40000ull);
    ST32((R(1)+0x90ull), 0x43b40000ull);
    ST32((R(1)+0x94ull), 0x3f800000ull);
    ST32((R(1)+0x64ull), 0x3f800000ull);
    ST64((R(1)+0x68ull), 0x472c4400ull);
    ST32((R(1)+0x70ull), 0x80ull);
    ST64((R(1)+0x78ull), R(2));
    ST32((R(1)+0x80ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x44ull), R(2));
    ST32((R(1)+0x4cull), 0xffffffffull);
    ST64((R(1)+0x178ull), R(2));
    ST64((R(1)+0x190ull), R(2));
    ST64((R(1)+0x58ull), R(2));
    ST64((R(1)+0xa8ull), R(2));
    ST64((R(1)+0xc0ull), R(2));
    ST64((R(1)+0xd0ull), R(2));
    ST64((R(1)+0xb8ull), R(2));
    ST64((R(1)+0x1b8ull), R(2));
    ST32((R(1)+0x1c0ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0xe0ull), R(1));
    ST64((R(1)+0x98ull), R(2));
    ST32((R(1)+0xa0ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x1a0ull), R(2));
    ST64((R(1)+0x1a8ull), R(2));
    ST64((R(1)+0x1f8ull), R(2));
    ST64((R(1)+0x200ull), R(2));
    ST64((R(1)+0x208ull), R(2));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(2));
    ST8((R(1)+0x54ull), (uint64_t)(uint8_t)R(2));
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(2));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1b879f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r10_ = c->r[10], r11_ = c->r[11];
L_1b879f0:
    R(11) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b87a01; }
    goto L_1b879fa;
L_1b879fa:
    ST64((R(11)), 0x0ull);
    goto L_1b87a01;
L_1b87a01:
    R(0) = (uint32_t)(LDS8((R(4)+0x38ull)));
    R(10) = LD64((R(1)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    STS64((R(4)+0x28ull), R(11));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x130ull)); c->r[0] = r0_; c->r[10] = r10_; c->r[11] = r11_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1b87a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1b87a20:
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(12) = R(9);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(1);
    { uint64_t a_ = LD64((R(1)+0x1a0ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b87b14; }
    goto L_1b87a4d;
L_1b87a4d:
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3d1d8ull;
    R(9) = (uint32_t)(0xc3bull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)((R(7)+0x78ull));
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1b87a71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1b82f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST64((R(6)+0x1a0ull), R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b87a88; }
    goto L_1b87a80;
L_1b87a80:
    R(0) = (uint32_t)((R(7)+0x2bull));
    goto L_1b87d72;
L_1b87a88:
    { uint64_t a_ = R(0), b_ = 0x3cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(6)+0x1a8ull), R(0));
    ST32((R(1)+0x18ull), 0xffffffffull);
    ST64((R(1)), R(1));
    ST64((R(1)+0x8ull), R(1));
    ST64((R(1)+0x10ull), R(7));
    R(0) = LD64((R(6)+0x1a8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b87ac3; }
    goto L_1b87ab1;
L_1b87ab1:
    ST32((R(0)+0x18ull), 0xffffffffull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(7));
    goto L_1b87ac3;
L_1b87ac3:
    R(0) = LD64((R(6)+0x1a0ull));
    ST32((R(0)+0x30ull), (uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(6)+0x1a0ull));
    ST64((R(0)+0x20ull), R(7));
    R(0) = LD64((R(6)+0x1a8ull));
    ST32((R(0)+0x30ull), 0xffffffffull);
    R(0) = LD64((R(6)+0x1a8ull));
    ST64((R(0)+0x20ull), R(7));
    R(0) = LD64((R(6)+0x1a0ull));
    R(2) = LD64((R(6)+0x1a8ull));
    R(1) = LD64((R(0)));
    ST64((R(2)+0x8ull), R(0));
    ST64((R(2)), R(1));
    ST64((R(1)+0x8ull), R(2));
    R(0) = LD64((R(2)+0x8ull));
    ST64((R(0)), R(2));
    goto L_1b87b14;
L_1b87b14:
    STS64((R(4)+0x50ull), R(3));
    STS64((R(4)+0x58ull), R(14));
    R(14) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b87b4e; }
    goto L_1b87b28;
L_1b87b28:
    R(3) = LD64((R(14)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b87b4e; }
    goto L_1b87b30;
L_1b87b30:
    ST32((R(3)+0x18ull), 0xffffffffull);
    ST64((R(3)), R(3));
    ST64((R(3)+0x8ull), R(3));
    ST64((R(3)+0x10ull), R(7));
    ST32((R(3)+0x38ull), 0x1ull);
    goto L_1b87be3;
L_1b87b4e:
    R(1) = LD64(0x20b4960ull);
    R(8) = 0x1d3d1d8ull;
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(7));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b87ba6; }
    goto L_1b87b6e;
L_1b87b6e:
    R(9) = (uint32_t)(0xc60ull);
    R(2) = (uint32_t)(0x13cull);
    R(4) -= 8; STS64(R(4), 0x1b87b7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1b82cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b87d63; }
    goto L_1b87b8a;
L_1b87b8a:
    ST32((R(0)+0x18ull), 0xffffffffull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(7));
    { uint64_t a_ = R(0), b_ = 0x3cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x20ull), R(0));
    goto L_1b87bd8;
L_1b87ba6:
    R(9) = (uint32_t)(0xc69ull);
    R(2) = (uint32_t)(0x3cull);
    R(4) -= 8; STS64(R(4), 0x1b87bb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1b82cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b87d63; }
    goto L_1b87bc2;
L_1b87bc2:
    ST32((R(0)+0x18ull), 0xffffffffull);
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(7));
    ST64((R(0)+0x20ull), R(7));
    goto L_1b87bd8;
L_1b87bd8:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b87be0; }
    goto L_1b87bdd;
L_1b87bdd:
    ST64((R(14)), R(3));
    goto L_1b87be0;
L_1b87be0:
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(7));
    goto L_1b87be3;
L_1b87be3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b87bf0; }
    goto L_1b87be9;
L_1b87be9:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1b87cca;
L_1b87bf0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b87ca6; }
    goto L_1b87bfa;
L_1b87bfa:
    R(8) = (uint32_t)(LD32((R(6)+0x60ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b87cca; }
    goto L_1b87c0b;
L_1b87c0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b87cca; }
    goto L_1b87c14;
L_1b87c14:
    R(2) = 0x4b0000ull;
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4+0x16d7d88ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    switch (R(0)) {
    case 0x1b87c27ull: goto L_1b87c27;
    case 0x1b87c2eull: goto L_1b87c2e;
    case 0x1b87c35ull: goto L_1b87c35;
    case 0x1b87c3cull: goto L_1b87c3c;
    case 0x1b87c5eull: goto L_1b87c5e;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; TAIL rt_jump_fn(c, R(0))(c); return;
    }
L_1b87c27:
    R(1) = (uint32_t)(0x8ull);
    goto L_1b87c41;
L_1b87c2e:
    R(1) = (uint32_t)(0x10ull);
    goto L_1b87c41;
L_1b87c35:
    R(1) = (uint32_t)(0x18ull);
    goto L_1b87c41;
L_1b87c3c:
    R(1) = (uint32_t)(0x20ull);
    goto L_1b87c41;
L_1b87c41:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = R(5);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    rt_div_ip = 0x1b87c4dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    rt_div_ip = 0x1b87c57ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b87cca;
L_1b87c5e:
    R(1) = (uint32_t)(LD32((R(2)+R(1)*4+0x16d7dc8ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1b87be9ull: if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1b87c68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1b87be9;
    case 0x1b87c6aull: goto L_1b87c6a;
    case 0x1b87c7bull: goto L_1b87c7b;
    case 0x1b87c95ull: goto L_1b87c95;
    case 0x1b87c9bull: goto L_1b87c9b;
    case 0x1b87ccaull: goto L_1b87cca;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1b87c6a:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(5) * (int64_t)(int32_t)0xeull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    rt_div_ip = 0x1b87c74ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b87cca;
L_1b87c7b:
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    R(0) = (uint32_t)(0x38e38e39ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(5); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    rt_div_ip = 0x1b87c8eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b87cca;
L_1b87c95:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(5) * (int64_t)(int32_t)0x1cull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1b87c9b;
L_1b87c9b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1b87c9full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1b87cca;
L_1b87ca6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b87d5c; }
    goto L_1b87cb0;
L_1b87cb0:
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(5));
    x_MULSS(&x0_, XLDS(0x1f6d91cull, 4));
    x_MULSS(&x0_, XLD((R(6)+0x68ull), 4));
    R(7) = CVTT64((double)(x0_).f[0]);
    goto L_1b87cca;
L_1b87cca:
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b87ce6; }
    goto L_1b87cd3;
L_1b87cd3:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b87ce6; }
    goto L_1b87cd8;
L_1b87cd8:
    R(8) = (uint32_t)(0x100ull);
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0x1b87ce6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1b90720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_1b87ce6;
L_1b87ce6:
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(6)+0x1a0ull));
    R(2) = LD64((R(6)+0x1a8ull));
    R(1) = LD64((R(0)));
    goto L_1b87d00;
L_1b87d00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1b87d10; }
    goto L_1b87d05;
L_1b87d05:
    R(1) = LD64((R(1)));
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1b87d0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1b87d00; }
    goto L_1b87d0e;
L_1b87d0e:
    goto L_1b87d29;
L_1b87d10:
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(3)+0x8ull), R(0));
    ST64((R(3)), R(1));
    ST64((R(1)+0x8ull), R(3));
    R(0) = LD64((R(3)+0x8ull));
    ST64((R(0)), R(3));
    goto L_1b87d29;
L_1b87d29:
    R(0) = (uint32_t)(LDS32((R(4)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b87d38; }
    goto L_1b87d32;
L_1b87d32:
    R(0) = (uint32_t)(LD32((R(6)+0xc8ull)));
    goto L_1b87d38;
L_1b87d38:
    ST16((R(3)+0x34ull), (uint64_t)(uint16_t)R(0));
    ST64((R(3)+0x28ull), R(6));
    { uint64_t a_ = LD32((R(6)+0x194ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x194ull), r_);
    }
    { uint64_t a_ = LDS8((R(4)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b87d58; }
    goto L_1b87d50;
L_1b87d50:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1b87d58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1b8c3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_1b87d58;
L_1b87d58:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b87d68;
L_1b87d5c:
    R(0) = (uint32_t)(0x25ull);
    goto L_1b87d68;
L_1b87d63:
    R(0) = (uint32_t)(0x2bull);
    goto L_1b87d68;
L_1b87d68:
    R(3) = LDS64((R(4)+0x50ull));
    R(14) = LDS64((R(4)+0x58ull));
    goto L_1b87d72;
L_1b87d72:
    R(5) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1b87e10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_1b87e10:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x188ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(1)+0x2cull)), b_ = 0x200ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(14) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(7));
    if (CC_NE(&F)) { goto L_1b87fce; }
    goto L_1b87e39;
L_1b87e39:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x28ull)));
    R(8) = (uint32_t)((R(15)+0x8ull));
    R(10) = (uint32_t)(LD32((R(1)+0x60ull)));
    R(11) = 0x4b0000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b87f10; }
    goto L_1b87e56;
L_1b87e56:
    R(1) = (uint32_t)(LD32((R(11)+R(9)*4+0x16d8188ull)));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1b87e63ull: goto L_1b87e63;
    case 0x1b87e7aull: goto L_1b87e7a;
    case 0x1b87e93ull: goto L_1b87e93;
    case 0x1b87ea9ull: goto L_1b87ea9;
    case 0x1b87ebfull: goto L_1b87ebf;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1b87e63:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b87f17;
L_1b87e7a:
    R(0) = (uint32_t)(0x10ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b87f17;
L_1b87e93:
    R(0) = (uint32_t)(0x18ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b87f17;
L_1b87ea9:
    R(0) = (uint32_t)(0x20ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b87f17;
L_1b87ebf:
    R(1) = (uint32_t)(LD32((R(11)+R(9)*4+0x16d81c8ull)));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1b87eccull: goto L_1b87ecc;
    case 0x1b87ee2ull: goto L_1b87ee2;
    case 0x1b87ef1ull: goto L_1b87ef1;
    case 0x1b87f07ull: goto L_1b87f07;
    case 0x1b87f10ull: goto L_1b87f10;
    case 0x1b87f17ull: goto L_1b87f17;
    case 0x1b87f2eull: goto L_1b87f2e;
    case 0x1b87f48ull: goto L_1b87f48;
    case 0x1b87f5full: goto L_1b87f5f;
    case 0x1b87f65ull: goto L_1b87f65;
    case 0x1b87f76ull: goto L_1b87f76;
    case 0x1b87f83ull: goto L_1b87f83;
    case 0x1b87f99ull: goto L_1b87f99;
    case 0x1b87fa8ull: goto L_1b87fa8;
    case 0x1b87fbeull: goto L_1b87fbe;
    case 0x1b87fc7ull: goto L_1b87fc7;
    case 0x1b87fceull: goto L_1b87fce;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1b87ecc:
    R(0) = (uint32_t)(0x24924925ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(7); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b87f17;
L_1b87ee2:
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(7) = (uint32_t)((R(7)+R(7)*8));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b87f17;
L_1b87ef1:
    R(0) = (uint32_t)(0x24924925ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(7); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b87f17;
L_1b87f07:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1b87f17;
L_1b87f10:
    R(7) = (uint32_t)(LDS32((R(4)+0x1b8ull)));
    goto L_1b87f17;
L_1b87f17:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b87fc7; }
    goto L_1b87f21;
L_1b87f21:
    R(1) = (uint32_t)(LD32((R(11)+R(9)*4+0x16d8208ull)));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1b87f2eull: goto L_1b87f2e;
    case 0x1b87f48ull: goto L_1b87f48;
    case 0x1b87f5full: goto L_1b87f5f;
    case 0x1b87f65ull: goto L_1b87f65;
    case 0x1b87f76ull: goto L_1b87f76;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1b87f2e:
    R(8) = (uint32_t)(0x10ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b87fce;
L_1b87f48:
    R(8) = (uint32_t)(0x18ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b87fce;
L_1b87f5f:
    R(8) = (uint32_t)(0x20ull);
    goto L_1b87f65;
L_1b87f65:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b87fce;
L_1b87f76:
    R(2) = (uint32_t)(LD32((R(11)+R(9)*4+0x16d8248ull)));
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    switch (R(2)) {
    case 0x1b87f83ull: goto L_1b87f83;
    case 0x1b87f99ull: goto L_1b87f99;
    case 0x1b87fa8ull: goto L_1b87fa8;
    case 0x1b87fbeull: goto L_1b87fbe;
    case 0x1b87fc7ull: goto L_1b87fc7;
    case 0x1b87fceull: goto L_1b87fce;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; TAIL rt_jump_fn(c, R(2))(c); return;
    }
L_1b87f83:
    R(0) = (uint32_t)(0x24924925ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(3); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b87fce;
L_1b87f99:
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(3) = (uint32_t)((R(3)+R(3)*8));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b87fce;
L_1b87fa8:
    R(0) = (uint32_t)(0x24924925ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(3); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b87fce;
L_1b87fbe:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1b87fce;
L_1b87fc7:
    R(3) = (uint32_t)(LDS32((R(4)+0x1b8ull)));
    goto L_1b87fce;
L_1b87fce:
    R(0) = LD64((R(14)+0x58ull));
    R(8) = (R(4)+0x50ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (uint32_t)(LD32((R(0)+0x194ull)));
    R(1) = (R(0)+0x38ull);
    if (CC_E(&F)) {
    R(1) = R(15);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x1b87feeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b88178; }
    goto L_1b87ff6;
L_1b87ff6:
    { uint64_t a_ = LD8((R(14)+0x2cull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS64((R(4)+0x1c0ull), R(5));
    R(5) = (uint32_t)(0x4000ull);
    if (CC_E(&F)) { goto L_1b8802b; }
    goto L_1b8800a;
L_1b8800a:
    R(0) = LD64((R(14)+0x58ull));
    R(1) = (uint32_t)(LD32((R(0)+0x19cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b88058; }
    goto L_1b88018;
L_1b88018:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1b8801cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(5) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b88046; }
    goto L_1b88027;
L_1b88027:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1b88046;
L_1b8802b:
    R(1) = (uint32_t)(LDS32((R(4)+0x164ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b88058; }
    goto L_1b88036;
L_1b88036:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1b8803aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(5) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(5) = (uint32_t)R(5); }
    goto L_1b88046;
L_1b88046:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b88058; }
    goto L_1b8804e;
L_1b8804e:
    R(0) = (uint32_t)(0x21ull);
    goto L_1b88170;
L_1b88058:
    STS64((R(4)+0x180ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b88166; }
    goto L_1b88068;
L_1b88068:
    goto L_1b88070;
L_1b88070:
    R(0) = LD64((R(14)));
    R(1) = (R(4)+0x1b0ull);
    STS64((R(4)+0x30ull), R(1));
    R(9) = (R(4)+0x1c8ull);
    R(1) = (R(4)+0x1b8ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x28ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(4)+0x40ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x20ull), R(1));
    if (CC_A(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(8) = (uint32_t)R(8); }
    R(1) = R(14);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1b880b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b88168; }
    goto L_1b880bb;
L_1b880bb:
    R(1) = LDS64((R(4)+0x1c8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b880f4; }
    goto L_1b880c8;
L_1b880c8:
    R(9) = (uint32_t)(LDS32((R(4)+0x1b8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b880fc; }
    goto L_1b880d5;
L_1b880d5:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1b880dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (uint32_t)(LDS32((R(4)+0x1b8ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = LDS64((R(4)+0x1c8ull));
    goto L_1b880fc;
L_1b880f4:
    R(9) = (uint32_t)(LDS32((R(4)+0x1b8ull)));
    goto L_1b880fc;
L_1b880fc:
    R(10) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b8813e; }
    goto L_1b88106;
L_1b88106:
    R(2) = (uint32_t)(LDS32((R(4)+0x1b0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b88145; }
    goto L_1b88111;
L_1b88111:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = R(10);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1b8811eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x1b0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LDS32((R(4)+0x1b8ull)));
    R(10) = LDS64((R(4)+0x40ull));
    R(1) = LDS64((R(4)+0x1c8ull));
    goto L_1b88145;
L_1b8813e:
    R(2) = (uint32_t)(LDS32((R(4)+0x1b0ull)));
    goto L_1b88145;
L_1b88145:
    R(0) = LD64((R(14)));
    R(8) = R(10);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(2) = R(1);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x1b88158ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b88168; }
    goto L_1b8815c;
L_1b8815c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1b88160ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1b88070; }
    goto L_1b88166;
L_1b88166:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1b88168;
L_1b88168:
    R(6) = LDS64((R(4)+0x180ull));
    goto L_1b88170;
L_1b88170:
    R(5) = LDS64((R(4)+0x1c0ull));
    goto L_1b88178;
L_1b88178:
    { uint64_t a_ = R(4), b_ = 0x188ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}
