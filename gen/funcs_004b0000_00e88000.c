#define LIFTED 1
#include "rt.h"
void F_17dc8a0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_aeb300(CPU* __restrict);
void F_b65e90(CPU* __restrict);
void F_da6c80(CPU* __restrict);
void F_e88070(CPU* __restrict);
void F_e88140(CPU* __restrict);
void F_e882b0(CPU* __restrict);
void F_e88450(CPU* __restrict);
void F_e88620(CPU* __restrict);
void F_e88870(CPU* __restrict);
void F_e88910(CPU* __restrict);
void F_e889a0(CPU* __restrict);
void F_e88a30(CPU* __restrict);
void F_e88bb0(CPU* __restrict);
void F_e88c00(CPU* __restrict);
void F_e88c50(CPU* __restrict);
void F_e88cb0(CPU* __restrict);
void F_e88dd0(CPU* __restrict);
void F_e88f50(CPU* __restrict);
void F_e89120(CPU* __restrict);
void F_e893d0(CPU* __restrict);
void F_e89530(CPU* __restrict);
void F_e896e0(CPU* __restrict);
void F_e89970(CPU* __restrict);
void F_e89ae0(CPU* __restrict);
void F_e89c70(CPU* __restrict);
void F_e89db0(CPU* __restrict);
void F_e89fc0(CPU* __restrict);
void F_e8a200(CPU* __restrict);
void F_e8a370(CPU* __restrict);
void F_e8a4e0(CPU* __restrict);
void F_e8a570(CPU* __restrict);
void F_e8a820(CPU* __restrict);
void F_e8a980(CPU* __restrict);
void F_e8ab50(CPU* __restrict);
void F_e8ae70(CPU* __restrict);
void F_e8b170(CPU* __restrict);
void F_e8b280(CPU* __restrict);
void F_e8b6c0(CPU* __restrict);
void F_e8bfa0(CPU* __restrict);
void F_e8c250(CPU* __restrict);
void F_e8c440(CPU* __restrict);
void F_e8c9e0(CPU* __restrict);
void F_e8ca00(CPU* __restrict);
void F_e8ca20(CPU* __restrict);
void F_e8cbd0(CPU* __restrict);
void F_e8cd80(CPU* __restrict);
void F_e8cee0(CPU* __restrict);
void F_e8d2b0(CPU* __restrict);
void F_e8d580(CPU* __restrict);
void F_e8d790(CPU* __restrict);
void F_e8d930(CPU* __restrict);
void F_e8e180(CPU* __restrict);
void F_e8e280(CPU* __restrict);
void F_e8e460(CPU* __restrict);
void F_e8e640(CPU* __restrict);
void F_e8e950(CPU* __restrict);
void F_e8ebf0(CPU* __restrict);
void F_e8ecf0(CPU* __restrict);
void F_e8edf0(CPU* __restrict);
void F_e8ef00(CPU* __restrict);
void F_e8f310(CPU* __restrict);
void F_e8f4c0(CPU* __restrict);
void F_e8f600(CPU* __restrict);
void F_e8f710(CPU* __restrict);
void F_e8f810(CPU* __restrict);
void F_e8f940(CPU* __restrict);
void F_e8fa50(CPU* __restrict);
void F_e8fb80(CPU* __restrict);
void F_e8fbb0(CPU* __restrict);
void F_e8ff70(CPU* __restrict);
void F_e90780(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_e88070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_e88070:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x768ull)); R(4) -= 8; STS64(R(4), 0xe88082ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = LD8((R(3)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8811f; }
    goto L_e8808f;
L_e8808f:
    STS64((R(4)+0x40ull), R(7));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e880d7; }
    goto L_e880ac;
L_e880ac:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe880c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e880d7;
L_e880d7:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x2782ull);
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x40ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e88135; }
    goto L_e88113;
L_e88113:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_b65e90(c); return;
L_e8811f:
    R(1) = LD64((R(3)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x748ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e88135:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e88140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e88140:
    R(11) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e88294; }
    goto L_e88158;
L_e88158:
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(2));
    ST8((R(11)+0x8ull), 0x0ull);
    ST64((R(11)+0x10ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    ST32((R(11)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(8));
    ST32((R(11)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xa8ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    ST64((R(11)+0xffffffffffffffe0ull), R(0));
    R(0) = (R(11)+0x8ull);
    ST64((R(11)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e881ce; }
    goto L_e881a4;
L_e881a4:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(11)+0xffffffffffffffc0ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe881beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e881ce;
L_e881ce:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x2783ull);
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8822b; }
    goto L_e88200;
L_e88200:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8821bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8822b;
L_e8822b:
    x0_ = XLDS((R(4)+0x48ull), 16);
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    x1_ = XLDS((R(4)+0x58ull), 16);
    XST((R(0)+R(1)), x0_, 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x1ull);
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe8826eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0x2540ull));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xe8827eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_da6c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LDS8((R(4)+0x80ull)));
    R(3) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e88294:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(10) = LD64((R(0)+0x750ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e882b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e882b0:
    R(11) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8842b; }
    goto L_e882cb;
L_e882cb:
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    ST64((R(11)+0xffffffffffffffd0ull), R(2));
    ST32((R(11)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(8));
    ST32((R(11)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(11)+0x8ull);
    ST8((R(11)+0x8ull), 0x0ull);
    ST64((R(11)+0x10ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    ST64((R(11)+0xfffffffffffffff0ull), R(0));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e88356; }
    goto L_e8832c;
L_e8832c:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(11)+0xffffffffffffffc0ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe88346ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e88356;
L_e88356:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x2784ull);
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e883b3; }
    goto L_e88388;
L_e88388:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe883a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e883b3;
L_e883b3:
    x0_ = XLDS((R(4)+0x58ull), 16);
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    x1_ = XLDS((R(4)+0x68ull), 16);
    XST((R(0)+R(1)), x0_, 16);
    x0_ = XLDS((R(4)+0x78ull), 8);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    XST((R(0)+R(1)+0x20ull), x0_, 8);
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x1ull);
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe88402ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0x2540ull));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xe88412ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_da6c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LDS8((R(4)+0x90ull)));
    R(3) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e8842b:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(10) = LD64((R(0)+0x758ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e88450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e88450:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    ST64((R(11)+0x18ull), R(6));
    R(6) = R(1);
    if (CC_E(&F)) { goto L_e885b1; }
    goto L_e8846f;
L_e8846f:
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    ST64((R(11)+0xffffffffffffffd0ull), R(2));
    ST64((R(11)+0xffffffffffffffd8ull), R(8));
    ST32((R(11)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    ST64((R(11)+0x20ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e884f1; }
    goto L_e884b8;
L_e884b8:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(11)+0x10ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe884dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e884f1;
L_e884f1:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x2785ull);
    R(7) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8855d; }
    goto L_e88523;
L_e88523:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe88547ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8855d;
L_e8855d:
    x0_ = XLDS((R(4)+0x48ull), 16);
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    x1_ = XLDS((R(4)+0x58ull), 16);
    XST((R(0)+R(1)), x0_, 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    R(1) = LD64((R(6)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x98ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e88602; }
    goto L_e885a8;
L_e885a8:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe885afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e88602;
L_e885b1:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e885be; }
    goto L_e885b8;
L_e885b8:
    R(11) = LD64((R(3)+0x38ull));
    goto L_e885c1;
L_e885be:
    R(11) = R(2);
    goto L_e885c1;
L_e885c1:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e885ca; }
    goto L_e885c6;
L_e885c6:
    R(2) = LD64((R(8)+0x38ull));
    goto L_e885ca;
L_e885ca:
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(8) = R(2);
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = R(11);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(10) = LD64((R(1)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x760ull)); R(4) -= 8; STS64(R(4), 0xe88602ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e88602;
L_e88602:
    R(6) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e88613; }
    goto L_e8860f;
L_e8860f:
    ST8((R(3)+0x30ull), 0x0ull);
    goto L_e88613;
L_e88613:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e88620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_e88620:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = R(2);
    R(2) = (R(4)+0x80ull);
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x468ull)); R(4) -= 8; STS64(R(4), 0xe88641ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(2) = (R(4)+0x88ull);
    R(1) = R(3);
    R(5) = LD64((R(0)));
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x478ull)); R(4) -= 8; STS64(R(4), 0xe88658ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = LD8((R(3)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = LD64((R(0)));
    if (CC_E(&F)) { goto L_e88813; }
    goto L_e88668;
L_e88668:
    STS64((R(4)+0x40ull), R(7));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e886b0; }
    goto L_e88685;
L_e88685:
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x70ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe886a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x70ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e886b0;
L_e886b0:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x2786ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8870d; }
    goto L_e886e2;
L_e886e2:
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x70ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe886fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x70ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8870d;
L_e8870d:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e88767; }
    goto L_e8873c;
L_e8873c:
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x70ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe88757ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x70ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e88767;
L_e88767:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(5));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e887c1; }
    goto L_e88796;
L_e88796:
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x70ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe887b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x70ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e887c1;
L_e887c1:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(14));
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x1ull);
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe887f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(3)+0x2540ull));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; TAIL F_da6c80(c); return;
L_e88813:
    R(1) = LD64((R(3)+0x2548ull));
    R(2) = R(6);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x778ull)); R(4) -= 8; STS64(R(4), 0xe88826ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64((R(3)+0x2548ull));
    R(2) = (R(4)+0x70ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x468ull)); R(4) -= 8; STS64(R(4), 0xe8883bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(2) = (R(4)+0x70ull);
    R(1) = LD64((R(0)));
    ST64((R(5)+0x38ull), R(1));
    R(1) = LD64((R(3)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x478ull)); R(4) -= 8; STS64(R(4), 0xe88857ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64((R(0)));
    ST64((R(14)+0x38ull), R(1));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_e88870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_e88870:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e888ee; }
    goto L_e8887d;
L_e8887d:
    STS64((R(4)+0x20ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    ST64(0x21cd5e0ull, 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e888d0; }
    goto L_e888a5;
L_e888a5:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe888c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e888d0;
L_e888d0:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0x20ull));
    ST32((R(1)+R(0)), 0x2787ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
L_e888ee:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x788ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e88910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_e88910:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e88983; }
    goto L_e8891d;
L_e8891d:
    STS64((R(4)+0x20ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e88965; }
    goto L_e8893a;
L_e8893a:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe88955ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e88965;
L_e88965:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0x20ull));
    ST32((R(1)+R(0)), 0x2788ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
L_e88983:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x790ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e889a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_e889a0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e88a13; }
    goto L_e889ad;
L_e889ad:
    STS64((R(4)+0x20ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e889f5; }
    goto L_e889ca;
L_e889ca:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe889e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e889f5;
L_e889f5:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0x20ull));
    ST32((R(1)+R(0)), 0x2789ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
L_e88a13:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x798ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e88a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_e88a30:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    R(3) = R(1);
    XSTS((R(4)+0x20ull), x7_, 16);
    x6_ = x2_;
    x7_ = x1_;
    XST((R(1)+0x1e30ull), x6_, 4);
    XST((R(1)+0x1e2cull), x7_, 4);
    ST8((R(1)+0x1e48ull), 0x1ull);
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e88b88; }
    goto L_e88a6d;
L_e88a6d:
    STS64((R(4)+0x58ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e88ab5; }
    goto L_e88a8a;
L_e88a8a:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe88aa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e88ab5;
L_e88ab5:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x278aull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e88b0c; }
    goto L_e88ae1;
L_e88ae1:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe88afcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e88b0c;
L_e88b0c:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x58ull));
    XST((R(1)+R(0)), x7_, 4);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e88b66; }
    goto L_e88b3b;
L_e88b3b:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe88b56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e88b66;
L_e88b66:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    XST((R(1)+R(0)), x6_, 4);
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[6] = x6_; c->x[7] = x7_; return;
L_e88b88:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x7a0ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[6] = x6_; c->x[7] = x7_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e88bb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_e88bb0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(7) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x700ull)); R(4) -= 8; STS64(R(4), 0xe88bc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = LD64((R(7)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x818ull)); R(4) -= 8; STS64(R(4), 0xe88bd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(2) = LD64((R(7)));
    R(1) = R(7);
    R(3) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x708ull)); R(4) -= 8; STS64(R(4), 0xe88be5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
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

void F_e88c00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_e88c00:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x700ull)); R(4) -= 8; STS64(R(4), 0xe88c18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = LD64((R(7)+0x2548ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x820ull)); R(4) -= 8; STS64(R(4), 0xe88c2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(2) = LD64((R(7)));
    R(1) = R(7);
    R(3) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x708ull)); R(4) -= 8; STS64(R(4), 0xe88c39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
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

void F_e88c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_e88c50:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e88c72; }
    goto L_e88c65;
L_e88c65:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_e88c72:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x700ull)); R(4) -= 8; STS64(R(4), 0xe88c7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = LD64((R(7)+0x2548ull));
    R(2) = R(3);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x828ull)); R(4) -= 8; STS64(R(4), 0xe88c8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(2) = LD64((R(7)));
    R(1) = R(7);
    R(3) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x708ull)); R(4) -= 8; STS64(R(4), 0xe88c9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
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

void F_e88cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e88cb0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e88dad; }
    goto L_e88cc9;
L_e88cc9:
    STS64((R(4)+0x20ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e88d11; }
    goto L_e88ce6;
L_e88ce6:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe88d01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e88d11;
L_e88d11:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27b4ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e88d68; }
    goto L_e88d3d;
L_e88d3d:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe88d58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e88d68;
L_e88d68:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x20ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e88dc4; }
    goto L_e88da0;
L_e88da0:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_b65e90(c); return;
L_e88dad:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x850ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e88dc4:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e88dd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e88dd0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e88f2d; }
    goto L_e88dee;
L_e88dee:
    STS64((R(4)+0x58ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e88e36; }
    goto L_e88e0b;
L_e88e0b:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe88e26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e88e36;
L_e88e36:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27b8ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e88e93; }
    goto L_e88e68;
L_e88e68:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe88e83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e88e93;
L_e88e93:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e88ee7; }
    goto L_e88ebc;
L_e88ebc:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe88ed7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e88ee7;
L_e88ee7:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x58ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e88f3d; }
    goto L_e88f1f;
L_e88f1f:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_b65e90(c); return;
L_e88f2d:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x858ull)); R(4) -= 8; STS64(R(4), 0xe88f3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_e88f3d;
L_e88f3d:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e88f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_e88f50:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = R(9);
    R(14) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e89102; }
    goto L_e88f75;
L_e88f75:
    STS64((R(4)+0x58ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e88fbd; }
    goto L_e88f92;
L_e88f92:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe88fadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e88fbd;
L_e88fbd:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27b9ull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89014; }
    goto L_e88fe9;
L_e88fe9:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89004ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89014;
L_e89014:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x58ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89072; }
    goto L_e89047;
L_e89047:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89062ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89072;
L_e89072:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(5));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e890cc; }
    goto L_e890a1;
L_e890a1:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe890bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e890cc;
L_e890cc:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(3)+0x140ull));
    R(8) = R(5);
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x70ull));
    ST64((R(2)+R(1)), R(0));
    R(2) = R(14);
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; TAIL F_e90780(c); return;
L_e89102:
    R(1) = LD64((R(1)+0x2548ull));
    R(10) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x860ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e89120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_e89120:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = R(9);
    R(14) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e893a5; }
    goto L_e89145;
L_e89145:
    STS64((R(4)+0x88ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8919f; }
    goto L_e89165;
L_e89165:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89189ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8919f;
L_e8919f:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27baull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89205; }
    goto L_e891cb;
L_e891cb:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe891efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89205;
L_e89205:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x88ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89275; }
    goto L_e8923b;
L_e8923b:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8925full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89275;
L_e89275:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(5));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e892de; }
    goto L_e892a4;
L_e892a4:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x48ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe892c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e892de;
L_e892de:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xa0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x140ull));
    ST64((R(2)+R(1)), R(0));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89351; }
    goto L_e89317;
L_e89317:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8933bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89351;
L_e89351:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(14));
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x1ull);
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe89385ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(7)+0x2540ull));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; TAIL F_da6c80(c); return;
L_e893a5:
    R(1) = LD64((R(1)+0x2548ull));
    R(10) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x868ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e893d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e893d0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8950b; }
    goto L_e893f4;
L_e893f4:
    STS64((R(4)+0x38ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8943c; }
    goto L_e89411;
L_e89411:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8942cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8943c;
L_e8943c:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27bbull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89493; }
    goto L_e89468;
L_e89468:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89483ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89493;
L_e89493:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e894eb; }
    goto L_e894c0;
L_e894c0:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe894dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e894eb;
L_e894eb:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e8950b:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x870ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e89530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_e89530:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    if (CC_E(&F)) { goto L_e896c1; }
    goto L_e89554;
L_e89554:
    STS64((R(4)+0x48ull), R(14));
    R(14) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8959e; }
    goto L_e89573;
L_e89573:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8958eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8959e;
L_e8959e:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    ST32((R(1)+R(0)), 0x27bcull);
    R(14) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e895f8; }
    goto L_e895cd;
L_e895cd:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe895e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e895f8;
L_e895f8:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    R(14) = LDS64((R(4)+0x48ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89651; }
    goto L_e89626;
L_e89626:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89641ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89651;
L_e89651:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(7));
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e896a4; }
    goto L_e89679;
L_e89679:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89694ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e896a4;
L_e896a4:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_e896c1:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x878ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e896e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_e896e0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = R(9);
    R(5) = R(8);
    R(6) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e89948; }
    goto L_e89706;
L_e89706:
    STS64((R(4)+0x58ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8974e; }
    goto L_e89723;
L_e89723:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8973eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8974e;
L_e8974e:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27bdull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e897ab; }
    goto L_e89780;
L_e89780:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8979bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e897ab;
L_e897ab:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    x0_ = XLD((R(6)), 16);
    XST((R(0)+R(1)), x0_, 16);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89808; }
    goto L_e897dd;
L_e897dd:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe897f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89808;
L_e89808:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(5));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89862; }
    goto L_e89837;
L_e89837:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89852ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89862;
L_e89862:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(14));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e898bc; }
    goto L_e89891;
L_e89891:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe898acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e898bc;
L_e898bc:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x70ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x58ull));
    ST64((R(2)+R(1)), R(0));
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89922; }
    goto L_e898f7;
L_e898f7:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89912ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89922;
L_e89922:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x140ull));
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x78ull));
    ST64((R(2)+R(1)), R(0));
    R(3) = LDS64((R(4)+0x60ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; return;
L_e89948:
    R(1) = LD64((R(1)+0x2548ull));
    R(10) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x60ull));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x880ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e89970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_e89970:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    if (CC_E(&F)) { goto L_e89ab1; }
    goto L_e89994;
L_e89994:
    STS64((R(4)+0x38ull), R(14));
    R(14) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e899de; }
    goto L_e899b3;
L_e899b3:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe899ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e899de;
L_e899de:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    ST32((R(1)+R(0)), 0x27beull);
    R(14) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89a38; }
    goto L_e89a0d;
L_e89a0d:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89a28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89a38;
L_e89a38:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    R(14) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(7));
    R(7) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89a91; }
    goto L_e89a66;
L_e89a66:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89a81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89a91;
L_e89a91:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_e89ab1:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x888ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e89ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_e89ae0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), 0xebcull);
    R(0) = 0x1dab61aull;
    R(7) = R(1);
    R(1) = LD64(0x21cbb60ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)((R(6)+0x28ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)((R(6)+0x1dull));
    R(8) = (uint32_t)((R(6)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xe89b1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e89b4c; }
    goto L_e89b24;
L_e89b24:
    ST32((R(0)+0x8ull), 0x7fffffffull);
    R(0) = 0x1ec5eb8ull;
    ST64((R(3)), R(0));
    ST64((R(3)+0x10ull), R(6));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x1cull), 0xffffffffull);
    ST32((R(3)+0x20ull), 0x7fffffffull);
    goto L_e89b4f;
L_e89b4c:
    R(3) = R(6);
    goto L_e89b4f;
L_e89b4f:
    { uint64_t a_ = LD8((R(7)+0x2551ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e89c42; }
    goto L_e89b5c;
L_e89b5c:
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89b9f; }
    goto L_e89b74;
L_e89b74:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89b8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89b9f;
L_e89b9f:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27bfull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89bfc; }
    goto L_e89bd1;
L_e89bd1:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x70ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89becull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89bfc;
L_e89bfc:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST64((R(1)+R(0)), R(3));
    R(1) = LD64((R(7)+0x2558ull));
    R(2) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e89c56; }
    goto L_e89c30;
L_e89c30:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe89c37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_e89c42:
    R(1) = LD64((R(7)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x890ull)); R(4) -= 8; STS64(R(4), 0xe89c52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST64((R(3)+0x10ull), R(0));
    goto L_e89c56;
L_e89c56:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_e89c70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e89c70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e89d75; }
    goto L_e89c8a;
L_e89c8a:
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89cd2; }
    goto L_e89ca7;
L_e89ca7:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89cc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89cd2;
L_e89cd2:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27c0ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89d2f; }
    goto L_e89d04;
L_e89d04:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89d1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89d2f;
L_e89d2f:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x30ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e89da8; }
    goto L_e89d68;
L_e89d68:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_b65e90(c); return;
L_e89d75:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = LD64((R(2)+0x10ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x898ull)); R(4) -= 8; STS64(R(4), 0xe89d89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(6)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xe89d93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1dull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xe89da8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_e89da8;
L_e89da8:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e89db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e89db0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = R(8);
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e89f96; }
    goto L_e89dce;
L_e89dce:
    { uint64_t a_ = LD32((R(2)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(2)+0x18ull), r_);
    }
    STS64((R(4)+0x60ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89e19; }
    goto L_e89dee;
L_e89dee:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89e09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89e19;
L_e89e19:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27c1ull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89e76; }
    goto L_e89e4b;
L_e89e4b:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89e66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89e76;
L_e89e76:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST64((R(1)+R(0)), R(3));
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89ed0; }
    goto L_e89ea5;
L_e89ea5:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89ec0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89ed0;
L_e89ed0:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    x0_ = XLD((R(5)), 16);
    XST((R(0)+R(1)), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    XST((R(0)+R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(5)+0x30ull), 8);
    XST((R(0)+R(1)+0x30ull), x1_, 8);
    R(6) = LD64((R(7)+0x2558ull));
    R(5) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e89f48; }
    goto L_e89f1d;
L_e89f1d:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe89f38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e89f48;
L_e89f48:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = LDS64((R(4)+0x60ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e89f87; }
    goto L_e89f80;
L_e89f80:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe89f87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e89f87;
L_e89f87:
    ST32((R(3)+0x8ull), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e89f96:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = LD64((R(2)+0x10ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8a0ull)); R(4) -= 8; STS64(R(4), 0xe89faaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e89fc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_e89fc0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8a1ce; }
    goto L_e89fdf;
L_e89fdf:
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    { uint64_t a_ = LD32((R(2)+0x18ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e89fed; }
    goto L_e89fe7;
L_e89fe7:
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_e89fed;
L_e89fed:
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e8a1ec; }
    goto L_e89ff7;
L_e89ff7:
    STS64((R(4)+0x38ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    STS64((R(4)+0x30ull), R(14));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a044; }
    goto L_e8a019;
L_e8a019:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a034ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a044;
L_e8a044:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27c2ull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a0a1; }
    goto L_e8a076;
L_e8a076:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x78ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a091ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a0a1;
L_e8a0a1:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST64((R(1)+R(0)), R(3));
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a0f5; }
    goto L_e8a0ca;
L_e8a0ca:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a0e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a0f5;
L_e8a0f5:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(5));
    R(6) = LD64((R(7)+0x2558ull));
    R(14) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a14d; }
    goto L_e8a122;
L_e8a122:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a13dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a14d;
L_e8a14d:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(7)+0x2558ull));
    R(14) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8a1b6; }
    goto L_e8a186;
L_e8a186:
    R(2) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0xe8a190ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(7)+0x2540ull));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xe8a1a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_da6c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e8a1ec; }
    goto L_e8a1a8;
L_e8a1a8:
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_e8a1b6:
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8a1ec; }
    goto L_e8a1c0;
L_e8a1c0:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; TAIL F_b65e90(c); return;
L_e8a1ce:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = LD64((R(2)+0x10ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8a8ull)); R(4) -= 8; STS64(R(4), 0xe8a1e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)+0x10ull));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_e8a1ec;
L_e8a1ec:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_e8a200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e8a200:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST8((R(1)+0x2614ull), 0x1ull);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8a342; }
    goto L_e8a22b;
L_e8a22b:
    STS64((R(4)+0x38ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a273; }
    goto L_e8a248;
L_e8a248:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a263ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a273;
L_e8a273:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27c3ull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a2ca; }
    goto L_e8a29f;
L_e8a29f:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a2baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a2ca;
L_e8a2ca:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(7) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a322; }
    goto L_e8a2f7;
L_e8a2f7:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a312ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a322;
L_e8a322:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e8a342:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8b0ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e8a370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e8a370:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST8((R(1)+0x2614ull), 0x1ull);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8a4b2; }
    goto L_e8a39b;
L_e8a39b:
    STS64((R(4)+0x38ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a3e3; }
    goto L_e8a3b8;
L_e8a3b8:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a3d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a3e3;
L_e8a3e3:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27c4ull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a43a; }
    goto L_e8a40f;
L_e8a40f:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a42aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a43a;
L_e8a43a:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(7) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a492; }
    goto L_e8a467;
L_e8a467:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a482ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a492;
L_e8a492:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e8a4b2:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8b8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e8a4e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_e8a4e0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST8((R(1)+0x2614ull), 0x0ull);
    if (CC_E(&F)) { goto L_e8a55a; }
    goto L_e8a4f4;
L_e8a4f4:
    STS64((R(4)+0x20ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a53c; }
    goto L_e8a511;
L_e8a511:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a52cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a53c;
L_e8a53c:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0x20ull));
    ST32((R(1)+R(0)), 0x27c5ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
L_e8a55a:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8c0ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e8a570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e8a570:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), 0xf44ull);
    R(15) = R(2);
    R(0) = 0x1dab61aull;
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x28ull), R(0));
    R(12) = R(9);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(13) = R(8);
    R(9) = (uint32_t)((R(3)+0x1dull));
    R(5) = R(1);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xe8a5bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8a5cc; }
    goto L_e8a5c7;
L_e8a5c7:
    ST64((R(0)), R(3));
    goto L_e8a5cf;
L_e8a5cc:
    R(6) = R(3);
    goto L_e8a5cf;
L_e8a5cf:
    { uint64_t a_ = LD8((R(5)+0x2551ull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8a7c3; }
    goto L_e8a5db;
L_e8a5db:
    STS64((R(4)+0x98ull), R(7));
    R(7) = LD64((R(5)+0x2558ull));
    STS64((R(4)+0xa0ull), R(14));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a640; }
    goto L_e8a603;
L_e8a603:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x90ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a62aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a640;
L_e8a640:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0xb0ull));
    ST32((R(1)+R(0)), 0x27c6ull);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8a67c; }
    goto L_e8a661;
L_e8a661:
    R(3) = 0xffffffffffffffffull;
    goto L_e8a670;
L_e8a670:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe8a677ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e8a670; }
    goto L_e8a679;
L_e8a679:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_e8a67c;
L_e8a67c:
    R(14) = LD64((R(5)+0x2558ull));
    STS64((R(4)+0x40ull), R(6));
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x50ull), R(12));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a6e8; }
    goto L_e8a6ab;
L_e8a6ab:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x90ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a6d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a6e8;
L_e8a6e8:
    x1_ = XLDS((R(4)+0x50ull), 8);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(0)+R(1)), x0_, 16);
    XST((R(0)+R(1)+0x10ull), x1_, 8);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8a7a0; }
    goto L_e8a714;
L_e8a714:
    R(14) = LD64((R(5)+0x2558ull));
    R(0) = (uint32_t)((R(3)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a770; }
    goto L_e8a733;
L_e8a733:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x90ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a75aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a770;
L_e8a770:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8a7a0; }
    goto L_e8a782;
L_e8a782:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_e8a790;
L_e8a790:
    R(0) = (uint32_t)(LD8((R(7)+R(1))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (R(1)+0x1ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe8a79eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e8a790; }
    goto L_e8a7a0;
L_e8a7a0:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(12);
    R(2) = R(13);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xe8a7b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_e90780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0xa0ull));
    R(7) = LDS64((R(4)+0x98ull));
    goto L_e8a7f8;
L_e8a7c3:
    R(1) = LD64((R(5)+0x2548ull));
    R(2) = (R(4)+0x90ull);
    R(9) = R(12);
    R(8) = R(13);
    R(0) = LD64((R(1)));
    R(10) = LD64((R(0)+0x8d0ull));
    R(0) = LDS64((R(4)+0xb0ull));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0xe8a7f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64((R(0)));
    ST64((R(6)), R(1));
    goto L_e8a7f8;
L_e8a7f8:
    R(3) = LDS64((R(4)+0xa8ull));
    R(0) = R(15);
    ST64((R(15)), R(6));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e8a820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_e8a820:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(2)));
    R(14) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8a96c; }
    goto L_e8a83b;
L_e8a83b:
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8a93d; }
    goto L_e8a848;
L_e8a848:
    STS64((R(4)+0x50ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a890; }
    goto L_e8a865;
L_e8a865:
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a880ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a890;
L_e8a890:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27c7ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8a8ed; }
    goto L_e8a8c2;
L_e8a8c2:
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a8ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8a8ed;
L_e8a8ed:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x50ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8a965; }
    goto L_e8a926;
L_e8a926:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe8a92dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(14)), 0x0ull);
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_e8a93d:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = R(6);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8d8ull)); R(4) -= 8; STS64(R(4), 0xe8a950ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1dull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xe8a965ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_e8a965;
L_e8a965:
    ST64((R(14)), 0x0ull);
    goto L_e8a96c;
L_e8a96c:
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_e8a980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e8a980:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(9);
    R(14) = R(8);
    R(3) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e8a9a8; }
    goto L_e8a9a1;
L_e8a9a1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_e8ab39;
L_e8a9a8:
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8ab09; }
    goto L_e8a9b5;
L_e8a9b5:
    STS64((R(4)+0xa0ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8aa00; }
    goto L_e8a9d5;
L_e8a9d5:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8a9f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8aa00;
L_e8aa00:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0xa0ull));
    STS64((R(4)+0x48ull), R(3));
    STS64((R(4)+0x50ull), R(14));
    ST32((R(1)+R(0)), 0x27c8ull);
    R(0) = LDS64((R(4)+0xc0ull));
    R(3) = LD64((R(7)+0x2558ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0xc8ull)));
    STS8((R(4)+0xa8ull), 0x0ull);
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(5));
    R(0) = (R(4)+0xa8ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (uint32_t)((R(1)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8aaa2; }
    goto L_e8aa77;
L_e8aa77:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8aa92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8aaa2;
L_e8aaa2:
    x0_ = XLDS((R(4)+0x48ull), 16);
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    x1_ = XLDS((R(4)+0x58ull), 16);
    XST((R(0)+R(1)), x0_, 16);
    x0_ = XLDS((R(4)+0x68ull), 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    XST((R(0)+R(1)+0x20ull), x0_, 16);
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x1ull);
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe8aaefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0x2540ull));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xe8aaffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_da6c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LDS8((R(4)+0xa8ull)));
    goto L_e8ab39;
L_e8ab09:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = LD64((R(2)));
    R(0) = LD64((R(1)));
    R(10) = LD64((R(0)+0x8e0ull));
    R(0) = (uint32_t)(LDS8((R(4)+0xc8ull)));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0xe8ab39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e8ab39;
L_e8ab39:
    R(3) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e8ab50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_e8ab50:
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(9);
    R(13) = R(8);
    R(15) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8abee; }
    goto L_e8ab77;
L_e8ab77:
    STS64((R(4)+0x128ull), R(12));
    R(7) = R(3);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(3) = 0x1dab61aull;
    R(14) = R(8);
    goto L_e8ab90;
L_e8ab90:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x10ull);
    STS32((R(4)+0x30ull), 0xf8aull);
    STS64((R(4)+0x28ull), R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)((R(2)+0xdull));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    R(4) -= 8; STS64(R(4), 0xe8abbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8abca; }
    goto L_e8abbf;
L_e8abbf:
    R(1) = (uint32_t)(LD32((R(14))));
    ST64((R(0)), R(6));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_e8abcd;
L_e8abca:
    R(0) = R(6);
    goto L_e8abcd;
L_e8abcd:
    ST64((R(7)), R(0));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xe8abdcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_e8ab90; }
    goto L_e8abde;
L_e8abde:
    R(3) = LDS64((R(4)+0x138ull));
    R(12) = LDS64((R(4)+0x128ull));
    goto L_e8abee;
L_e8abee:
    { uint64_t a_ = LD8((R(15)+0x2551ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8add7; }
    goto L_e8abfb;
L_e8abfb:
    R(7) = LD64((R(15)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ac4d; }
    goto L_e8ac13;
L_e8ac13:
    STS32((R(4)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x120ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ac37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x120ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x120ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ac4d;
L_e8ac4d:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27c9ull);
    R(7) = LD64((R(15)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8acb3; }
    goto L_e8ac79;
L_e8ac79:
    STS32((R(4)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x48ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x120ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ac9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x120ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x120ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8acb3;
L_e8acb3:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8ad46; }
    goto L_e8accb;
L_e8accb:
    goto L_e8acd0;
L_e8acd0:
    R(7) = LD64((R(15)+0x2558ull));
    R(14) = LD64((R(3)));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ad2b; }
    goto L_e8acf1;
L_e8acf1:
    STS32((R(4)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x120ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ad15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x120ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x120ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ad2b;
L_e8ad2b:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(14));
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xe8ad44ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_e8acd0; }
    goto L_e8ad46;
L_e8ad46:
    R(1) = LD64((R(15)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8ae54; }
    goto L_e8ad6d;
L_e8ad6d:
    { uint64_t a_ = LD64((R(1)+0x60ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8ae54; }
    goto L_e8ad77;
L_e8ad77:
    { uint64_t o_ = ATXCHG32((R(1)+0xc4ull), (uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)(o_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8ae54; }
    goto L_e8ad85;
L_e8ad85:
    R(1) = LD64((R(1)+0x60ull));
    R(2) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(1)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_e8adaf; }
    goto L_e8ad99;
L_e8ad99:
    R(1) = LD64((R(1)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe8adaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_17dc8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_e8ae54;
L_e8adaf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1fffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8ae54; }
    goto L_e8adba;
L_e8adba:
    R(2) = (uint32_t)(0xffffull);
    goto L_e8adc0;
L_e8adc0:
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(1)+0x8ull), e_, (uint64_t)(uint32_t)R(2)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_E(&F)) { goto L_e8ae54; }
    goto L_e8adcb;
L_e8adcb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1fffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xe8add0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_e8adc0; }
    goto L_e8add2;
L_e8add2:
    goto L_e8ae54;
L_e8add7:
    R(1) = LD64((R(15)+0x2548ull));
    R(9) = (R(4)+0x60ull);
    x_XORPS(&x0_, x0_);
    R(8) = R(13);
    XSTS((R(4)+0x60ull), x0_, 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    XSTS((R(4)+0x90ull), x0_, 16);
    XSTS((R(4)+0xa0ull), x0_, 16);
    XSTS((R(4)+0xb0ull), x0_, 16);
    XSTS((R(4)+0xc0ull), x0_, 16);
    XSTS((R(4)+0xd0ull), x0_, 16);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8e8ull)); R(4) -= 8; STS64(R(4), 0xe8ae2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8ae54; }
    goto L_e8ae32;
L_e8ae32:
    R(8) = (R(4)+0x60ull);
    R(2) = R(5);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_e8ae40;
L_e8ae40:
    R(1) = LD64((R(3)));
    R(0) = LD64((R(8)+R(3)));
    R(3) = (R(3)+0x8ull);
    ST64((R(1)), R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xe8ae52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_e8ae40; }
    goto L_e8ae54;
L_e8ae54:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_e8ae70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_e8ae70:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(12) = R(8);
    ST64((R(11)+0x10ull), R(3));
    ST64((R(11)+0x18ull), R(6));
    R(6) = R(1);
    ST64((R(11)+0xffffffffffffffe8ull), R(7));
    ST64((R(11)+0xffffffffffffffe0ull), R(14));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_E(&F)) { goto L_e8b097; }
    goto L_e8aea2;
L_e8aea2:
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8aef3; }
    goto L_e8aeba;
L_e8aeba:
    STS32((R(4)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(11)+0x20ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0xf0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8aeddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xf0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8aef3;
L_e8aef3:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x27caull);
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8af59; }
    goto L_e8af1f;
L_e8af1f:
    STS32((R(4)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0xf0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8af43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xf0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8af59;
L_e8af59:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8affe; }
    goto L_e8af71;
L_e8af71:
    STS64((R(4)+0xc0ull), R(15));
    R(7) = R(12);
    R(14) = R(5);
    goto L_e8af80;
L_e8af80:
    R(3) = LD64((R(6)+0x2558ull));
    R(15) = LD64((R(7)));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8afdb; }
    goto L_e8afa1;
L_e8afa1:
    STS32((R(4)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0xf0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8afc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xf0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8afdb;
L_e8afdb:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(15));
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xe8aff4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_e8af80; }
    goto L_e8aff6;
L_e8aff6:
    R(15) = LDS64((R(4)+0xc0ull));
    goto L_e8affe;
L_e8affe:
    R(1) = LD64((R(6)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8b127; }
    goto L_e8b025;
L_e8b025:
    { uint64_t a_ = LD64((R(1)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8b127; }
    goto L_e8b030;
L_e8b030:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t o_ = ATXCHG32((R(1)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(o_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8b127; }
    goto L_e8b040;
L_e8b040:
    R(1) = LD64((R(1)+0x60ull));
    R(2) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(1)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_e8b06a; }
    goto L_e8b054;
L_e8b054:
    R(1) = LD64((R(1)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe8b065ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_17dc8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_e8b127;
L_e8b06a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1fffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8b127; }
    goto L_e8b075;
L_e8b075:
    R(2) = (uint32_t)(0xffffull);
    goto L_e8b080;
L_e8b080:
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(1)+0x8ull), e_, (uint64_t)(uint32_t)R(2)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_E(&F)) { goto L_e8b127; }
    goto L_e8b08b;
L_e8b08b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1fffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xe8b090ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_e8b080; }
    goto L_e8b092;
L_e8b092:
    goto L_e8b127;
L_e8b097:
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    XSTS((R(4)+0x90ull), x0_, 16);
    XSTS((R(4)+0xa0ull), x0_, 16);
    XSTS((R(4)+0xb0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8b110; }
    goto L_e8b0d2;
L_e8b0d2:
    R(0) = (R(4)+0x40ull);
    R(14) = R(12);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(3) = (R(4)+0x40ull);
    R(7) = R(5);
    goto L_e8b0e5;
L_e8b0e5:
    R(2) = LD64((R(14)+R(3)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8b106; }
    goto L_e8b0ee;
L_e8b0ee:
    R(0) = LD64((R(2)));
    R(8) = (uint32_t)(0x1dull);
    R(1) = LD64(0x21cbb60ull);
    ST64((R(3)), R(0));
    R(4) -= 8; STS64(R(4), 0xe8b106ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_e8b106;
L_e8b106:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xe8b10eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_e8b0e5; }
    goto L_e8b110;
L_e8b110:
    R(1) = LD64((R(6)+0x2548ull));
    R(8) = (R(4)+0x40ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8f0ull)); R(4) -= 8; STS64(R(4), 0xe8b127ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_e8b127;
L_e8b127:
    R(14) = LDS64((R(4)+0xc8ull));
    R(7) = LDS64((R(4)+0xd0ull));
    R(6) = LDS64((R(4)+0x100ull));
    R(3) = LDS64((R(4)+0xf8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8b15c; }
    goto L_e8b14b;
L_e8b14b:
    R(8) = R(5);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0xe8b15cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_e8b15c;
L_e8b15c:
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_e8b170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e8b170:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8b279; }
    goto L_e8b179;
L_e8b179:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8b25c; }
    goto L_e8b196;
L_e8b196:
    STS64((R(4)+0x30ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b1de; }
    goto L_e8b1b3;
L_e8b1b3:
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x38ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b1ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x38ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b1de;
L_e8b1de:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x30ull));
    ST32((R(1)+R(0)), 0x27ccull);
    R(7) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b240; }
    goto L_e8b215;
L_e8b215:
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x38ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b230ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x38ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b240;
L_e8b240:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(3));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e8b25c:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = LD64((R(2)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x910ull)); R(4) -= 8; STS64(R(4), 0xe8b26full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_e8b279;
L_e8b279:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e8b280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_e8b280:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8b6b6; }
    goto L_e8b288;
L_e8b288:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = R(8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = R(1);
    ST64((R(0)+0x18ull), R(14));
    if (CC_E(&F)) { goto L_e8b5ed; }
    goto L_e8b2b9;
L_e8b2b9:
    ST64((R(0)+0x8ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b300; }
    goto L_e8b2d5;
L_e8b2d5:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x70ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b2f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b300;
L_e8b300:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27cbull);
    R(7) = LD64((R(15)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b357; }
    goto L_e8b32c;
L_e8b32c:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x70ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b347ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b357;
L_e8b357:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(6));
    R(7) = LD64((R(15)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b3aa; }
    goto L_e8b37f;
L_e8b37f:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x70ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b39aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b3aa;
L_e8b3aa:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x70ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8b574; }
    goto L_e8b3cb;
L_e8b3cb:
    R(6) = LD64((R(5)+0x88ull));
    R(0) = LD64((R(5)+0x80ull));
    STS64((R(4)+0x158ull), R(13));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(13) = LD64((R(5)+0x90ull));
    STS64((R(4)+0x78ull), R(0));
    { uint64_t a_ = R(13), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    goto L_e8b3f3;
L_e8b3f3:
    R(7) = LD64((R(15)+0x2558ull));
    R(12) = LD64((R(3)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b43f; }
    goto L_e8b415;
L_e8b415:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffff88ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b42full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b43f;
L_e8b43f:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(12));
    R(7) = LD64((R(15)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b492; }
    goto L_e8b468;
L_e8b468:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b482ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b492;
L_e8b492:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x78ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x140ull));
    R(0) = (uint32_t)(LD32((R(0)+R(6))));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(7) = LD64((R(15)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b4ee; }
    goto L_e8b4c4;
L_e8b4c4:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x68ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b4deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x68ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b4ee;
L_e8b4ee:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(7) = LD64((R(15)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b544; }
    goto L_e8b51a;
L_e8b51a:
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b534ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b544;
L_e8b544:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(1) = LD64((R(7)+0x140ull));
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+R(13))));
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xe8b566ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_e8b3f3; }
    goto L_e8b56c;
L_e8b56c:
    R(13) = LDS64((R(4)+0x158ull));
    goto L_e8b574;
L_e8b574:
    R(3) = LD64((R(15)+0x2558ull));
    R(7) = LDS64((R(4)+0x150ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b5c4; }
    goto L_e8b59a;
L_e8b59a:
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b5b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b5c4;
L_e8b5c4:
    R(8) = LD64((R(5)+0x70ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(5)+0x78ull));
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(8));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xe8b5e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_e90780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_e8b6a0;
L_e8b5ed:
    R(9) = LD64((R(5)+0x90ull));
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)), x0_, 16);
    XST((R(5)+0x10ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8b657; }
    goto L_e8b61b;
L_e8b61b:
    R(8) = (R(5)+0xffffffffffffffa0ull);
    R(1) = R(9);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(6);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_e8b630;
L_e8b630:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_e8b645; }
    goto L_e8b638;
L_e8b638:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8b642; }
    goto L_e8b63d;
L_e8b63d:
    R(0) = LD64((R(0)));
    goto L_e8b645;
L_e8b642:
    R(0) = R(14);
    goto L_e8b645;
L_e8b645:
    ST64((R(8)+R(3)), R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xe8b655ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_e8b630; }
    goto L_e8b657;
L_e8b657:
    R(0) = LD64((R(5)+0x88ull));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    R(1) = LD64((R(15)+0x2548ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x40ull), R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(5)+0x80ull));
    R(10) = LD64((R(1)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(5)+0x78ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(5)+0x70ull));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x900ull)); R(4) -= 8; STS64(R(4), 0xe8b6a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_e8b6a0;
L_e8b6a0:
    R(14) = LDS64((R(4)+0x160ull));
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    goto L_e8b6b6;
L_e8b6b6:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_e8b6c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_e8b6c0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8bf79; }
    goto L_e8b6de;
L_e8b6de:
    STS64((R(4)+0x48ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    STS64((R(4)+0x50ull), R(14));
    STS64((R(4)+0x58ull), R(15));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b72a; }
    goto L_e8b705;
L_e8b705:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(6)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b71cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b72a;
L_e8b72a:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27cdull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b77b; }
    goto L_e8b756;
L_e8b756:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(6)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b76dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b77b;
L_e8b77b:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(6)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(6) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b7d6; }
    goto L_e8b7b1;
L_e8b7b1:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b7c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b7d6;
L_e8b7d6:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8b7ff; }
    goto L_e8b7ec;
L_e8b7ec:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8b7f0;
L_e8b7f0:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8b7fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8b7f0; }
    goto L_e8b7ff;
L_e8b7ff:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(6) = LD64((R(3)+0x10ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b846; }
    goto L_e8b821;
L_e8b821:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b838ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b846;
L_e8b846:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8b86f; }
    goto L_e8b85c;
L_e8b85c:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8b860;
L_e8b860:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8b86dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8b860; }
    goto L_e8b86f;
L_e8b86f:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(6) = LD64((R(3)+0x18ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b8b6; }
    goto L_e8b891;
L_e8b891:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b8a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b8b6;
L_e8b8b6:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8b8df; }
    goto L_e8b8cc;
L_e8b8cc:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8b8d0;
L_e8b8d0:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8b8ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8b8d0; }
    goto L_e8b8df;
L_e8b8df:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(6) = LD64((R(3)+0x20ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b926; }
    goto L_e8b901;
L_e8b901:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b918ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b926;
L_e8b926:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8b94f; }
    goto L_e8b93c;
L_e8b93c:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8b940;
L_e8b940:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8b94dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8b940; }
    goto L_e8b94f;
L_e8b94f:
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b98c; }
    goto L_e8b967;
L_e8b967:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(6)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b97eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b98c;
L_e8b98c:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(6)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x28ull)));
    R(6) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8b9e9; }
    goto L_e8b9c4;
L_e8b9c4:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8b9dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8b9e9;
L_e8b9e9:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8ba1f; }
    goto L_e8b9ff;
L_e8b9ff:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8ba10;
L_e8ba10:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8ba1dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8ba10; }
    goto L_e8ba1f;
L_e8ba1f:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x28ull)));
    R(6) = LD64((R(3)+0x38ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ba67; }
    goto L_e8ba42;
L_e8ba42:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ba59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ba67;
L_e8ba67:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8ba8f; }
    goto L_e8ba7d;
L_e8ba7d:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8ba80;
L_e8ba80:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8ba8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8ba80; }
    goto L_e8ba8f;
L_e8ba8f:
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8bacc; }
    goto L_e8baa7;
L_e8baa7:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(6)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8babeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8bacc;
L_e8bacc:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(6)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(6) = LD64((R(3)+0x48ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8bb29; }
    goto L_e8bb04;
L_e8bb04:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8bb1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8bb29;
L_e8bb29:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8bb5f; }
    goto L_e8bb3f;
L_e8bb3f:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8bb50;
L_e8bb50:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8bb5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8bb50; }
    goto L_e8bb5f;
L_e8bb5f:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(6) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8bba7; }
    goto L_e8bb82;
L_e8bb82:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8bb99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8bba7;
L_e8bba7:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8bbcf; }
    goto L_e8bbbd;
L_e8bbbd:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8bbc0;
L_e8bbc0:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8bbcdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8bbc0; }
    goto L_e8bbcf;
L_e8bbcf:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(6) = LD64((R(3)+0x58ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8bc17; }
    goto L_e8bbf2;
L_e8bbf2:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8bc09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8bc17;
L_e8bc17:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8bc41; }
    goto L_e8bc2d;
L_e8bc2d:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8bc30;
L_e8bc30:
    R(0) = LD64((R(6)+R(1)));
    ST64((R(1)), R(0));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8bc3full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8bc30; }
    goto L_e8bc41;
L_e8bc41:
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8bc7e; }
    goto L_e8bc59;
L_e8bc59:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(6)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8bc70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8bc7e;
L_e8bc7e:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x60ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(6)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x60ull)));
    R(6) = LD64((R(3)+0x68ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8bcdb; }
    goto L_e8bcb6;
L_e8bcb6:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8bccdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8bcdb;
L_e8bcdb:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8bd0f; }
    goto L_e8bcf1;
L_e8bcf1:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8bd00;
L_e8bd00:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8bd0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8bd00; }
    goto L_e8bd0f;
L_e8bd0f:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x60ull)));
    R(6) = LD64((R(3)+0x70ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8bd57; }
    goto L_e8bd32;
L_e8bd32:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8bd49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8bd57;
L_e8bd57:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8bd7f; }
    goto L_e8bd6d;
L_e8bd6d:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8bd70;
L_e8bd70:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8bd7dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8bd70; }
    goto L_e8bd7f;
L_e8bd7f:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x60ull)));
    R(6) = LD64((R(3)+0x78ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8bdc7; }
    goto L_e8bda2;
L_e8bda2:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8bdb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8bdc7;
L_e8bdc7:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8bdef; }
    goto L_e8bddd;
L_e8bddd:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8bde0;
L_e8bde0:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8bdedull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8bde0; }
    goto L_e8bdef;
L_e8bdef:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x60ull)));
    R(6) = LD64((R(3)+0x80ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(15)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8be3f; }
    goto L_e8be1a;
L_e8be1a:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8be31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8be3f;
L_e8be3f:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8be70; }
    goto L_e8be55;
L_e8be55:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8be60;
L_e8be60:
    R(0) = (uint32_t)(LD8((R(6)+R(1))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (R(1)+0x1ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8be6eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8be60; }
    goto L_e8be70;
L_e8be70:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x60ull)));
    R(6) = LD64((R(3)+0x88ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8bebb; }
    goto L_e8be96;
L_e8be96:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8beadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8bebb;
L_e8bebb:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    R(15) = LDS64((R(4)+0x58ull));
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(14) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8beef; }
    goto L_e8bedb;
L_e8bedb:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8bee0;
L_e8bee0:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8beedull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8bee0; }
    goto L_e8beef;
L_e8beef:
    R(7) = LD64((R(7)+0x2558ull));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x60ull)));
    R(3) = LD64((R(3)+0x90ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(6)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8bf37; }
    goto L_e8bf12;
L_e8bf12:
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x20ull);
    R(0) = LD64((R(7)));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(5)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8bf29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x20ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8bf37;
L_e8bf37:
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(6);
    R(6) = LDS64((R(4)+0x48ull));
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8bf91; }
    goto L_e8bf51;
L_e8bf51:
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_e8bf60;
L_e8bf60:
    R(0) = LD64((R(3)+R(1)));
    ST64((R(1)), R(0));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8bf6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8bf60; }
    goto L_e8bf71;
L_e8bf71:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_e8bf79:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x908ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e8bf91:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_e8bfa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_e8bfa0:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8c247; }
    goto L_e8bfa9;
L_e8bfa9:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8c218; }
    goto L_e8bfcf;
L_e8bfcf:
    STS64((R(4)+0x80ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c029; }
    goto L_e8bfef;
L_e8bfef:
    STS32((R(4)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x88ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c013ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x88ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x88ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c029;
L_e8c029:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27ceull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c095; }
    goto L_e8c05b;
L_e8c05b:
    STS32((R(4)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x88ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c07full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x88ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x88ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c095;
L_e8c095:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x80ull));
    ST64((R(1)+R(0)), R(3));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c100; }
    goto L_e8c0c6;
L_e8c0c6:
    STS32((R(4)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x88ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c0eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x88ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x88ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c100;
L_e8c100:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c162; }
    goto L_e8c128;
L_e8c128:
    STS32((R(4)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x48ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x88ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c14cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x88ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x88ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c162;
L_e8c162:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(14));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c1c5; }
    goto L_e8c18b;
L_e8c18b:
    STS32((R(4)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x88ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c1afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x88ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x88ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c1c5;
L_e8c1c5:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8c237; }
    goto L_e8c201;
L_e8c201:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; TAIL F_b65e90(c); return;
L_e8c218:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(2) = LD64((R(2)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x920ull)); R(4) -= 8; STS64(R(4), 0xe8c237ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_e8c237;
L_e8c237:
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    goto L_e8c247;
L_e8c247:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_e8c250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_e8c250:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8c43a; }
    goto L_e8c259;
L_e8c259:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(2);
    R(6) = R(1);
    if (CC_E(&F)) { goto L_e8c41b; }
    goto L_e8c27e;
L_e8c27e:
    STS64((R(4)+0x60ull), R(14));
    R(14) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c2c8; }
    goto L_e8c29d;
L_e8c29d:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x68ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c2b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x68ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c2c8;
L_e8c2c8:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    ST32((R(1)+R(0)), 0x27cfull);
    R(14) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c328; }
    goto L_e8c2fd;
L_e8c2fd:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x68ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c318ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x68ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c328;
L_e8c328:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    R(14) = LDS64((R(4)+0x60ull));
    ST64((R(1)+R(0)), R(3));
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c382; }
    goto L_e8c357;
L_e8c357:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x68ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c372ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x68ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c382;
L_e8c382:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(7));
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c3d5; }
    goto L_e8c3aa;
L_e8c3aa:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x68ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c3c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x68ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c3d5;
L_e8c3d5:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(6)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8c42e; }
    goto L_e8c408;
L_e8c408:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; TAIL F_b65e90(c); return;
L_e8c41b:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = LD64((R(2)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x918ull)); R(4) -= 8; STS64(R(4), 0xe8c42eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_e8c42e;
L_e8c42e:
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    goto L_e8c43a;
L_e8c43a:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_e8c440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_e8c440:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), 0x1057ull);
    R(13) = R(2);
    R(0) = 0x1dab61aull;
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x28ull), R(0));
    R(14) = R(8);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(3) = R(1);
    R(9) = (uint32_t)((R(7)+0x1dull));
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0xe8c491ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(12) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8c49e; }
    goto L_e8c499;
L_e8c499:
    ST64((R(0)), R(7));
    goto L_e8c4a1;
L_e8c49e:
    R(12) = R(7);
    goto L_e8c4a1;
L_e8c4a1:
    { uint64_t a_ = LD8((R(3)+0x2551ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8c99f; }
    goto L_e8c4ae;
L_e8c4ae:
    R(7) = LD64((R(3)+0x2558ull));
    STS64((R(4)+0xf0ull), R(6));
    STS64((R(4)+0xa0ull), R(15));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c4fb; }
    goto L_e8c4d6;
L_e8c4d6:
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x6full);
    R(0) = LD64((R(7)));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(5)+0x67ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c4edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x67ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c4fb;
L_e8c4fb:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27e1ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c552; }
    goto L_e8c52d;
L_e8c52d:
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x7full);
    R(0) = LD64((R(7)));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(5)+0x67ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c544ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x67ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c552;
L_e8c552:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(12));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c5a0; }
    goto L_e8c57b;
L_e8c57b:
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffc7ull);
    R(0) = LD64((R(7)));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(5)+0x67ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c592ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x67ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c5a0;
L_e8c5a0:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(7) = LD64((R(3)+0x2558ull));
    R(6) = (uint32_t)(LD32((R(14)+0x18ull)));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c5f6; }
    goto L_e8c5d1;
L_e8c5d1:
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffcfull);
    R(0) = LD64((R(7)));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(5)+0x67ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c5e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x67ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c5f6;
L_e8c5f6:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(6));
    R(6) = LD64((R(3)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x18ull)));
    R(7) = LD64((R(14)+0x8ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(15)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c651; }
    goto L_e8c62c;
L_e8c62c:
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffd7ull);
    R(0) = LD64((R(6)));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(5)+0x67ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c643ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x67ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c651;
L_e8c651:
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8c680; }
    goto L_e8c666;
L_e8c666:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_e8c670;
L_e8c670:
    R(0) = (uint32_t)(LD8((R(7)+R(1))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (R(1)+0x1ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8c67eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8c670; }
    goto L_e8c680;
L_e8c680:
    R(7) = LD64((R(3)+0x2558ull));
    R(6) = (uint32_t)(LD32((R(14)+0x38ull)));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c6c1; }
    goto L_e8c69c;
L_e8c69c:
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffdfull);
    R(0) = LD64((R(7)));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(5)+0x67ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c6b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x67ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c6c1;
L_e8c6c1:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(6));
    R(6) = LD64((R(3)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x38ull)));
    R(7) = LD64((R(14)+0x28ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(15)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c71c; }
    goto L_e8c6f7;
L_e8c6f7:
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffe7ull);
    R(0) = LD64((R(6)));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(5)+0x67ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c70eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x67ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c71c;
L_e8c71c:
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8c750; }
    goto L_e8c731;
L_e8c731:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_e8c740;
L_e8c740:
    R(0) = (uint32_t)(LD8((R(7)+R(1))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (R(1)+0x1ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8c74eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8c740; }
    goto L_e8c750;
L_e8c750:
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c78d; }
    goto L_e8c768;
L_e8c768:
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffefull);
    R(0) = LD64((R(7)));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(5)+0x67ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c77full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x67ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c78d;
L_e8c78d:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x48ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(6) = LD64((R(3)+0x2558ull));
    R(7) = LD64((R(14)+0x60ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c7ea; }
    goto L_e8c7c5;
L_e8c7c5:
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(0) = LD64((R(6)));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(5)+0x67ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c7dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x67ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c7ea;
L_e8c7ea:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST64((R(1)+R(0)), R(7));
    { uint64_t a_ = LD64((R(14)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8c871; }
    goto L_e8c802;
L_e8c802:
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x60ull)));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(7) = LD64((R(14)+0x50ull));
    R(0) = (uint32_t)((R(1)+R(15)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c841; }
    goto L_e8c81c;
L_e8c81c:
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffffull);
    R(0) = LD64((R(6)));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(5)+0x67ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c833ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x67ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c841;
L_e8c841:
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8c871; }
    goto L_e8c856;
L_e8c856:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_e8c860;
L_e8c860:
    R(0) = LD64((R(7)+R(1)));
    ST64((R(1)), R(0));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8c86full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8c860; }
    goto L_e8c871;
L_e8c871:
    R(7) = LD64((R(3)+0x2558ull));
    R(15) = LDS64((R(4)+0xa0ull));
    R(6) = LDS64((R(4)+0xf0ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c8be; }
    goto L_e8c899;
L_e8c899:
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x7ull);
    R(0) = LD64((R(7)));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(5)+0x67ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c8b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x67ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c8be;
L_e8c8be:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x70ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c911; }
    goto L_e8c8ec;
L_e8c8ec:
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xfull);
    R(0) = LD64((R(7)));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(5)+0x67ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c903ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x67ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c911;
L_e8c911:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x74ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8c964; }
    goto L_e8c93f;
L_e8c93f:
    STS32((R(5)+0x6bull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x17ull);
    R(0) = LD64((R(7)));
    STS32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(5)+0x67ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8c956ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x67ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x67ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8c964;
L_e8c964:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x78ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x1ull);
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe8c99dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_e8c9bd;
L_e8c99f:
    R(1) = LD64((R(3)+0x2548ull));
    R(2) = (R(5)+0x67ull);
    R(8) = R(14);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x928ull)); R(4) -= 8; STS64(R(4), 0xe8c9b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LD64((R(0)));
    ST64((R(12)), R(1));
    goto L_e8c9bd;
L_e8c9bd:
    R(0) = R(13);
    ST64((R(13)), R(12));
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_e8c9e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_e8c9e0:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x978ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e8ca00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_e8ca00:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x970ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e8ca20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_e8ca20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8cbb5; }
    goto L_e8ca3e;
L_e8ca3e:
    STS64((R(4)+0x58ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ca86; }
    goto L_e8ca5b;
L_e8ca5b:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ca76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ca86;
L_e8ca86:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27e8ull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8cadd; }
    goto L_e8cab2;
L_e8cab2:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8cacdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8cadd;
L_e8cadd:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x58ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8cb3b; }
    goto L_e8cb10;
L_e8cb10:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8cb2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8cb3b;
L_e8cb3b:
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)));
    ST64((R(1)), R(0));
    R(0) = LD64((R(14)+0x8ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = LD64((R(14)+0x10ull));
    ST64((R(1)+0x10ull), R(0));
    R(0) = LD64((R(14)+0x18ull));
    ST64((R(1)+0x18ull), R(0));
    R(0) = LD64((R(14)+0x20ull));
    ST64((R(1)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2cull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8cbc5; }
    goto L_e8cba6;
L_e8cba6:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; TAIL F_b65e90(c); return;
L_e8cbb5:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x960ull)); R(4) -= 8; STS64(R(4), 0xe8cbc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_e8cbc5;
L_e8cbc5:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_e8cbd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_e8cbd0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(8);
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8cd68; }
    goto L_e8cbee;
L_e8cbee:
    STS64((R(4)+0x58ull), R(14));
    R(14) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8cc38; }
    goto L_e8cc0d;
L_e8cc0d:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8cc28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8cc38;
L_e8cc38:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    ST32((R(1)+R(0)), 0x27e9ull);
    R(14) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8cc98; }
    goto L_e8cc6d;
L_e8cc6d:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8cc88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8cc98;
L_e8cc98:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8cd32; }
    goto L_e8ccb3;
L_e8ccb3:
    R(14) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8cd02; }
    goto L_e8ccd7;
L_e8ccd7:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ccf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8cd02;
L_e8cd02:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8cd32; }
    goto L_e8cd19;
L_e8cd19:
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_e8cd20;
L_e8cd20:
    x0_ = XLD((R(3)+R(0)), 16);
    R(0) = (R(0)+0x10ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0xe8cd30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_e8cd20; }
    goto L_e8cd32;
L_e8cd32:
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = LDS64((R(4)+0x58ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8cd78; }
    goto L_e8cd5a;
L_e8cd5a:
    R(2) = (uint32_t)(0);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; TAIL F_b65e90(c); return;
L_e8cd68:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x968ull)); R(4) -= 8; STS64(R(4), 0xe8cd78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_e8cd78;
L_e8cd78:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_e8cd80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_e8cd80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(2)));
    R(14) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8cecc; }
    goto L_e8cd9b;
L_e8cd9b:
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8ce9d; }
    goto L_e8cda8;
L_e8cda8:
    STS64((R(4)+0x50ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8cdf0; }
    goto L_e8cdc5;
L_e8cdc5:
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8cde0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8cdf0;
L_e8cdf0:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27e2ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ce4d; }
    goto L_e8ce22;
L_e8ce22:
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ce3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ce4d;
L_e8ce4d:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x50ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8cec5; }
    goto L_e8ce86;
L_e8ce86:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe8ce8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(14)), 0x0ull);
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_e8ce9d:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = R(6);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x930ull)); R(4) -= 8; STS64(R(4), 0xe8ceb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1dull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xe8cec5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_e8cec5;
L_e8cec5:
    ST64((R(14)), 0x0ull);
    goto L_e8cecc;
L_e8cecc:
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_e8cee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_e8cee0:
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LD64((R(2)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(7) = R(8);
    R(6) = R(1);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8d29c; }
    goto L_e8cf02;
L_e8cf02:
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8d272; }
    goto L_e8cf0f;
L_e8cf0f:
    STS64((R(4)+0x90ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8cf69; }
    goto L_e8cf2f;
L_e8cf2f:
    STS32((R(4)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x98ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8cf53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x98ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x98ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8cf69;
L_e8cf69:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x27e3ull);
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8cfd5; }
    goto L_e8cf9b;
L_e8cf9b:
    STS32((R(4)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x98ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8cfbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x98ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x98ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8cfd5;
L_e8cfd5:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(5));
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d038; }
    goto L_e8cffe;
L_e8cffe:
    STS32((R(4)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x98ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d022ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x98ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x98ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d038;
L_e8d038:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(14));
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d09b; }
    goto L_e8d061;
L_e8d061:
    STS32((R(4)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x48ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x98ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d085ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x98ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x98ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d09b;
L_e8d09b:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d106; }
    goto L_e8d0cc;
L_e8d0cc:
    STS32((R(4)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x98ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d0f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x98ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x98ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d106;
L_e8d106:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x140ull));
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8d13e; }
    goto L_e8d124;
L_e8d124:
    R(3) = 0xffffffffffffffffull;
    goto L_e8d130;
L_e8d130:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(7)+R(3))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xe8d137ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_e8d130; }
    goto L_e8d139;
L_e8d139:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_e8d140;
L_e8d13e:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_e8d140;
L_e8d140:
    R(14) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d194; }
    goto L_e8d15a;
L_e8d15a:
    STS32((R(4)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x98ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d17eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x98ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x98ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d194;
L_e8d194:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8d230; }
    goto L_e8d1ae;
L_e8d1ae:
    R(14) = LD64((R(6)+0x2558ull));
    R(0) = (uint32_t)((R(3)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d207; }
    goto L_e8d1cd;
L_e8d1cd:
    STS32((R(4)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x98ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d1f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x98ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x98ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d207;
L_e8d207:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8d230; }
    goto L_e8d219;
L_e8d219:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_e8d220;
L_e8d220:
    R(0) = (uint32_t)(LD8((R(7)+R(1))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (R(1)+0x1ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xe8d22eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_e8d220; }
    goto L_e8d230;
L_e8d230:
    R(1) = LD64((R(6)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x90ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8d29c; }
    goto L_e8d25b;
L_e8d25b:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; TAIL F_b65e90(c); return;
L_e8d272:
    R(0) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    R(2) = R(5);
    R(1) = LD64((R(1)+0x2548ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x938ull)); R(4) -= 8; STS64(R(4), 0xe8d29cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_e8d29c;
L_e8d29c:
    R(5) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_e8d2b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_e8d2b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(2)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(1);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8d56f; }
    goto L_e8d2cb;
L_e8d2cb:
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(4)+0x60ull), R(5));
    R(5) = LD64((R(9)));
    if (CC_E(&F)) { goto L_e8d527; }
    goto L_e8d2e0;
L_e8d2e0:
    STS64((R(4)+0x70ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d328; }
    goto L_e8d2fd;
L_e8d2fd:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x68ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d318ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x68ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d328;
L_e8d328:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27e7ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d385; }
    goto L_e8d35a;
L_e8d35a:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x68ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d375ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x68ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d385;
L_e8d385:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d3d9; }
    goto L_e8d3ae;
L_e8d3ae:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x68ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d3c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x68ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d3d9;
L_e8d3d9:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(14));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d433; }
    goto L_e8d408;
L_e8d408:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x68ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d423ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x68ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d433;
L_e8d433:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(5));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d487; }
    goto L_e8d45c;
L_e8d45c:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x68ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d477ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x68ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d487;
L_e8d487:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d4e9; }
    goto L_e8d4be;
L_e8d4be:
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x68ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d4d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x68ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d4e9;
L_e8d4e9:
    R(8) = LDS64((R(4)+0x88ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LDS64((R(4)+0x80ull));
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(8));
    R(1) = R(3);
    R(7) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; TAIL F_e90780(c); return;
L_e8d527:
    R(1) = LD64((R(1)+0x2548ull));
    R(9) = (R(4)+0x68ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    R(2) = R(6);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x88ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x80ull));
    STS64((R(4)+0x68ull), R(5));
    R(10) = LD64((R(1)));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x950ull)); R(4) -= 8; STS64(R(4), 0xe8d56aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(5) = LDS64((R(4)+0x60ull));
    goto L_e8d56f;
L_e8d56f:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_e8d580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_e8d580:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LD64((R(2)));
    R(14) = R(9);
    R(6) = R(8);
    R(3) = R(1);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8d777; }
    goto L_e8d5a2;
L_e8d5a2:
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8d764; }
    goto L_e8d5af;
L_e8d5af:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x20ull)));
    STS64((R(4)+0x50ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    STS64((R(4)+0x60ull), R(15));
    R(15) = (R(0)+R(0)*2);
    R(0) = LD64((R(8)+0x60ull));
    R(15) = (R(15)+0x26ull);
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(15) = (R(0)+R(15)*4);
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d610; }
    goto L_e8d5e5;
L_e8d5e5:
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d600ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d610;
L_e8d610:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27e5ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d66d; }
    goto L_e8d642;
L_e8d642:
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d65dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d66d;
L_e8d66d:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(7)+0x140ull));
    R(8) = (uint32_t)(0xf64ull);
    R(2) = R(14);
    ST64((R(1)+R(0)), R(5));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xe8d692ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_e90780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d6db; }
    goto L_e8d6b0;
L_e8d6b0:
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d6cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d6db;
L_e8d6db:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x50ull));
    ST64((R(1)+R(0)), R(15));
    R(0) = (uint32_t)((R(15)+0x3ull));
    R(3) = LD64((R(3)+0x2558ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(15) = LDS64((R(4)+0x60ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d73f; }
    goto L_e8d714;
L_e8d714:
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d72full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d73f;
L_e8d73f:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe8d756ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_aeb300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x68ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
L_e8d764:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = R(5);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x940ull)); R(4) -= 8; STS64(R(4), 0xe8d777ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_e8d777;
L_e8d777:
    R(3) = LDS64((R(4)+0x68ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_e8d790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e8d790:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(2)));
    R(5) = R(8);
    R(3) = R(1);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8d91f; }
    goto L_e8d7aa;
L_e8d7aa:
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8d90c; }
    goto L_e8d7b7;
L_e8d7b7:
    STS64((R(4)+0x50ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d7ff; }
    goto L_e8d7d4;
L_e8d7d4:
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d7efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d7ff;
L_e8d7ff:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27e4ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d85c; }
    goto L_e8d831;
L_e8d831:
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d84cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d85c;
L_e8d85c:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d8b6; }
    goto L_e8d88b;
L_e8d88b:
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d8a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x58ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d8b6;
L_e8d8b6:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    x0_ = XLD((R(5)), 16);
    XST((R(0)+R(1)), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 8);
    XST((R(0)+R(1)+0x10ull), x1_, 8);
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x50ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8d91f; }
    goto L_e8d8fe;
L_e8d8fe:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; TAIL F_b65e90(c); return;
L_e8d90c:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = R(6);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x958ull)); R(4) -= 8; STS64(R(4), 0xe8d91full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e8d91f;
L_e8d91f:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e8d930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_e8d930:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(2)));
    R(3) = R(9);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = R(1);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8e167; }
    goto L_e8d960;
L_e8d960:
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8e154; }
    goto L_e8d96d;
L_e8d96d:
    ST64((R(0)+0x8ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8d9ae; }
    goto L_e8d989;
L_e8d989:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(0) = LD64((R(6)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d9a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8d9ae;
L_e8d9ae:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27e6ull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8da05; }
    goto L_e8d9e0;
L_e8d9e0:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffafull);
    R(0) = LD64((R(6)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8d9f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8da05;
L_e8da05:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST64((R(1)+R(0)), R(14));
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8da53; }
    goto L_e8da2e;
L_e8da2e:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffb7ull);
    R(0) = LD64((R(6)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8da45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8da53;
L_e8da53:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(15));
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8daa1; }
    goto L_e8da7c;
L_e8da7c:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffbfull);
    R(0) = LD64((R(6)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8da93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8daa1;
L_e8daa1:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(6)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(6) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8dafc; }
    goto L_e8dad7;
L_e8dad7:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffc7ull);
    R(0) = LD64((R(14)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8daeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8dafc;
L_e8dafc:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8db2f; }
    goto L_e8db12;
L_e8db12:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8db20;
L_e8db20:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8db2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8db20; }
    goto L_e8db2f;
L_e8db2f:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(6) = LD64((R(3)+0x10ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8db76; }
    goto L_e8db51;
L_e8db51:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffcfull);
    R(0) = LD64((R(14)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8db68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8db76;
L_e8db76:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8db9f; }
    goto L_e8db8c;
L_e8db8c:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8db90;
L_e8db90:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8db9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8db90; }
    goto L_e8db9f;
L_e8db9f:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(6) = LD64((R(3)+0x18ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8dbe6; }
    goto L_e8dbc1;
L_e8dbc1:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffd7ull);
    R(0) = LD64((R(14)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8dbd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8dbe6;
L_e8dbe6:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8dc0f; }
    goto L_e8dbfc;
L_e8dbfc:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8dc00;
L_e8dc00:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8dc0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8dc00; }
    goto L_e8dc0f;
L_e8dc0f:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(6) = LD64((R(3)+0x20ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8dc56; }
    goto L_e8dc31;
L_e8dc31:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffdfull);
    R(0) = LD64((R(14)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8dc48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8dc56;
L_e8dc56:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8dc7f; }
    goto L_e8dc6c;
L_e8dc6c:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8dc70;
L_e8dc70:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8dc7dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8dc70; }
    goto L_e8dc7f;
L_e8dc7f:
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8dcbc; }
    goto L_e8dc97;
L_e8dc97:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffe7ull);
    R(0) = LD64((R(6)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8dcaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8dcbc;
L_e8dcbc:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(6)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x28ull)));
    R(6) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8dd19; }
    goto L_e8dcf4;
L_e8dcf4:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffefull);
    R(0) = LD64((R(14)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8dd0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8dd19;
L_e8dd19:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8dd4f; }
    goto L_e8dd2f;
L_e8dd2f:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8dd40;
L_e8dd40:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8dd4dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8dd40; }
    goto L_e8dd4f;
L_e8dd4f:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x28ull)));
    R(6) = LD64((R(3)+0x38ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8dd97; }
    goto L_e8dd72;
L_e8dd72:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xfffffffffffffff7ull);
    R(0) = LD64((R(14)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8dd89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8dd97;
L_e8dd97:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8ddbf; }
    goto L_e8ddad;
L_e8ddad:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8ddb0;
L_e8ddb0:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8ddbdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8ddb0; }
    goto L_e8ddbf;
L_e8ddbf:
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ddfc; }
    goto L_e8ddd7;
L_e8ddd7:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffffull);
    R(0) = LD64((R(6)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ddeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ddfc;
L_e8ddfc:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(6)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(6) = LD64((R(3)+0x48ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8de59; }
    goto L_e8de34;
L_e8de34:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x7ull);
    R(0) = LD64((R(14)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8de4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8de59;
L_e8de59:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8de8f; }
    goto L_e8de6f;
L_e8de6f:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8de80;
L_e8de80:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8de8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8de80; }
    goto L_e8de8f;
L_e8de8f:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(6) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ded7; }
    goto L_e8deb2;
L_e8deb2:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xfull);
    R(0) = LD64((R(14)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8dec9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ded7;
L_e8ded7:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8deff; }
    goto L_e8deed;
L_e8deed:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8def0;
L_e8def0:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8defdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8def0; }
    goto L_e8deff;
L_e8deff:
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8df3c; }
    goto L_e8df17;
L_e8df17:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x17ull);
    R(0) = LD64((R(6)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8df2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8df3c;
L_e8df3c:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x58ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(6)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x58ull)));
    R(6) = LD64((R(3)+0x60ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8df99; }
    goto L_e8df74;
L_e8df74:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x1full);
    R(0) = LD64((R(14)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8df8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8df99;
L_e8df99:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8dfcf; }
    goto L_e8dfaf;
L_e8dfaf:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8dfc0;
L_e8dfc0:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8dfcdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8dfc0; }
    goto L_e8dfcf;
L_e8dfcf:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x58ull)));
    R(6) = LD64((R(3)+0x68ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e017; }
    goto L_e8dff2;
L_e8dff2:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x27ull);
    R(0) = LD64((R(14)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e009ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e017;
L_e8e017:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8e03f; }
    goto L_e8e02d;
L_e8e02d:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8e030;
L_e8e030:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8e03dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8e030; }
    goto L_e8e03f;
L_e8e03f:
    R(14) = LD64((R(7)+0x2558ull));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x58ull)));
    R(6) = LD64((R(3)+0x70ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e087; }
    goto L_e8e062;
L_e8e062:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x2full);
    R(0) = LD64((R(14)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e079ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e087;
L_e8e087:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8e0af; }
    goto L_e8e09d;
L_e8e09d:
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_e8e0a0;
L_e8e0a0:
    R(0) = (uint32_t)(LD32((R(6)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8e0adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8e0a0; }
    goto L_e8e0af;
L_e8e0af:
    R(6) = LD64((R(7)+0x2558ull));
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x58ull)));
    R(3) = LD64((R(3)+0x78ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(14)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e0f5; }
    goto L_e8e0d0;
L_e8e0d0:
    ST32((R(5)+0x73ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x37ull);
    R(0) = LD64((R(6)));
    ST32((R(5)+0x6full), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LD64((R(5)+0x6full));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e0e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = LD64((R(0)));
    ST64((R(5)+0x6full), R(0));
    R(1) = (uint32_t)(LD32((R(5)+0x6full)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e0f5;
L_e8e0f5:
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(14);
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(6) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8e12f; }
    goto L_e8e112;
L_e8e112:
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_e8e120;
L_e8e120:
    R(0) = (uint32_t)(LD32((R(3)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe8e12dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e8e120; }
    goto L_e8e12f;
L_e8e12f:
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x1ull);
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe8e152ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_e8e167;
L_e8e154:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = R(14);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x948ull)); R(4) -= 8; STS64(R(4), 0xe8e167ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    goto L_e8e167;
L_e8e167:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_e8e180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e8e180:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e8e25b; }
    goto L_e8e19c;
L_e8e19c:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e1e4; }
    goto L_e8e1b9;
L_e8e1b9:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e1d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e1e4;
L_e8e1e4:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x27f9ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e240; }
    goto L_e8e215;
L_e8e215:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e230ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e240;
L_e8e240:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e8e25b:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x980ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e8e280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_e8e280:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e8e437; }
    goto L_e8e2a5;
L_e8e2a5:
    STS64((R(4)+0x68ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e2ed; }
    goto L_e8e2c2;
L_e8e2c2:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e2ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e2ed;
L_e8e2ed:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27d0ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e344; }
    goto L_e8e319;
L_e8e319:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e334ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e344;
L_e8e344:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(6));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e397; }
    goto L_e8e36c;
L_e8e36c:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e387ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e397;
L_e8e397:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e3ea; }
    goto L_e8e3bf;
L_e8e3bf:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e3daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e3ea;
L_e8e3ea:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x68ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8e447; }
    goto L_e8e423;
L_e8e423:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; TAIL F_b65e90(c); return;
L_e8e437:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x988ull)); R(4) -= 8; STS64(R(4), 0xe8e447ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_e8e447;
L_e8e447:
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_e8e460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_e8e460:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8e617; }
    goto L_e8e485;
L_e8e485:
    STS64((R(4)+0x68ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e4cd; }
    goto L_e8e4a2;
L_e8e4a2:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e4bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e4cd;
L_e8e4cd:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27d1ull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e524; }
    goto L_e8e4f9;
L_e8e4f9:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e514ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e524;
L_e8e524:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e577; }
    goto L_e8e54c;
L_e8e54c:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e567ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e577;
L_e8e577:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x68ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e5cf; }
    goto L_e8e5a4;
L_e8e5a4:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e5bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e5cf;
L_e8e5cf:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8e627; }
    goto L_e8e603;
L_e8e603:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; TAIL F_b65e90(c); return;
L_e8e617:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x990ull)); R(4) -= 8; STS64(R(4), 0xe8e627ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_e8e627;
L_e8e627:
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_e8e640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_e8e640:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8e912; }
    goto L_e8e665;
L_e8e665:
    STS64((R(4)+0x88ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e6bf; }
    goto L_e8e685;
L_e8e685:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e6a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e6bf;
L_e8e6bf:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x27d2ull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e725; }
    goto L_e8e6eb;
L_e8e6eb:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e70full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e725;
L_e8e725:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e787; }
    goto L_e8e74d;
L_e8e74d:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e771ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e787;
L_e8e787:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x88ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e7f1; }
    goto L_e8e7b7;
L_e8e7b7:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x48ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e7dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e7f1;
L_e8e7f1:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(14));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e854; }
    goto L_e8e81a;
L_e8e81a:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e83eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e854;
L_e8e854:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e8bf; }
    goto L_e8e885;
L_e8e885:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e8a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e8bf;
L_e8e8bf:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8e939; }
    goto L_e8e8fb;
L_e8e8fb:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; TAIL F_b65e90(c); return;
L_e8e912:
    R(0) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    R(1) = LD64((R(1)+0x2548ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x998ull)); R(4) -= 8; STS64(R(4), 0xe8e939ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_e8e939;
L_e8e939:
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_e8e950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_e8e950:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    if (CC_E(&F)) { goto L_e8ebbd; }
    goto L_e8e974;
L_e8e974:
    STS64((R(4)+0x88ull), R(14));
    R(14) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8e9d0; }
    goto L_e8e996;
L_e8e996:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8e9baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8e9d0;
L_e8e9d0:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    ST32((R(1)+R(0)), 0x27d3ull);
    R(14) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ea39; }
    goto L_e8e9ff;
L_e8e9ff:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ea23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ea39;
L_e8ea39:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(14) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ea9e; }
    goto L_e8ea64;
L_e8ea64:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ea88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ea9e;
L_e8ea9e:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    R(14) = LDS64((R(4)+0x88ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8eb09; }
    goto L_e8eacf;
L_e8eacf:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x48ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8eaf3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8eb09;
L_e8eb09:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(7));
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8eb6b; }
    goto L_e8eb31;
L_e8eb31:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8eb55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8eb6b;
L_e8eb6b:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(6)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8ebd9; }
    goto L_e8eba7;
L_e8eba7:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; TAIL F_b65e90(c); return;
L_e8ebbd:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x9a0ull)); R(4) -= 8; STS64(R(4), 0xe8ebd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_e8ebd9;
L_e8ebd9:
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_e8ebf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e8ebf0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e8eccb; }
    goto L_e8ec0c;
L_e8ec0c:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ec54; }
    goto L_e8ec29;
L_e8ec29:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ec44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ec54;
L_e8ec54:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x27d6ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ecb0; }
    goto L_e8ec85;
L_e8ec85:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8eca0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ecb0;
L_e8ecb0:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e8eccb:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x9a8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e8ecf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e8ecf0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e8edcb; }
    goto L_e8ed0c;
L_e8ed0c:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ed54; }
    goto L_e8ed29;
L_e8ed29:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ed44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ed54;
L_e8ed54:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x27d7ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8edb0; }
    goto L_e8ed85;
L_e8ed85:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8eda0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8edb0;
L_e8edb0:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e8edcb:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x9b0ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e8edf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e8edf0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = LD32((R(1)+0x1e14ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8eef4; }
    goto L_e8ee0b;
L_e8ee0b:
    ST32((R(1)+0x1e14ull), (uint64_t)(uint32_t)R(2));
    ST8((R(1)+0x1e48ull), 0x1ull);
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8eee4; }
    goto L_e8ee25;
L_e8ee25:
    STS64((R(4)+0x38ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ee6d; }
    goto L_e8ee42;
L_e8ee42:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ee5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ee6d;
L_e8ee6d:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x27d8ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8eec9; }
    goto L_e8ee9e;
L_e8ee9e:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8eeb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8eec9;
L_e8eec9:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e8eee4:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x9b8ull)); R(4) -= 8; STS64(R(4), 0xe8eef4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_e8eef4;
L_e8eef4:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e8ef00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e8ef00:
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = R(9);
    R(7) = R(8);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    if (CC_E(&F)) { goto L_e8f2da; }
    goto L_e8ef25;
L_e8ef25:
    STS64((R(4)+0x98ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ef7f; }
    goto L_e8ef45;
L_e8ef45:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ef69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ef7f;
L_e8ef7f:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x27dcull);
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8efe5; }
    goto L_e8efab;
L_e8efab:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8efcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8efe5;
L_e8efe5:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8f298; }
    goto L_e8effd;
L_e8effd:
    R(3) = LD64((R(6)+0x2558ull));
    R(5) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f059; }
    goto L_e8f01f;
L_e8f01f:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f043ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f059;
L_e8f059:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(5));
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8f133; }
    goto L_e8f075;
L_e8f075:
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0xa0ull), R(15));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(7) = LD64((R(7)));
    R(0) = (uint32_t)((R(15)+R(15)*2));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f0db; }
    goto L_e8f0a1;
L_e8f0a1:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x48ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f0c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f0db;
L_e8f0db:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(15);
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(15) = LDS64((R(4)+0xa0ull));
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8f133; }
    goto L_e8f0fa;
L_e8f0fa:
    R(0) = (R(2)+0x10ull);
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_e8f110;
L_e8f110:
    x0_ = XLD((R(7)+R(0)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    x1_ = XLD((R(7)+R(0)), 16);
    XST((R(0)), x1_, 16);
    x0_ = XLD((R(7)+R(0)+0x10ull), 16);
    XST((R(0)+0x10ull), x0_, 16);
    R(0) = (R(0)+0x30ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe8f131ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e8f110; }
    goto L_e8f133;
L_e8f133:
    R(3) = LD64((R(6)+0x2558ull));
    R(7) = LD64((R(14)+0x10ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f18f; }
    goto L_e8f155;
L_e8f155:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f179ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f18f;
L_e8f18f:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(7));
    { uint64_t a_ = LD64((R(14)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8f21f; }
    goto L_e8f1a7;
L_e8f1a7:
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x10ull)));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(7) = LD64((R(14)));
    R(0) = (uint32_t)((R(1)+R(5)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f1f9; }
    goto L_e8f1bf;
L_e8f1bf:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f1e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f1f9;
L_e8f1f9:
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(5);
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8f21f; }
    goto L_e8f20d;
L_e8f20d:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_e8f210;
L_e8f210:
    R(0) = (uint32_t)(LD32((R(7)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe8f21dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e8f210; }
    goto L_e8f21f;
L_e8f21f:
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0xcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f271; }
    goto L_e8f237;
L_e8f237:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f25bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f271;
L_e8f271:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_e8f298;
L_e8f298:
    R(1) = LD64((R(6)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x98ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8f2f8; }
    goto L_e8f2c3;
L_e8f2c3:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL F_b65e90(c); return;
L_e8f2da:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LDS64((R(4)+0xb0ull));
    STS64((R(4)+0x20ull), R(0));
    R(10) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x9c0ull)); R(4) -= 8; STS64(R(4), 0xe8f2f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e8f2f8;
L_e8f2f8:
    R(5) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e8f310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_e8f310:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e8f49e; }
    goto L_e8f335;
L_e8f335:
    STS64((R(4)+0x48ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f37d; }
    goto L_e8f352;
L_e8f352:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f36dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f37d;
L_e8f37d:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27ddull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f3d4; }
    goto L_e8f3a9;
L_e8f3a9:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f3c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f3d4;
L_e8f3d4:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(6));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f427; }
    goto L_e8f3fc;
L_e8f3fc:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f427;
L_e8f427:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x48ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(14));
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f480; }
    goto L_e8f455;
L_e8f455:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f470ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f480;
L_e8f480:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_e8f49e:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x9e0ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e8f4c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e8f4c0:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8f5dc; }
    goto L_e8f4dd;
L_e8f4dd:
    STS64((R(4)+0x38ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f525; }
    goto L_e8f4fa;
L_e8f4fa:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f525;
L_e8f525:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x27deull);
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f57f; }
    goto L_e8f554;
L_e8f554:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f56full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f57f;
L_e8f57f:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = LDS64((R(4)+0x38ull));
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(0)+0x30ull), x1_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(0)+0x40ull), x0_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(0)+0x50ull), x1_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(0)+0x60ull), x0_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(0)+0x70ull), x1_, 16);
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e8f5dc:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x9d8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e8f600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e8f600:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8f6e9; }
    goto L_e8f61d;
L_e8f61d:
    STS64((R(4)+0x48ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f665; }
    goto L_e8f63a;
L_e8f63a:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f655ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f665;
L_e8f665:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(5));
    ST32((R(1)+R(0)), 0x27dfull);
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f6c4; }
    goto L_e8f699;
L_e8f699:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f6b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f6c4;
L_e8f6c4:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x58ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0x48ull));
    ST64((R(2)+R(1)), R(0));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e8f6e9:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x9c8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e8f710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e8f710:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e8f7eb; }
    goto L_e8f72c;
L_e8f72c:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f774; }
    goto L_e8f749;
L_e8f749:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f764ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f774;
L_e8f774:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x27e0ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f7d0; }
    goto L_e8f7a5;
L_e8f7a5:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f7c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f7d0;
L_e8f7d0:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e8f7eb:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x9d0ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e8f810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e8f810:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x1e20ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e8f835; }
    goto L_e8f829;
L_e8f829:
    { uint64_t a_ = LD32((R(1)+0x1e14ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_e8f835;
L_e8f835:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8f926; }
    goto L_e8f83d;
L_e8f83d:
    ST32((R(1)+0x1e20ull), (uint64_t)(uint32_t)R(7));
    ST8((R(1)+0x1e48ull), 0x1ull);
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8f916; }
    goto L_e8f857;
L_e8f857:
    STS64((R(4)+0x38ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f89f; }
    goto L_e8f874;
L_e8f874:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f88full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f89f;
L_e8f89f:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x27d9ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f8fb; }
    goto L_e8f8d0;
L_e8f8d0:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f8ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f8fb;
L_e8f8fb:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e8f916:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x9e8ull)); R(4) -= 8; STS64(R(4), 0xe8f926ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_e8f926;
L_e8f926:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e8f940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e8f940:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = LD32((R(1)+0x1e1cull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8fa44; }
    goto L_e8f95b;
L_e8f95b:
    ST32((R(1)+0x1e1cull), (uint64_t)(uint32_t)R(2));
    ST8((R(1)+0x1e48ull), 0x1ull);
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8fa34; }
    goto L_e8f975;
L_e8f975:
    STS64((R(4)+0x38ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8f9bd; }
    goto L_e8f992;
L_e8f992:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8f9adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8f9bd;
L_e8f9bd:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x27daull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8fa19; }
    goto L_e8f9ee;
L_e8f9ee:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8fa09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8fa19;
L_e8fa19:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e8fa34:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x9f0ull)); R(4) -= 8; STS64(R(4), 0xe8fa44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_e8fa44;
L_e8fa44:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e8fa50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e8fa50:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e8fb55; }
    goto L_e8fa6a;
L_e8fa6a:
    STS64((R(4)+0x20ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8fab2; }
    goto L_e8fa87;
L_e8fa87:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8faa2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8fab2;
L_e8fab2:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27dbull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8fb0f; }
    goto L_e8fae4;
L_e8fae4:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8faffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8fb0f;
L_e8fb0f:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x20ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8fb6c; }
    goto L_e8fb48;
L_e8fb48:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_b65e90(c); return;
L_e8fb55:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xa00ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e8fb6c:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e8fb80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r9_ = c->r[9], r10_ = c->r[10];
L_e8fb80:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x60ull));
    R(10) = LD64((R(1)));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x838ull)); R(4) -= 8; STS64(R(4), 0xe8fba0ull); c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_e8fbb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_e8fbb0:
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e8ff31; }
    goto L_e8fbd6;
L_e8fbd6:
    STS64((R(4)+0x88ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8fc30; }
    goto L_e8fbf6;
L_e8fbf6:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8fc1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8fc30;
L_e8fc30:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x27b7ull);
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8fc9c; }
    goto L_e8fc62;
L_e8fc62:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8fc86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8fc9c;
L_e8fc9c:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8fcff; }
    goto L_e8fcc5;
L_e8fcc5:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8fce9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8fcff;
L_e8fcff:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8fd61; }
    goto L_e8fd27;
L_e8fd27:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x48ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8fd4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8fd61;
L_e8fd61:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(14));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8fdca; }
    goto L_e8fd90;
L_e8fd90:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8fdb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8fdca;
L_e8fdca:
    R(6) = LDS64((R(4)+0xa8ull));
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    R(3) = LD64((R(7)+0x2558ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8fe83; }
    goto L_e8fdf3;
L_e8fdf3:
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(6)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8fe43; }
    goto L_e8fe09;
L_e8fe09:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8fe2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8fe43;
L_e8fe43:
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8feef; }
    goto L_e8fe5b;
L_e8fe5b:
    R(8) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_e8fe70;
L_e8fe70:
    R(0) = (uint32_t)(LD8((R(8)+R(1))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (R(1)+0x1ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xe8fe7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_e8fe70; }
    goto L_e8fe81;
L_e8fe81:
    goto L_e8feef;
L_e8fe83:
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8fed4; }
    goto L_e8fe9a;
L_e8fe9a:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8febeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8fed4;
L_e8fed4:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x140ull));
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xa0ull));
    ST64((R(2)+R(1)), R(0));
    goto L_e8feef;
L_e8feef:
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x88ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e8ff5c; }
    goto L_e8ff1a;
L_e8ff1a:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; TAIL F_b65e90(c); return;
L_e8ff31:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0xa0ull));
    R(10) = LD64((R(1)));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x838ull)); R(4) -= 8; STS64(R(4), 0xe8ff5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_e8ff5c;
L_e8ff5c:
    R(5) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_e8ff70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e8ff70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(8);
    R(5) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e900e0; }
    goto L_e8ff8e;
L_e8ff8e:
    STS64((R(4)+0x58ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8ffd6; }
    goto L_e8ffab;
L_e8ffab:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8ffc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8ffd6;
L_e8ffd6:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27b6ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e90033; }
    goto L_e90008;
L_e90008:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe90023ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e90033;
L_e90033:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(5));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e9008d; }
    goto L_e90062;
L_e90062:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe9007dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e9008d;
L_e9008d:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    x0_ = XLD((R(6)), 16);
    XST((R(0)+R(1)), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x58ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e900f0; }
    goto L_e900d2;
L_e900d2:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; TAIL F_b65e90(c); return;
L_e900e0:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x840ull)); R(4) -= 8; STS64(R(4), 0xe900f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e900f0;
L_e900f0:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}
