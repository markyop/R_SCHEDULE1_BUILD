#define LIFTED 1
#include "rt.h"
void F_15601d0(CPU* __restrict);
void F_17dc070(CPU* __restrict);
void F_17dc8a0(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_7e6140(CPU* __restrict);
void F_7fe790(CPU* __restrict);
void F_7ff4b0(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_80e500(CPU* __restrict);
void F_90f100(CPU* __restrict);
void F_90f170(CPU* __restrict);
void F_90f490(CPU* __restrict);
void F_91b3a0(CPU* __restrict);
void F_9b6200(CPU* __restrict);
void F_9b6260(CPU* __restrict);
void F_aeb300(CPU* __restrict);
void F_b10f40(CPU* __restrict);
void F_b65310(CPU* __restrict);
void F_b65440(CPU* __restrict);
void F_b65750(CPU* __restrict);
void F_b65e90(CPU* __restrict);
void F_b65ef0(CPU* __restrict);
void F_bae500(CPU* __restrict);
void F_baf690(CPU* __restrict);
void F_bb8620(CPU* __restrict);
void F_bb9170(CPU* __restrict);
void F_bbac10(CPU* __restrict);
void F_bbdad0(CPU* __restrict);
void F_bbdd40(CPU* __restrict);
void F_bbe150(CPU* __restrict);
void F_da6990(CPU* __restrict);
void F_dbbe60(CPU* __restrict);
void F_dbc040(CPU* __restrict);
void F_dbc5e0(CPU* __restrict);
void F_e78030(CPU* __restrict);
void F_e780f0(CPU* __restrict);
void F_e78220(CPU* __restrict);
void F_e78330(CPU* __restrict);
void F_e784c0(CPU* __restrict);
void F_e78870(CPU* __restrict);
void F_e78980(CPU* __restrict);
void F_e78a90(CPU* __restrict);
void F_e78ba0(CPU* __restrict);
void F_e78bb0(CPU* __restrict);
void F_e78cb0(CPU* __restrict);
void F_e78d40(CPU* __restrict);
void F_e78e40(CPU* __restrict);
void F_e78e80(CPU* __restrict);
void F_e78f10(CPU* __restrict);
void F_e78f30(CPU* __restrict);
void F_e78f50(CPU* __restrict);
void F_e792e0(CPU* __restrict);
void F_e795a0(CPU* __restrict);
void F_e798f0(CPU* __restrict);
void F_e79bb0(CPU* __restrict);
void F_e79cc0(CPU* __restrict);
void F_e79dd0(CPU* __restrict);
void F_e7a3c0(CPU* __restrict);
void F_e7a530(CPU* __restrict);
void F_e7a640(CPU* __restrict);
void F_e7a750(CPU* __restrict);
void F_e7a760(CPU* __restrict);
void F_e7a8b0(CPU* __restrict);
void F_e7a9d0(CPU* __restrict);
void F_e7aaf0(CPU* __restrict);
void F_e7acf0(CPU* __restrict);
void F_e7ae00(CPU* __restrict);
void F_e7aff0(CPU* __restrict);
void F_e7b170(CPU* __restrict);
void F_e7b280(CPU* __restrict);
void F_e7b3c0(CPU* __restrict);
void F_e7b4d0(CPU* __restrict);
void F_e7b560(CPU* __restrict);
void F_e7b5f0(CPU* __restrict);
void F_e7b6f0(CPU* __restrict);
void F_e7b800(CPU* __restrict);
void F_e7b810(CPU* __restrict);
void F_e7b920(CPU* __restrict);
void F_e7b9c0(CPU* __restrict);
void F_e7b9d0(CPU* __restrict);
void F_e7b9e0(CPU* __restrict);
void F_e7bb80(CPU* __restrict);
void F_e7bd10(CPU* __restrict);
void F_e7bea0(CPU* __restrict);
void F_e7c030(CPU* __restrict);
void F_e7c140(CPU* __restrict);
void F_e7c2f0(CPU* __restrict);
void F_e7c640(CPU* __restrict);
void F_e7c790(CPU* __restrict);
void F_e7ce90(CPU* __restrict);
void F_e7cea0(CPU* __restrict);
void F_e7cfd0(CPU* __restrict);
void F_e7d150(CPU* __restrict);
void F_e7d3b0(CPU* __restrict);
void F_e7d550(CPU* __restrict);
void F_e7d600(CPU* __restrict);
void F_e7d930(CPU* __restrict);
void F_e7d9c0(CPU* __restrict);
void F_e7dbe0(CPU* __restrict);
void F_e7dd30(CPU* __restrict);
void F_e7dec0(CPU* __restrict);
void F_e7e600(CPU* __restrict);
void F_e7e710(CPU* __restrict);
void F_e7e920(CPU* __restrict);
void F_e7eaa0(CPU* __restrict);
void F_e7eac0(CPU* __restrict);
void F_e7ee70(CPU* __restrict);
void F_e7f210(CPU* __restrict);
void F_e7f540(CPU* __restrict);
void F_e7f860(CPU* __restrict);
void F_e7f930(CPU* __restrict);
void F_e7fa50(CPU* __restrict);
void F_e7fb50(CPU* __restrict);
void F_e7fc70(CPU* __restrict);
void F_e7fc90(CPU* __restrict);
void F_e7fcb0(CPU* __restrict);
void F_e7fcd0(CPU* __restrict);
void F_e7fcf0(CPU* __restrict);
void F_e7fdf0(CPU* __restrict);
void F_e7ff30(CPU* __restrict);
void F_e90780(CPU* __restrict);
void F_e92e60(CPU* __restrict);
void F_e92f00(CPU* __restrict);
void F_e93180(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_e78030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_e78030:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e780ea; }
    goto L_e78039;
L_e78039:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x10b0ull);
    R(4) -= 8; STS64(R(4), 0xe78049ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = R(2);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xe7805cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_bae500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = LD64((R(7)));
    R(2) = (R(4)+0x20ull);
    R(1) = R(7);
    STS8((R(4)+0x10a0ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xa30ull)); R(4) -= 8; STS64(R(4), 0xe78075ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xa38ull)); R(4) -= 8; STS64(R(4), 0xe78086ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x2610ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x25c8ull), R(0));
    ST64((R(3)+0x25d0ull), R(0));
    ST64((R(3)+0x25d8ull), R(0));
    ST64((R(3)+0x25e0ull), R(0));
    ST64((R(3)+0x25e8ull), R(0));
    ST64((R(3)+0x25f0ull), R(0));
    ST64((R(3)+0x25f8ull), R(0));
    ST64((R(3)+0x2600ull), R(0));
    ST64((R(3)+0x2608ull), R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x262aull)));
    ST8((R(3)+0x262aull), (uint64_t)(uint8_t)R(0));
    R(3) = LDS64((R(4)+0x10c0ull));
    { uint64_t a_ = R(4), b_ = 0x10b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_e780ea;
L_e780ea:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_e780f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_e780f0:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x2_, x2_);
    ST8((R(1)+0x1e25ull), 0x0ull);
    R(8) = R(1);
    ST32((R(1)+0x1e28ull), 0xffffffffull);
    ST8((R(1)+0x1e48ull), 0x1ull);
    R(0) = LD64((R(1)+0x1eb0ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x2_, 16);
    STS64((R(4)+0x70ull), R(1));
    R(2) = (R(8)+0xdc8ull);
    XSTS((R(4)+0x40ull), x2_, 16);
    R(1) = (R(8)+0x1d2cull);
    XST((R(0)+0x30ull), x2_, 16);
    XSTS((R(4)+0x38ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x1_ = XLDS((R(4)+0x40ull), 16);
    XST((R(0)+0x40ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 8);
    XST((R(0)+0x50ull), x1_, 16);
    XST((R(0)+0x60ull), x2_, 16);
    XST((R(0)+0x70ull), x2_, 16);
    XST((R(0)+0x80ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0xe78178ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_da6990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD8((R(8)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e78207; }
    goto L_e78186;
L_e78186:
    STS64((R(4)+0x80ull), R(3));
    R(3) = LD64((R(8)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e781e3; }
    goto L_e781a6;
L_e781a6:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x90ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe781cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e781e3;
L_e781e3:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0x80ull));
    ST32((R(1)+R(0)), 0x2711ull);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_e78207:
    R(1) = LD64((R(8)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e78220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e78220:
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
    ST32((R(1)+0x1e8cull), (uint64_t)(uint32_t)R(2));
    if (CC_E(&F)) { goto L_e78316; }
    goto L_e78242;
L_e78242:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0xe7824full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e78316; }
    goto L_e78257;
L_e78257:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7829f; }
    goto L_e78274;
L_e78274:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7828full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7829f;
L_e7829f:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x2712ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e782fb; }
    goto L_e782d0;
L_e782d0:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe782ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e782fb;
L_e782fb:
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
L_e78316:
    R(1) = LD64((R(3)+0x2548ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e78330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6];
L_e78330:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x6_ = x3_;
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e7848b; }
    goto L_e7835c;
L_e7835c:
    ST64((R(0)+0x10ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e783b2; }
    goto L_e78378;
L_e78378:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7839cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e783b2;
L_e783b2:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    XSTS((R(4)+0x54ull), x6_, 4);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(5));
    ST32((R(1)+R(0)), 0x2713ull);
    R(7) = LD64((R(3)+0x2558ull));
    x0_ = XLD((R(6)), 16);
    R(6) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    XSTS((R(4)+0x44ull), x0_, 16);
    R(0) = (uint32_t)((R(1)+0x1cull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e78431; }
    goto L_e783f7;
L_e783f7:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7841bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e78431;
L_e78431:
    x0_ = XLDS((R(4)+0x40ull), 16);
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    x1_ = XLDS((R(4)+0x50ull), 8);
    XST((R(0)+R(1)), x0_, 16);
    XST((R(0)+R(1)+0x10ull), x1_, 8);
    ST32((R(0)+R(1)+0x18ull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x88ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e784a4; }
    goto L_e78482;
L_e78482:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe78489ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    goto L_e784a4;
L_e7848b:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0x58ull)); R(4) -= 8; STS64(R(4), 0xe784a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  }
    goto L_e784a4;
L_e784a4:
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_e784c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_e784c0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(8);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e78821; }
    goto L_e784e9;
L_e784e9:
    STS64((R(4)+0xa8ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e78543; }
    goto L_e78509;
L_e78509:
    STS32((R(4)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0xa0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7852dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xa0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e78543;
L_e78543:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x2714ull);
    R(6) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e785a9; }
    goto L_e7856f;
L_e7856f:
    STS32((R(4)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x48ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0xa0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe78593ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xa0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e785a9;
L_e785a9:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(14));
    R(6) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7860c; }
    goto L_e785d2;
L_e785d2:
    STS32((R(4)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0xa0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe785f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xa0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7860c;
L_e7860c:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(6) = LD64((R(3)+0x2558ull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e78672; }
    goto L_e78638;
L_e78638:
    STS32((R(4)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0xa0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7865cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xa0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e78672;
L_e78672:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(5);
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e786b2; }
    goto L_e78690;
L_e78690:
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_e786a0;
L_e786a0:
    x0_ = XLD((R(7)+R(0)), 16);
    R(0) = (R(0)+0x10ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0xe786b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_e786a0; }
    goto L_e786b2;
L_e786b2:
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e78704; }
    goto L_e786ca;
L_e786ca:
    STS32((R(4)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0xa0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe786eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xa0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e78704;
L_e78704:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7876f; }
    goto L_e78735;
L_e78735:
    STS32((R(4)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0xa0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe78759ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xa0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7876f;
L_e7876f:
    x0_ = XLDS((R(4)+0xc8ull), 4);
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    XST((R(1)+R(0)), x0_, 4);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e787dc; }
    goto L_e787a2;
L_e787a2:
    STS32((R(4)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x70ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0xa0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe787c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xa0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e787dc;
L_e787dc:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x140ull));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x2558ull));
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
    if (CC_E(&F)) { goto L_e78857; }
    goto L_e78818;
L_e78818:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe7881full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_e78857;
L_e78821:
    R(0) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(1)+0x2548ull));
    x0_ = XLDS((R(4)+0xc8ull), 4);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    R(10) = LD64((R(1)));
    XSTS((R(4)+0x28ull), x0_, 4);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x60ull)); R(4) -= 8; STS64(R(4), 0xe78857ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_e78857;
L_e78857:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_e78870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e78870:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = R(1);
    ST8((R(1)+0x1e25ull), (uint64_t)(uint8_t)R(6));
    ST8((R(1)+0x1e48ull), 0x1ull);
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7895a; }
    goto L_e7889b;
L_e7889b:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e788e3; }
    goto L_e788b8;
L_e788b8:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe788d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e788e3;
L_e788e3:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x2715ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7893a; }
    goto L_e7890f;
L_e7890f:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7892aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7893a;
L_e7893a:
    R(7) = LDS64((R(4)+0x38ull));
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
L_e7895a:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e78980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e78980:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST32((R(1)+0x1e28ull), (uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST8((R(1)+0x1e48ull), 0x1ull);
    R(3) = R(1);
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e78a68; }
    goto L_e789a9;
L_e789a9:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e789f1; }
    goto L_e789c6;
L_e789c6:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe789e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e789f1;
L_e789f1:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x2716ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e78a4d; }
    goto L_e78a22;
L_e78a22:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe78a3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e78a4d;
L_e78a4d:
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
L_e78a68:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf0ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e78a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e78a90:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    ST8((R(1)+0x2629ull), (uint64_t)(uint8_t)R(6));
    if (CC_E(&F)) { goto L_e78b73; }
    goto L_e78ab4;
L_e78ab4:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e78afc; }
    goto L_e78ad1;
L_e78ad1:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe78aecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e78afc;
L_e78afc:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x278bull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e78b53; }
    goto L_e78b28;
L_e78b28:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe78b43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e78b53;
L_e78b53:
    R(7) = LDS64((R(4)+0x38ull));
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
L_e78b73:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e78ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_e78ba0:
    R(0) = (uint32_t)(LD8((R(1)+0x2629ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_e78bb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_e78bb0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e78c90; }
    goto L_e78bcd;
L_e78bcd:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e78c15; }
    goto L_e78bea;
L_e78bea:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe78c05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e78c15;
L_e78c15:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x278cull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e78c71; }
    goto L_e78c46;
L_e78c46:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe78c61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e78c71;
L_e78c71:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    x0_ = XLD((R(6)), 16);
    XST((R(0)+R(1)), x0_, 16);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_e78c90:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x108ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e78cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_e78cb0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e78d23; }
    goto L_e78cbd;
L_e78cbd:
    STS64((R(4)+0x20ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e78d05; }
    goto L_e78cda;
L_e78cda:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe78cf5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e78d05;
L_e78d05:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0x20ull));
    ST32((R(1)+R(0)), 0x278dull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
L_e78d23:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x110ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e78d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e78d40:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    if (CC_E(&F)) { goto L_e78e1c; }
    goto L_e78d5d;
L_e78d5d:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e78da5; }
    goto L_e78d7a;
L_e78d7a:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe78d95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e78da5;
L_e78da5:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x2717ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e78dfc; }
    goto L_e78dd1;
L_e78dd1:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe78decull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e78dfc;
L_e78dfc:
    R(7) = LDS64((R(4)+0x38ull));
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
L_e78e1c:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x68ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e78e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_e78e40:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(7) = R(1);
    { uint64_t a_ = LD8((R(1)+0x1e24ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e78e68; }
    goto L_e78e58;
L_e78e58:
    R(4) -= 8; STS64(R(4), 0xe78e5dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_bbe150(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xe78e68ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_e78d40(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_e78e68;
L_e78e68:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_e78e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_e78e80:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e78ef3; }
    goto L_e78e8d;
L_e78e8d:
    STS64((R(4)+0x20ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e78ed5; }
    goto L_e78eaa;
L_e78eaa:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe78ec5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e78ed5;
L_e78ed5:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0x20ull));
    ST32((R(1)+R(0)), 0x2718ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
L_e78ef3:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x70ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e78f10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_e78f10:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x80ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e78f30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_e78f30:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x88ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e78f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_e78f50:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff10ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LD64((R(1)+0x2560ull));
    R(3) = R(2);
    x1_ = XLD((R(2)), 16);
    R(0) = (uint32_t)(LD32((R(2)+0x40ull)));
    R(6) = R(1);
    x2_ = XLD((R(2)+0x10ull), 16);
    R(8) = LD64((R(13)+0x8ull));
    R(7) = R(13);
    x3_ = XLD((R(2)+0x20ull), 16);
    STS32((R(5)+0xc0ull), (uint64_t)(uint32_t)R(0));
    x4_ = XLD((R(2)+0x30ull), 16);
    { uint64_t a_ = LD8((R(8)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffa8ull), x1_, 16);
    STS64((R(5)+0xc8ull), 0x0ull);
    XSTS((R(5)+0xffffffffffffffb8ull), x2_, 16);
    XSTS((R(5)+0xffffffffffffffc8ull), x3_, 16);
    XSTS((R(5)+0xffffffffffffffd8ull), x4_, 16);
    if (CC_NE(&F)) { goto L_e79044; }
    goto L_e78fbc;
L_e78fbc:
    STS64((R(4)+0x248ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_e78fd0;
L_e78fd0:
    R(2) = (uint32_t)(0x10ull);
    { uint64_t a_ = LD32((R(8)+0x60ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e78ffb; }
    goto L_e78fdb;
L_e78fdb:
    R(9) = (R(8)+0x20ull);
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (R(3)+0x40ull);
    goto L_e78fe6;
L_e78fe6:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7900b; }
    goto L_e78feb;
L_e78feb:
    R(1) = (uint32_t)(LD32((R(0)+0xfffffffffffffffcull)));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(9)+R(0))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xe78ff9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_e78fe6; }
    goto L_e78ffb;
L_e78ffb:
    R(0) = (uint32_t)(LD32((R(3)+R(2)*4)));
    { uint64_t a_ = LD32((R(8)+R(2)*4+0x20ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_e7900b; }
    goto L_e79005;
L_e79005:
    R(8) = LD64((R(8)+0x10ull));
    goto L_e79011;
L_e7900b:
    R(7) = R(8);
    R(8) = LD64((R(8)));
    goto L_e79011;
L_e79011:
    { uint64_t a_ = LD8((R(8)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xe79016ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_e78fd0; }
    goto L_e79018;
L_e79018:
    R(15) = LDS64((R(4)+0x248ull));
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e79044; }
    goto L_e79025;
L_e79025:
    R(2) = (R(7)+0x20ull);
    R(8) = (uint32_t)(0x11ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xe79037ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_9b6200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e79044; }
    goto L_e7903b;
L_e7903b:
    R(0) = (R(7)+0x68ull);
    goto L_e792c7;
L_e79044:
    x0_ = XLDS((R(5)+0xc0ull), 16);
    R(14) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(9) = (R(5)+0xffffffffffffffe8ull);
    R(8) = R(7);
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(14));
    R(2) = (R(5)+0xd0ull);
    R(1) = (R(6)+0x2560ull);
    XSTS((R(5)+0x70ull), x0_, 16);
    XSTS((R(4)+0x68ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 16);
    XSTS((R(4)+0x78ull), x2_, 16);
    XSTS((R(5)+0xfffffffffffffff8ull), x2_, 16);
    XSTS((R(5)+0xffffffffffffff88ull), x3_, 16);
    XSTS((R(5)+0x8ull), x3_, 16);
    XSTS((R(5)+0xffffffffffffff98ull), x4_, 16);
    XSTS((R(5)+0x18ull), x4_, 16);
    XSTS((R(5)+0x30ull), x1_, 16);
    XSTS((R(5)+0x40ull), x2_, 16);
    XSTS((R(5)+0x50ull), x3_, 16);
    XSTS((R(5)+0x60ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0xe790a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_dbc5e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 8);
    XSTS((R(4)+0x60ull), x0_, 8);
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e790cc; }
    goto L_e790c2;
L_e790c2:
    R(0) = LDS64((R(4)+0x50ull));
    goto L_e791a3;
L_e790cc:
    R(0) = 0x1642c8590b21642ull;
    { uint64_t a_ = LD64((R(6)+0x2568ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e792d9; }
    goto L_e790e3;
L_e790e3:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    R(9) = (uint32_t)(0xcull);
    STS32((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)(0xb8ull);
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((R(9)+0x4ull));
    R(4) -= 8; STS64(R(4), 0xe7911aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLDS((R(4)+0x68ull), 16);
    R(8) = R(0);
    R(2) = (R(4)+0x40ull);
    x1_ = XLDS((R(4)+0x78ull), 16);
    R(1) = (R(6)+0x2560ull);
    XST((R(0)+0x20ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 16);
    XST((R(0)+0x30ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffff98ull), 16);
    XST((R(0)+0x40ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    XST((R(0)+0x50ull), x1_, 16);
    ST32((R(0)+0x60ull), (uint64_t)(uint32_t)R(14));
    x1_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    XST((R(0)+0x68ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffc8ull), 16);
    XST((R(0)+0x78ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffd8ull), 16);
    XST((R(0)+0x88ull), x0_, 16);
    x0_ = XLDS((R(5)+0xc0ull), 16);
    XST((R(0)+0x98ull), x1_, 16);
    XST((R(0)+0xa8ull), x0_, 16);
    ST64((R(0)), R(13));
    x0_ = XLDS((R(4)+0x40ull), 16);
    ST64((R(0)+0x8ull), R(13));
    ST64((R(0)+0x10ull), R(13));
    XSTS((R(4)+0x40ull), x0_, 16);
    ST16((R(0)+0x18ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xe791a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_e791a3;
L_e791a3:
    { uint64_t a_ = LD8((R(6)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = (R(0)+0x68ull);
    if (CC_E(&F)) { goto L_e792a9; }
    goto L_e791b4;
L_e791b4:
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e79203; }
    goto L_e791cc;
L_e791cc:
    STS32((R(5)+0x134ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x138ull);
    R(0) = LD64((R(3)));
    STS32((R(5)+0x130ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(5)+0x130ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe791efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x130ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x130ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e79203;
L_e79203:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x2719ull);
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
    if (CC_BE(&F)) { goto L_e7926c; }
    goto L_e79235;
L_e79235:
    STS32((R(5)+0x134ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x140ull);
    R(0) = LD64((R(3)));
    STS32((R(5)+0x130ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(5)+0x130ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe79258ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(0) = LD64((R(0)));
    STS64((R(5)+0x130ull), R(0));
    R(1) = (uint32_t)(LDS32((R(5)+0x130ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7926c;
L_e7926c:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(7));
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
    if (CC_E(&F)) { goto L_e792c4; }
    goto L_e792a0;
L_e792a0:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe792a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_e792c4;
L_e792a9:
    R(1) = LD64((R(6)+0x2548ull));
    R(2) = LD64((R(1)));
    R(8) = LD64((R(2)+0x90ull));
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xe792c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    ST64((R(7)+0x48ull), R(0));
    goto L_e792c4;
L_e792c4:
    R(0) = R(7);
    goto L_e792c7;
L_e792c7:
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_e792d9:
    R(4) -= 8; STS64(R(4), 0xe792deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_trap(c, 0xe792deull, "int3"); return;
}

void F_e792e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_e792e0:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LD64((R(1)+0x2570ull));
    R(14) = R(2);
    R(3) = (uint32_t)(LD16((R(2))));
    R(15) = R(1);
    STS16((R(4)+0x40ull), (uint64_t)(uint16_t)R(3));
    R(6) = R(13);
    STS64((R(4)+0x48ull), 0x0ull);
    R(7) = LD64((R(13)+0x8ull));
    { uint64_t a_ = LD8((R(7)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e79362; }
    goto L_e79322;
L_e79322:
    R(1) = (R(7)+0x20ull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0xe7932eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_9b6260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e79338; }
    goto L_e79332;
L_e79332:
    R(7) = LD64((R(7)+0x10ull));
    goto L_e7933e;
L_e79338:
    R(6) = R(7);
    R(7) = LD64((R(7)));
    goto L_e7933e;
L_e7933e:
    { uint64_t a_ = LD8((R(7)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xe79342ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_e79322; }
    goto L_e79344;
L_e79344:
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e79362; }
    goto L_e79349;
L_e79349:
    R(2) = (R(6)+0x20ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xe79355ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_9b6260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e79362; }
    goto L_e79359;
L_e79359:
    R(0) = (R(6)+0x28ull);
    goto L_e79572;
L_e79362:
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(9) = (R(4)+0x78ull);
    STS16((R(4)+0x78ull), (uint64_t)(uint16_t)R(3));
    R(8) = R(6);
    R(2) = (R(4)+0x90ull);
    R(1) = (R(15)+0x2570ull);
    XSTS((R(4)+0x80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xe79390ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_e92f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 8);
    XSTS((R(4)+0x70ull), x0_, 8);
    { uint64_t a_ = LDS8((R(4)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e793b9; }
    goto L_e793af;
L_e793af:
    R(0) = LDS64((R(4)+0x60ull));
    goto L_e79441;
L_e793b9:
    R(0) = 0x492492492492492ull;
    { uint64_t a_ = LD64((R(15)+0x2578ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7958d; }
    goto L_e793d0;
L_e793d0:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    R(2) = (uint32_t)(0x38ull);
    STS32((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)((R(2)+0xffffffffffffffd4ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffd8ull));
    R(4) -= 8; STS64(R(4), 0xe79405ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(8) = R(0);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(15)+0x2570ull);
    XST((R(0)+0x28ull), x0_, 16);
    ST16((R(0)+0x20ull), (uint64_t)(uint16_t)R(3));
    x0_ = XLDS((R(4)+0x50ull), 16);
    ST64((R(0)), R(13));
    ST64((R(0)+0x8ull), R(13));
    ST64((R(0)+0x10ull), R(13));
    XSTS((R(4)+0x50ull), x0_, 16);
    ST16((R(0)+0x18ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xe79441ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_e79441;
L_e79441:
    { uint64_t a_ = LD8((R(15)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = (R(0)+0x28ull);
    if (CC_E(&F)) { goto L_e79554; }
    goto L_e79453;
L_e79453:
    R(3) = LD64((R(15)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e794a8; }
    goto L_e7946b;
L_e7946b:
    STS32((R(4)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0xf8ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0xf0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe79492ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xf0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e794a8;
L_e794a8:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x271aull);
    R(3) = LD64((R(15)+0x2558ull));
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
    if (CC_BE(&F)) { goto L_e79517; }
    goto L_e794da;
L_e794da:
    STS32((R(4)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x100ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0xf0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe79501ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xf0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e79517;
L_e79517:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(7));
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
    if (CC_E(&F)) { goto L_e7956f; }
    goto L_e7954b;
L_e7954b:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe79552ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_e7956f;
L_e79554:
    R(1) = LD64((R(15)+0x2548ull));
    R(2) = LD64((R(1)));
    R(8) = LD64((R(2)+0x98ull));
    R(2) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xe7956bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    ST64((R(7)+0x8ull), R(0));
    goto L_e7956f;
L_e7956f:
    R(0) = R(7);
    goto L_e79572;
L_e79572:
    R(3) = LDS64((R(4)+0x108ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_e7958d:
    R(4) -= 8; STS64(R(4), 0xe79592ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0xe79592ull, "int3"); return;
}

void F_e795a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e795a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(1)+0x2580ull));
    R(3) = R(2);
    x0_ = XLD((R(2)), 8);
    R(6) = R(1);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(7) = R(15);
    XSTS((R(4)+0x40ull), x0_, 8);
    R(8) = LD64((R(15)+0x8ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x50ull), 0x0ull);
    { uint64_t a_ = LD8((R(8)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e79679; }
    goto L_e795e9;
L_e795e9:
    STS64((R(4)+0xd0ull), R(14));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_e795f3;
L_e795f3:
    R(2) = (uint32_t)(0x2ull);
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e79625; }
    goto L_e795fe;
L_e795fe:
    R(9) = (R(8)+0x20ull);
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (R(3)+0x8ull);
    goto L_e79610;
L_e79610:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e79635; }
    goto L_e79615;
L_e79615:
    R(1) = (uint32_t)(LD32((R(0)+0xfffffffffffffffcull)));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(9)+R(0))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe79623ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e79610; }
    goto L_e79625;
L_e79625:
    R(0) = (uint32_t)(LD32((R(3)+R(2)*4)));
    { uint64_t a_ = LD32((R(8)+R(2)*4+0x20ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_e79635; }
    goto L_e7962f;
L_e7962f:
    R(8) = LD64((R(8)+0x10ull));
    goto L_e7963b;
L_e79635:
    R(7) = R(8);
    R(8) = LD64((R(8)));
    goto L_e7963b;
L_e7963b:
    { uint64_t a_ = LD8((R(8)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe79640ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e795f3; }
    goto L_e79642;
L_e79642:
    R(14) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e79679; }
    goto L_e7964f;
L_e7964f:
    R(2) = (R(7)+0x20ull);
    R(8) = (uint32_t)(0x3ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xe79661ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_9b6200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e79679; }
    goto L_e79665;
L_e79665:
    R(0) = (R(7)+0x30ull);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e79679:
    x1_ = XLDS((R(4)+0x50ull), 8);
    R(9) = (R(4)+0x88ull);
    R(5) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = (R(4)+0xb0ull);
    XSTS((R(4)+0x110ull), x0_, 8);
    R(1) = (R(6)+0x2580ull);
    XSTS((R(4)+0x88ull), x0_, 8);
    R(8) = R(7);
    x0_ = XLDS((R(4)+0x40ull), 16);
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(5));
    XSTS((R(4)+0xa8ull), x1_, 8);
    XSTS((R(4)+0x98ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xe796d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_e93180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 8);
    XSTS((R(4)+0x80ull), x0_, 8);
    { uint64_t a_ = LDS8((R(4)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e796ff; }
    goto L_e796f5;
L_e796f5:
    R(0) = LDS64((R(4)+0x70ull));
    goto L_e7979f;
L_e796ff:
    R(0) = 0x38e38e38e38e38eull;
    { uint64_t a_ = LD64((R(6)+0x2588ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e798df; }
    goto L_e79716;
L_e79716:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    R(2) = (uint32_t)(0x48ull);
    STS32((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)((R(2)+0xffffffffffffffc4ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffc8ull));
    R(4) -= 8; STS64(R(4), 0xe7974bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(4)+0x110ull), 8);
    R(2) = (R(4)+0x60ull);
    R(8) = R(0);
    R(1) = (R(6)+0x2580ull);
    XST((R(0)+0x20ull), x0_, 8);
    x0_ = XLDS((R(4)+0x40ull), 16);
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(5));
    XST((R(0)+0x30ull), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 8);
    XST((R(0)+0x40ull), x0_, 8);
    x0_ = XLDS((R(4)+0x60ull), 16);
    ST64((R(0)), R(15));
    ST64((R(0)+0x8ull), R(15));
    ST64((R(0)+0x10ull), R(15));
    XSTS((R(4)+0x60ull), x0_, 16);
    ST16((R(0)+0x18ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xe7979full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7979f;
L_e7979f:
    { uint64_t a_ = LD8((R(6)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = (R(0)+0x30ull);
    if (CC_E(&F)) { goto L_e798b1; }
    goto L_e797b0;
L_e797b0:
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e79805; }
    goto L_e797c8;
L_e797c8:
    STS32((R(4)+0x114ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x118ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x110ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x110ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe797efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x110ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e79805;
L_e79805:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x271bull);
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
    if (CC_BE(&F)) { goto L_e79874; }
    goto L_e79837;
L_e79837:
    STS32((R(4)+0x114ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x120ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x110ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x110ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7985eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x110ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e79874;
L_e79874:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(7));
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
    if (CC_E(&F)) { goto L_e798cc; }
    goto L_e798a8;
L_e798a8:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe798afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e798cc;
L_e798b1:
    R(1) = LD64((R(6)+0x2548ull));
    R(2) = LD64((R(1)));
    R(8) = LD64((R(2)+0xa0ull));
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xe798c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(7)+0x10ull), R(0));
    goto L_e798cc;
L_e798cc:
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e798df:
    R(4) -= 8; STS64(R(4), 0xe798e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0xe798e4ull, "int3"); return;
}

void F_e798f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e798f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 16);
    R(6) = R(2);
    STS64((R(4)+0x98ull), 0x0ull);
    R(7) = R(1);
    R(8) = R(2);
    R(2) = (R(4)+0xc8ull);
    { uint64_t a_ = R(1), b_ = 0x2590ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x78ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xe7992full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_e92e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = LD64((R(7)+0x2590ull));
    R(3) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e79961; }
    goto L_e7993f;
L_e7993f:
    R(8) = (R(3)+0x20ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xe7994bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_dbbe60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e79961; }
    goto L_e7994f;
L_e7994f:
    R(0) = (R(3)+0x30ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e79961:
    x1_ = XLDS((R(4)+0x98ull), 8);
    R(9) = (R(4)+0xa0ull);
    R(8) = R(3);
    XSTS((R(4)+0xc0ull), x1_, 8);
    R(2) = (R(4)+0xe0ull);
    R(1) = (R(7)+0x2590ull);
    XSTS((R(4)+0x68ull), x0_, 16);
    XSTS((R(4)+0xa0ull), x0_, 16);
    XSTS((R(4)+0xb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xe799a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_dbc040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 8);
    XSTS((R(4)+0x60ull), x0_, 8);
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e799d0; }
    goto L_e799c6;
L_e799c6:
    R(0) = LDS64((R(4)+0x50ull));
    goto L_e79a6b;
L_e799d0:
    R(0) = 0x38e38e38e38e38eull;
    { uint64_t a_ = LD64((R(7)+0x2598ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e79ba9; }
    goto L_e799e7;
L_e799e7:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    R(2) = (uint32_t)(0x48ull);
    STS32((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)((R(2)+0xffffffffffffffc4ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffc8ull));
    R(4) -= 8; STS64(R(4), 0xe79a1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(4)+0x68ull), 16);
    R(8) = R(0);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(7)+0x2590ull);
    XST((R(0)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)+0x78ull), 16);
    XST((R(0)+0x30ull), x0_, 16);
    x0_ = XLDS((R(4)+0x98ull), 8);
    XST((R(0)+0x40ull), x0_, 8);
    x0_ = XLDS((R(4)+0x40ull), 16);
    ST64((R(0)), R(5));
    ST64((R(0)+0x8ull), R(5));
    ST64((R(0)+0x10ull), R(5));
    XSTS((R(4)+0x40ull), x0_, 16);
    ST16((R(0)+0x18ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0xe79a6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e79a6b;
L_e79a6b:
    { uint64_t a_ = LD8((R(7)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = (R(0)+0x30ull);
    if (CC_E(&F)) { goto L_e79b7d; }
    goto L_e79a7c;
L_e79a7c:
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e79ad1; }
    goto L_e79a94;
L_e79a94:
    STS32((R(4)+0x134ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x138ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x130ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x130ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe79abbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x130ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x130ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e79ad1;
L_e79ad1:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x271cull);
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
    if (CC_BE(&F)) { goto L_e79b40; }
    goto L_e79b03;
L_e79b03:
    STS32((R(4)+0x134ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x140ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x130ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x130ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe79b2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x130ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x130ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e79b40;
L_e79b40:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(5));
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
    if (CC_E(&F)) { goto L_e79b98; }
    goto L_e79b74;
L_e79b74:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe79b7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e79b98;
L_e79b7d:
    R(1) = LD64((R(7)+0x2548ull));
    R(2) = LD64((R(1)));
    R(8) = LD64((R(2)+0xa8ull));
    R(2) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xe79b94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(5)+0x10ull), R(0));
    goto L_e79b98;
L_e79b98:
    R(0) = R(5);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e79ba9:
    R(4) -= 8; STS64(R(4), 0xe79baeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0xe79baeull, "int3"); return;
}

void F_e79bb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e79bb0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e79c93; }
    goto L_e79bcd;
L_e79bcd:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e79c15; }
    goto L_e79bea;
L_e79bea:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe79c05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e79c15;
L_e79c15:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x271dull);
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
    if (CC_BE(&F)) { goto L_e79c77; }
    goto L_e79c4c;
L_e79c4c:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe79c67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e79c77;
L_e79c77:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e79c93:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = LD64((R(2)+0x48ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb0ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e79cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e79cc0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e79da3; }
    goto L_e79cdd;
L_e79cdd:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e79d25; }
    goto L_e79cfa;
L_e79cfa:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe79d15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e79d25;
L_e79d25:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x271eull);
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
    if (CC_BE(&F)) { goto L_e79d87; }
    goto L_e79d5c;
L_e79d5c:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe79d77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e79d87;
L_e79d87:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e79da3:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = LD64((R(2)+0x8ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc0ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e79dd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_e79dd0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = 0x1dab61aull;
    { uint64_t a_ = LD8((R(1)+0x2552ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    R(1) = LD64(0x21cbb60ull);
    R(5) = R(2);
    R(9) = (uint32_t)((R(6)+0x1dull));
    R(8) = (uint32_t)((R(6)+0x40ull));
    if (CC_E(&F)) { goto L_e7a361; }
    goto L_e79e06;
L_e79e06:
    STS32((R(4)+0x30ull), 0x268ull);
    R(2) = (uint32_t)(0x2c0ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0xe79e21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    R(13) = (uint32_t)(0x7fffffffull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e79f7a; }
    goto L_e79e33;
L_e79e33:
    ST64((R(0)+0x40ull), 0x1ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x48ull), R(6));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(0)+0x50ull), 0x4full);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x80ull), R(6));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xc0ull), R(6));
    ST64((R(0)+0x118ull), R(6));
    ST64((R(0)+0x120ull), R(6));
    ST64((R(0)+0x100ull), R(6));
    ST64((R(0)+0x108ull), R(6));
    ST64((R(0)+0x110ull), R(6));
    ST64((R(0)+0x158ull), R(6));
    ST64((R(0)+0x160ull), R(6));
    ST64((R(0)+0x140ull), R(6));
    ST64((R(0)+0x148ull), R(6));
    ST64((R(0)+0x150ull), R(6));
    ST64((R(0)+0x180ull), R(6));
    ST64((R(0)+0x58ull), R(6));
    ST64((R(0)+0x60ull), R(6));
    ST64((R(0)+0x68ull), R(6));
    ST32((R(0)+0x70ull), 0x2710ull);
    R(0) = 0x1e58b50ull;
    STS32((R(4)+0x28ull), 0x1f0002ull);
    ST64((R(7)), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14470ull); R(4) -= 8; STS64(R(4), 0xe79edaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a3b6; }
    goto L_e79ee3;
L_e79ee3:
    ST64((R(7)+0x1c0ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0x1c8ull), (uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x28ull), 0x1f0002ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0x208ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14470ull); R(4) -= 8; STS64(R(4), 0xe79f12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a3b0; }
    goto L_e79f1b;
L_e79f1b:
    ST64((R(7)+0x210ull), R(0));
    ST32((R(7)+0x218ull), (uint64_t)(uint32_t)R(6));
    ST64((R(7)+0x258ull), R(6));
    ST32((R(7)+0x260ull), 0x2ull);
    ST64((R(7)+0x268ull), R(6));
    ST64((R(7)+0x270ull), 0x1ull);
    ST32((R(7)+0x40ull), 0x3ull);
    ST64((R(7)+0x278ull), R(6));
    ST64((R(7)+0x288ull), R(6));
    ST64((R(7)+0x290ull), R(6));
    ST64((R(7)+0x298ull), R(6));
    ST32((R(7)+0x280ull), 0x1ull);
    goto L_e79f7d;
L_e79f7a:
    R(7) = R(6);
    goto L_e79f7d;
L_e79f7d:
    R(0) = LD64(0x21cd5f0ull);
    R(1) = R(7);
    STS64((R(4)+0x88ull), R(12));
    R(12) = (uint32_t)(LD32((R(0)+0x24ull)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0xe79fa0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b65ef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = R(6);
    { uint64_t a_ = LD64((R(7)+0x268ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e79fd5; }
    goto L_e79fac;
L_e79fac:
    R(3) = R(6);
    goto L_e79fb0;
L_e79fb0:
    R(0) = LD64((R(7)+0x258ull));
    R(2) = (uint32_t)(LD32((R(3)+R(0)+0x8ull)));
    R(1) = LD64((R(3)+R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0x290ull)); R(4) -= 8; STS64(R(4), 0xe79fc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    R(3) = (R(3)+0x10ull);
    { uint64_t a_ = R(5), b_ = LD64((R(7)+0x268ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe79fd3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e79fb0; }
    goto L_e79fd5;
L_e79fd5:
    R(5) = LD64((R(7)+0x258ull));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a2bc; }
    goto L_e79fe5;
L_e79fe5:
    R(0) = (uint32_t)(LD8((R(7)+0x270ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a2bc; }
    goto L_e79ff6;
L_e79ff6:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x260ull)));
    STS64((R(4)+0x40ull), R(15));
    R(15) = LD64(0x21cbb60ull);
    { uint64_t a_ = LD8((R(15)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7a04e; }
    goto L_e7a012;
L_e7a012:
    R(2) = R(5);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xe7a01dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a034; }
    goto L_e7a022;
L_e7a022:
    R(8) = LD64((R(0)));
    R(2) = R(5);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7a02full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_e7a2b7;
L_e7a034:
    { uint64_t a_ = LD8((R(15)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a2b7; }
    goto L_e7a041;
L_e7a041:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xe7a049ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_e7a2b7;
L_e7a04e:
    STS64((R(4)+0x48ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_e7a1d1; }
    goto L_e7a05c;
L_e7a05c:
    { uint64_t a_ = LD64((R(15)+0x1840ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a170; }
    goto L_e7a069;
L_e7a069:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7a170; }
    goto L_e7a072;
L_e7a072:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a192; }
    goto L_e7a083;
L_e7a083:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0xe7a08bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a192; }
    goto L_e7a097;
L_e7a097:
    { uint64_t a_ = R(5), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7a11e; }
    goto L_e7a0a0;
L_e7a0a0:
    R(12) = LD64((R(5)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a0c4; }
    goto L_e7a0a9;
L_e7a0a9:
    R(1) = LD64((R(0)));
    R(2) = R(12);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xe7a0b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = R(5);
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_e7a0ce;
L_e7a0c4:
    R(1) = R(5);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_e7a0ce;
L_e7a0ce:
    R(0) = (uint32_t)(LD32((R(5)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(14)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(14)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(14)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(5)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(5)+0xfffffffffffffff8ull), r_);
    }
    goto L_e7a0f5;
L_e7a0f5:
    R(0) = LD64((R(14)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(14)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a112; }
    goto L_e7a10c;
L_e7a10c:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe7a110ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e7a0f5; }
    goto L_e7a112;
L_e7a112:
    R(12) = (uint32_t)(LDS32((R(4)+0x80ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_e7a18a;
L_e7a11e:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(5), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_e7a16c; }
    goto L_e7a12a;
L_e7a12a:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_e7a16c; }
    goto L_e7a136;
L_e7a136:
    R(2) = R(5);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xe7a141ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(5)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(14)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(14)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(14)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(5)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(5)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_e7a18a;
L_e7a16c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_e7a18a;
L_e7a170:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xe7a17aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xe7a18aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_e7a18a;
L_e7a18a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7a2b2; }
    goto L_e7a192;
L_e7a192:
    R(1) = LD64((R(15)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0xe7a19full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x80ull);
    R(1) = R(15);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7a1b9; }
    goto L_e7a1b1;
L_e7a1b1:
    R(2) = (R(4)+0x90ull);
    goto L_e7a1b9;
L_e7a1b9:
    R(4) -= 8; STS64(R(4), 0xe7a1beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(15);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0xe7a1ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_e7a2b2;
L_e7a1d1:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xe7a1dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xe7a1ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7a2b2; }
    goto L_e7a1f3;
L_e7a1f3:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x98ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xe7a206ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a282; }
    goto L_e7a20e;
L_e7a20e:
    R(14) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_e7a26d; }
    goto L_e7a219;
L_e7a219:
    R(3) = LD64(0x21a6920ull);
    STS64((R(4)+0x80ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xe7a22eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(14)+R(14)*2);
    { uint64_t a_ = LDS64((R(4)+0x80ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7a258; }
    goto L_e7a243;
L_e7a243:
    R(8) = (uint32_t)(LD32((R(15)+R(0)*8+0x3244ull)));
    R(2) = R(5);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xe7a256ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_e7a2b2;
L_e7a258:
    R(8) = (uint32_t)(LD32((R(15)+R(0)*8+0x3248ull)));
    R(2) = R(5);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xe7a26bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_e7a2b2;
L_e7a26d:
    R(8) = (uint32_t)(LD32((R(15)+R(3)*4+0x278cull)));
    R(2) = R(5);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xe7a280ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_e7a2b2;
L_e7a282:
    R(2) = R(5);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xe7a28dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a2a1; }
    goto L_e7a292;
L_e7a292:
    R(8) = LD64((R(0)));
    R(2) = R(5);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7a29full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_e7a2b2;
L_e7a2a1:
    { uint64_t a_ = LD8((R(15)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a2b2; }
    goto L_e7a2aa;
L_e7a2aa:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0xe7a2b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_e7a2b2;
L_e7a2b2:
    R(14) = LDS64((R(4)+0x48ull));
    goto L_e7a2b7;
L_e7a2b7:
    R(15) = LDS64((R(4)+0x40ull));
    goto L_e7a2bc;
L_e7a2bc:
    ST64((R(7)+0x258ull), R(6));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST64((R(7)+0x268ull), R(6));
    ST64((R(7)+0x270ull), 0x1ull);
    ST64((R(7)+0x80ull), R(6));
    ST64((R(7)+0xc0ull), R(6));
    ST64((R(7)+0x100ull), R(6));
    ST64((R(7)+0x108ull), R(6));
    ST64((R(7)+0x110ull), R(6));
    ST64((R(7)+0x140ull), R(6));
    ST64((R(7)+0x148ull), R(6));
    ST64((R(7)+0x150ull), R(6));
    R(1) = (uint32_t)(LD32((R(7)+0x40ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(7)+0x278ull), (uint64_t)(uint32_t)R(6));
    if (CC_A(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(13) = (uint32_t)R(13); }
    R(0) = 0xe93690ull;
    ST32((R(7)+0x44ull), (uint64_t)(uint32_t)R(13));
    ST64((R(7)+0x288ull), R(0));
    R(0) = 0xe93780ull;
    ST64((R(7)+0x290ull), R(0));
    R(0) = R(7);
    ST32((R(7)+0x27cull), (uint64_t)(uint32_t)R(12));
    R(12) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_e7a361:
    STS32((R(4)+0x30ull), 0x26full);
    R(2) = (uint32_t)(0x1c0ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0xe7a37cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a394; }
    goto L_e7a381;
L_e7a381:
    R(2) = (uint32_t)(LD32((R(3)+0xdc4ull)));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0xe7a38full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b65310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_e7a397;
L_e7a394:
    R(7) = R(6);
    goto L_e7a397;
L_e7a397:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xe7a3a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b65440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_e7a3b0:
    R(4) -= 8; STS64(R(4), 0xe7a3b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17dc070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0xe7a3b5ull, "int3"); return;
L_e7a3b6:
    R(4) -= 8; STS64(R(4), 0xe7a3bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17dc070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0xe7a3bbull, "int3"); return;
}

void F_e7a3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e7a3c0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e7a503; }
    goto L_e7a3e5;
L_e7a3e5:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7a42d; }
    goto L_e7a402;
L_e7a402:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7a41dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7a42d;
L_e7a42d:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x271full);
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
    if (CC_BE(&F)) { goto L_e7a48a; }
    goto L_e7a45f;
L_e7a45f:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7a47aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7a48a;
L_e7a48a:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST64((R(1)+R(0)), R(5));
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7a4e3; }
    goto L_e7a4b8;
L_e7a4b8:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7a4d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7a4e3;
L_e7a4e3:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(6));
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e7a503:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = LD64((R(2)+0x10ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7a530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e7a530:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e7a613; }
    goto L_e7a54d;
L_e7a54d:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7a595; }
    goto L_e7a56a;
L_e7a56a:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7a585ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7a595;
L_e7a595:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x2720ull);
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
    if (CC_BE(&F)) { goto L_e7a5f7; }
    goto L_e7a5cc;
L_e7a5cc:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7a5e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7a5f7;
L_e7a5f7:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(6));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e7a613:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = LD64((R(2)+0x10ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7a640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e7a640:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    ST8((R(1)+0x262aull), (uint64_t)(uint8_t)R(6));
    if (CC_E(&F)) { goto L_e7a723; }
    goto L_e7a664;
L_e7a664:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7a6ac; }
    goto L_e7a681;
L_e7a681:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7a69cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7a6ac;
L_e7a6ac:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x2721ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7a703; }
    goto L_e7a6d8;
L_e7a6d8:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7a6f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7a703;
L_e7a703:
    R(7) = LDS64((R(4)+0x38ull));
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
L_e7a723:
    R(1) = LD64((R(1)+0x2548ull));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7a750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_e7a750:
    R(0) = (uint32_t)(LD8((R(1)+0x262aull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_e7a760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7a760:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST8((R(1)+0x1dfcull), 0x1ull);
    R(7) = R(2);
    x0_ = XLD((R(2)), 16);
    R(3) = R(1);
    XST((R(1)+0x1d2cull), x0_, 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(1)+0x1d3cull), x1_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(1)+0x1d4cull), x0_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    ST8((R(1)+0x1dacull), 0x0ull);
    XST((R(1)+0x1d5cull), x1_, 16);
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a894; }
    goto L_e7a7b6;
L_e7a7b6:
    STS64((R(4)+0x38ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7a7fe; }
    goto L_e7a7d3;
L_e7a7d3:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7a7eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7a7fe;
L_e7a7fe:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x2722ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7a85a; }
    goto L_e7a82f;
L_e7a82f:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7a84aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7a85a;
L_e7a85a:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)), 16);
    R(0) = LD64((R(3)+0x140ull));
    XST((R(0)+R(1)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(0)+R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(0)+R(1)+0x30ull), x1_, 16);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e7a894:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x120ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7a8b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7a8b0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xe7a8c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_bbdad0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(3)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7a9b0; }
    goto L_e7a8d2;
L_e7a8d2:
    STS64((R(4)+0x38ull), R(6));
    R(6) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7a91a; }
    goto L_e7a8ef;
L_e7a8ef:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7a90aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7a91a;
L_e7a91a:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x2723ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7a976; }
    goto L_e7a94b;
L_e7a94b:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7a966ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7a976;
L_e7a976:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)), 16);
    R(0) = LD64((R(3)+0x140ull));
    XST((R(0)+R(1)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(0)+R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(0)+R(1)+0x30ull), x1_, 16);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e7a9b0:
    R(1) = LD64((R(3)+0x2548ull));
    R(2) = R(7);
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x128ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7a9d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7a9d0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0xe7a9e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_bbdd40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(3)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7aad0; }
    goto L_e7a9f2;
L_e7a9f2:
    STS64((R(4)+0x38ull), R(6));
    R(6) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7aa3a; }
    goto L_e7aa0f;
L_e7aa0f:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7aa2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7aa3a;
L_e7aa3a:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x2724ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7aa96; }
    goto L_e7aa6b;
L_e7aa6b:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7aa86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7aa96;
L_e7aa96:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)), 16);
    R(0) = LD64((R(3)+0x140ull));
    XST((R(0)+R(1)), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(0)+R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(0)+R(1)+0x30ull), x1_, 16);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e7aad0:
    R(1) = LD64((R(3)+0x2548ull));
    R(2) = R(7);
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7aaf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_e7aaf0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    ST8((R(1)+0xdc8ull), 0x1ull);
    x3_ = XLD((R(1)+0x15bcull), 16);
    x4_ = XLD((R(1)+0x15ccull), 16);
    x5_ = XLD((R(1)+0x15dcull), 16);
    x9_ = XLD((R(1)+0x15ecull), 16);
    x7_ = XLD((R(1)+0x157cull), 16);
    x6_ = XLD((R(1)+0x158cull), 16);
    x8_ = XLD((R(1)+0x159cull), 16);
    x10_ = XLD((R(1)+0x15acull), 16);
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x8_);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x3_);
    x3_ = x4_;
    x_SHUFPS(&x3_, x4_, 85);
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x4_, x4_, 255);
    XST((R(1)+0x163cull), x2_, 16);
    x2_ = x5_;
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x2_, x5_, 85);
    x_MULPS(&x2_, x6_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x3_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x5_, x10_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x7_);
    x7_ = XLD((R(0)+0xffffffffffffffd8ull), 16);
    x1_ = x9_;
    XST((R(1)+0x164cull), x3_, 16);
    x3_ = x9_;
    x_SHUFPS(&x1_, x9_, 170);
    x_SHUFPS(&x3_, x9_, 85);
    x_ADDPS(&x2_, x5_);
    x_MULPS(&x3_, x6_);
    x6_ = XLD((R(0)+0xffffffffffffffe8ull), 16);
    x_MULPS(&x1_, x8_);
    x8_ = XLD((R(0)+0xffffffffffffffc8ull), 16);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x9_, x9_, 255);
    x_MULPS(&x9_, x10_);
    x10_ = XLD((R(0)+0xffffffffffffffa8ull), 16);
    x_ADDPS(&x3_, x1_);
    XST((R(1)+0x165cull), x2_, 16);
    x_ADDPS(&x3_, x9_);
    x9_ = XLD((R(0)+0xffffffffffffffb8ull), 16);
    XST((R(1)+0x166cull), x3_, 16);
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7acd9; }
    goto L_e7ac62;
L_e7ac62:
    ST64((R(0)+0xfffffffffffffff8ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7acbb; }
    goto L_e7ac7e;
L_e7ac7e:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x80ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7aca5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7acbb;
L_e7acbb:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0x70ull));
    ST32((R(1)+R(0)), 0x2725ull);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_e7acd9:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7acf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e7acf0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(LD8((R(3)+0x2551ull)));
    R(4) -= 8; STS64(R(4), 0xe7ad10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_90f170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD8((R(3)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7addc; }
    goto L_e7ad1d;
L_e7ad1d:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7ad65; }
    goto L_e7ad3a;
L_e7ad3a:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7ad55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7ad65;
L_e7ad65:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x2727ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7adc1; }
    goto L_e7ad96;
L_e7ad96:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7adb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7adc1;
L_e7adc1:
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
L_e7addc:
    R(1) = LD64((R(3)+0x2548ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x140ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7ae00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7ae00:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(6) = R(9);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD8((R(3)+0x2551ull)));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe7ae2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_90f490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(3)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7afc1; }
    goto L_e7ae39;
L_e7ae39:
    STS64((R(4)+0x58ull), R(7));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7ae81; }
    goto L_e7ae56;
L_e7ae56:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7ae71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7ae81;
L_e7ae81:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x2726ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7aed8; }
    goto L_e7aead;
L_e7aead:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7aec8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7aed8;
L_e7aed8:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(5));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7af2b; }
    goto L_e7af00;
L_e7af00:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7af1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7af2b;
L_e7af2b:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x58ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(14));
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7af84; }
    goto L_e7af59;
L_e7af59:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7af74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7af84;
L_e7af84:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)), 16);
    R(0) = LD64((R(3)+0x140ull));
    XST((R(0)+R(1)), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(0)+R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(0)+R(1)+0x30ull), x1_, 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e7afc1:
    R(1) = LD64((R(3)+0x2548ull));
    R(9) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(1)));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x148ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7aff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_e7aff0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(5) = R(8);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)(LD8((R(3)+0x2551ull)));
    R(4) -= 8; STS64(R(4), 0xe7b018ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_90f100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = LD8((R(3)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7b141; }
    goto L_e7b025;
L_e7b025:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b06d; }
    goto L_e7b042;
L_e7b042:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b05dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b06d;
L_e7b06d:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x272dull);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b0c4; }
    goto L_e7b099;
L_e7b099:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b0b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b0c4;
L_e7b0c4:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(6));
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b11c; }
    goto L_e7b0f1;
L_e7b0f1:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b10cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b11c;
L_e7b11c:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    x0_ = XLD((R(5)), 16);
    XST((R(0)+R(1)), x0_, 16);
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_e7b141:
    R(1) = LD64((R(3)+0x2548ull));
    R(8) = R(5);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x158ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7b170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_e7b170:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e7b259; }
    goto L_e7b18d;
L_e7b18d:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b1d5; }
    goto L_e7b1aa;
L_e7b1aa:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b1c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b1d5;
L_e7b1d5:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x272eull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b231; }
    goto L_e7b206;
L_e7b206:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b221ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b231;
L_e7b231:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x0_, 16);
    x0_ = XLD((R(6)+0x10ull), 16);
    XST((R(0)+0x10ull), x0_, 16);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_e7b259:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x160ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7b280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7b280:
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e7b39d; }
    goto L_e7b2a6;
L_e7b2a6:
    STS64((R(4)+0x78ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b2ee; }
    goto L_e7b2c3;
L_e7b2c3:
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x70ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x70ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b2deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x70ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b2ee;
L_e7b2ee:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+R(0)), 0x273cull);
    R(3) = LD64((R(7)+0x2558ull));
    R(0) = LDS64((R(4)+0x90ull));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b365; }
    goto L_e7b33a;
L_e7b33a:
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x70ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x70ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b355ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x70ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b365;
L_e7b365:
    x0_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    x1_ = XLDS((R(4)+0x40ull), 8);
    R(3) = LDS64((R(4)+0x78ull));
    XST((R(0)+R(1)), x0_, 16);
    XST((R(0)+R(1)+0x10ull), x1_, 8);
    R(5) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e7b39d:
    R(1) = LD64((R(1)+0x2548ull));
    R(10) = LD64((R(1)));
    R(5) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x168ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7b3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e7b3c0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = LD32((R(1)+0x1e18ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7b4c4; }
    goto L_e7b3db;
L_e7b3db:
    ST32((R(1)+0x1e18ull), (uint64_t)(uint32_t)R(2));
    ST8((R(1)+0x1e48ull), 0x1ull);
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7b4b4; }
    goto L_e7b3f5;
L_e7b3f5:
    STS64((R(4)+0x38ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b43d; }
    goto L_e7b412;
L_e7b412:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b42dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b43d;
L_e7b43d:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x2728ull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b499; }
    goto L_e7b46e;
L_e7b46e:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b489ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b499;
L_e7b499:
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
L_e7b4b4:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x170ull)); R(4) -= 8; STS64(R(4), 0xe7b4c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_e7b4c4;
L_e7b4c4:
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

void F_e7b4d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_e7b4d0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7b543; }
    goto L_e7b4dd;
L_e7b4dd:
    STS64((R(4)+0x20ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b525; }
    goto L_e7b4fa;
L_e7b4fa:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b525;
L_e7b525:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0x20ull));
    ST32((R(1)+R(0)), 0x2729ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
L_e7b543:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x178ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7b560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_e7b560:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7b5d3; }
    goto L_e7b56d;
L_e7b56d:
    STS64((R(4)+0x20ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b5b5; }
    goto L_e7b58a;
L_e7b58a:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b5a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b5b5;
L_e7b5b5:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0x20ull));
    ST32((R(1)+R(0)), 0x272aull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
L_e7b5d3:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x180ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7b5f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e7b5f0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e7b6cd; }
    goto L_e7b60d;
L_e7b60d:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b655; }
    goto L_e7b62a;
L_e7b62a:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b645ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b655;
L_e7b655:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x272bull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b6b1; }
    goto L_e7b686;
L_e7b686:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b6a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b6b1;
L_e7b6b1:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(6));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e7b6cd:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1b8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7b6f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_e7b6f0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(2);
    x0_ = XLD((R(2)), 16);
    R(3) = R(1);
    XST((R(1)+0x25a0ull), x0_, 16);
    if (CC_E(&F)) { goto L_e7b7da; }
    goto L_e7b717;
L_e7b717:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b75f; }
    goto L_e7b734;
L_e7b734:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b74full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b75f;
L_e7b75f:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x272cull);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b7bb; }
    goto L_e7b790;
L_e7b790:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b7abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b7bb;
L_e7b7bb:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    x0_ = XLD((R(6)), 16);
    XST((R(0)+R(1)), x0_, 16);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_e7b7da:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1c0ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7b800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_e7b800:
    x0_ = XLD((R(1)+0x25a0ull), 16);
    R(0) = R(2);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_e7b810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_e7b810:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    x0_ = XLD((R(2)), 16);
    ST32((R(1)+0x25c0ull), 0x1ull);
    XST((R(1)+0x25b0ull), x0_, 16);
    if (CC_E(&F)) { goto L_e7b8fc; }
    goto L_e7b83a;
L_e7b83a:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b882; }
    goto L_e7b857;
L_e7b857:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b872ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b882;
L_e7b882:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x272full);
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b8d9; }
    goto L_e7b8ae;
L_e7b8ae:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b8c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b8d9;
L_e7b8d9:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    x0_ = XLD((R(3)+0x25b0ull), 16);
    R(7) = LDS64((R(4)+0x38ull));
    XST((R(0)+R(1)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_e7b8fc:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1d8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7b920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_e7b920:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(1)+0x25c0ull), 0x0ull);
    if (CC_E(&F)) { goto L_e7b99d; }
    goto L_e7b937;
L_e7b937:
    STS64((R(4)+0x20ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7b97f; }
    goto L_e7b954;
L_e7b954:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7b96full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7b97f;
L_e7b97f:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0x20ull));
    ST32((R(1)+R(0)), 0x2730ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
L_e7b99d:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1e0ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7b9c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_e7b9c0:
    { uint64_t a_ = LD32((R(1)+0x25c0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_e7b9d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_e7b9d0:
    x0_ = XLD((R(1)+0x25b0ull), 16);
    R(0) = R(2);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_e7b9e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_e7b9e0:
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
    R(3) = R(9);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e7bb50; }
    goto L_e7ba06;
L_e7ba06:
    STS64((R(4)+0x58ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7ba4e; }
    goto L_e7ba23;
L_e7ba23:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7ba3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7ba4e;
L_e7ba4e:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(5));
    ST32((R(1)+R(0)), 0x2731ull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7baae; }
    goto L_e7ba83;
L_e7ba83:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7ba9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7baae;
L_e7baae:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x58ull));
    ST64((R(2)+R(1)), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(7) = LD64((R(7)+0x2558ull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7bb12; }
    goto L_e7bae7;
L_e7bae7:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7bb02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7bb12;
L_e7bb12:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(5);
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7bb63; }
    goto L_e7bb28;
L_e7bb28:
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_e7bb30;
L_e7bb30:
    x0_ = XLD((R(3)+R(0)), 16);
    R(0) = (R(0)+0x10ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0xe7bb40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_e7bb30; }
    goto L_e7bb42;
L_e7bb42:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
L_e7bb50:
    R(1) = LD64((R(1)+0x2548ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x1f8ull)); R(4) -= 8; STS64(R(4), 0xe7bb63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    goto L_e7bb63;
L_e7bb63:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_e7bb80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_e7bb80:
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
    R(3) = R(9);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e7bcef; }
    goto L_e7bba6;
L_e7bba6:
    STS64((R(4)+0x58ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7bbee; }
    goto L_e7bbc3;
L_e7bbc3:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7bbdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7bbee;
L_e7bbee:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(5));
    ST32((R(1)+R(0)), 0x2732ull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7bc4e; }
    goto L_e7bc23;
L_e7bc23:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7bc3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7bc4e;
L_e7bc4e:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x58ull));
    ST64((R(2)+R(1)), R(0));
    R(7) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(5)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7bcae; }
    goto L_e7bc83;
L_e7bc83:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7bc9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7bcae;
L_e7bcae:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(5);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7bd02; }
    goto L_e7bcc4;
L_e7bcc4:
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_e7bcd0;
L_e7bcd0:
    R(1) = LD64((R(3)+R(0)));
    ST64((R(0)), R(1));
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xe7bcdfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_e7bcd0; }
    goto L_e7bce1;
L_e7bce1:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_e7bcef:
    R(1) = LD64((R(1)+0x2548ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x200ull)); R(4) -= 8; STS64(R(4), 0xe7bd02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_e7bd02;
L_e7bd02:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_e7bd10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7bd10:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_e7bd4a; }
    goto L_e7bd29;
L_e7bd29:
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7bd4a; }
    goto L_e7bd32;
L_e7bd32:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x208ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e7bd4a:
    STS64((R(4)+0x58ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7bd92; }
    goto L_e7bd67;
L_e7bd67:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7bd82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7bd92;
L_e7bd92:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x2733ull);
    R(6) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7bde9; }
    goto L_e7bdbe;
L_e7bdbe:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7bdd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7bde9;
L_e7bde9:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x58ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7be41; }
    goto L_e7be16;
L_e7be16:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7be31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7be41;
L_e7be41:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    x0_ = XLD((R(5)), 16);
    XST((R(0)+R(1)), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(5)+0x20ull), 8);
    XST((R(0)+R(1)+0x20ull), x0_, 8);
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
    if (CC_E(&F)) { goto L_e7be94; }
    goto L_e7be8d;
L_e7be8d:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe7be94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7be94;
L_e7be94:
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

void F_e7bea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e7bea0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(2)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e7c01b; }
    goto L_e7beb8;
L_e7beb8:
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7c004; }
    goto L_e7bec5;
L_e7bec5:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x20ull)));
    STS64((R(4)+0x40ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(5) = (R(0)+R(0)*2);
    R(0) = LD64((R(2)+0x60ull));
    R(5) = (R(5)+0x26ull);
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(5) = (R(0)+R(5)*4);
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7bf26; }
    goto L_e7befb;
L_e7befb:
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x48ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x48ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7bf16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x48ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7bf26;
L_e7bf26:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x2734ull);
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
    if (CC_BE(&F)) { goto L_e7bf83; }
    goto L_e7bf58;
L_e7bf58:
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x48ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x48ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7bf73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x48ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7bf83;
L_e7bf83:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x20ull));
    ST64((R(1)+R(0)), R(5));
    R(0) = (uint32_t)((R(5)+0x3ull));
    R(7) = LD64((R(7)+0x2558ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(5) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7bfe6; }
    goto L_e7bfbb;
L_e7bfbb:
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x48ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7bfd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x48ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7bfe6;
L_e7bfe6:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe7bffdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_aeb300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e7c004:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x210ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e7c01b:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e7c030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e7c030:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(2)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e7c132; }
    goto L_e7c048;
L_e7c048:
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7c11b; }
    goto L_e7c055;
L_e7c055:
    STS64((R(4)+0x20ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7c09d; }
    goto L_e7c072;
L_e7c072:
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x48ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7c08dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x48ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7c09d;
L_e7c09d:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x20ull));
    ST32((R(1)+R(0)), 0x2735ull);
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
    if (CC_BE(&F)) { goto L_e7c0ff; }
    goto L_e7c0d4;
L_e7c0d4:
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x48ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7c0efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x48ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7c0ff;
L_e7c0ff:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST64((R(1)+R(0)), R(3));
    { uint64_t lk_ = (R(3)+0xcull), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_e7c11b:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x218ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e7c132:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e7c140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7c140:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(6) = R(1);
    if (CC_E(&F)) { goto L_e7c2ca; }
    goto L_e7c15b;
L_e7c15b:
    R(7) = LD64(0x21a6928ull);
    STS64((R(4)+0x40ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xe7c171ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(4)+0x40ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7c2ca; }
    goto L_e7c180;
L_e7c180:
    R(7) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7c1c3; }
    goto L_e7c198;
L_e7c198:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7c1b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7c1c3;
L_e7c1c3:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x27ffull);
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
    R(0) = (uint32_t)((R(1)+0x108ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7c223; }
    goto L_e7c1f8;
L_e7c1f8:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7c213ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7c223;
L_e7c223:
    R(2) = LD64((R(7)+0x140ull));
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(0x2ull);
    goto L_e7c240;
L_e7c240:
    R(2) = (R(2)+0x80ull);
    x0_ = XLD((R(3)), 16);
    R(3) = (R(3)+0x80ull);
    XST((R(2)+0xffffffffffffff80ull), x0_, 16);
    x1_ = XLD((R(3)+0xffffffffffffff90ull), 16);
    XST((R(2)+0xffffffffffffff90ull), x1_, 16);
    x0_ = XLD((R(3)+0xffffffffffffffa0ull), 16);
    XST((R(2)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = XLD((R(3)+0xffffffffffffffb0ull), 16);
    XST((R(2)+0xffffffffffffffb0ull), x1_, 16);
    x0_ = XLD((R(3)+0xffffffffffffffc0ull), 16);
    XST((R(2)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLD((R(3)+0xffffffffffffffd0ull), 16);
    XST((R(2)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD((R(3)+0xffffffffffffffe0ull), 16);
    XST((R(2)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(3)+0xfffffffffffffff0ull), 16);
    XST((R(2)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7c291ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7c240; }
    goto L_e7c293;
L_e7c293:
    R(0) = LD64((R(3)));
    ST64((R(2)), R(0));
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
    if (CC_E(&F)) { goto L_e7c2e5; }
    goto L_e7c2bc;
L_e7c2bc:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; TAIL F_b65e90(c); return;
L_e7c2ca:
    R(1) = LD64((R(6)+0x2548ull));
    R(2) = R(3);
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
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x220ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e7c2e5:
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e7c2f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_e7c2f0:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(15) = R(9);
    R(14) = R(8);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    if (CC_E(&F)) { goto L_e7c620; }
    goto L_e7c319;
L_e7c319:
    R(3) = LD64(0x21a6928ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xe7c326ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x80ull), R(12));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(4)+0x80ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7c620; }
    goto L_e7c346;
L_e7c346:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x20ull);
    R(9) = (uint32_t)((R(12)+0x2ull));
    STS64((R(4)+0x28ull), R(0));
    R(8) = (uint32_t)((R(12)+0x8ull));
    STS64((R(4)+0x88ull), R(7));
    R(2) = (uint32_t)(0x80ull);
    STS64((R(4)+0x90ull), R(13));
    R(13) = LD64((R(6)+0x2540ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x40ull), R(12));
    R(4) -= 8; STS64(R(4), 0xe7c396ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    R(0) = (uint32_t)((R(12)+0x1ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7c43a; }
    goto L_e7c3a7;
L_e7c3a7:
    STS32((R(4)+0x28ull), 0x1f0002ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x8ull), R(12));
    R(8) = (uint32_t)(0x7fffffffull);
    ST32((R(7)+0x10ull), 0x2ull);
    ST64((R(7)+0x18ull), R(12));
    ST64((R(7)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14470ull); R(4) -= 8; STS64(R(4), 0xe7c3daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7c63a; }
    goto L_e7c3e3;
L_e7c3e3:
    ST64((R(7)+0x38ull), R(0));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(12));
    ST32((R(7)), (uint64_t)(uint32_t)R(5));
    R(5) = LD64((R(14)+0x10ull));
    R(0) = LD64((R(7)+0x20ull));
    R(12) = LD64((R(14)));
    R(14) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7c415; }
    goto L_e7c406;
L_e7c406:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(7)+0x8ull);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0xe7c415ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7e6140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_e7c415;
L_e7c415:
    R(1) = LD64((R(7)+0x8ull));
    R(8) = R(5);
    R(2) = R(12);
    ST64((R(7)+0x18ull), R(5));
    R(4) -= 8; STS64(R(4), 0xe7c428ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(4)+0x40ull);
    ST64((R(7)+0x28ull), R(15));
    ST64((R(7)+0x30ull), R(0));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_e7c440;
L_e7c43a:
    R(7) = R(12);
    R(14) = R(0);
    goto L_e7c440;
L_e7c440:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(2) = (uint32_t)(0x20ull);
    STS32((R(4)+0x30ull), 0x15ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffeeull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    R(4) -= 8; STS64(R(4), 0xe7c472ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(0);
    ST64((R(0)+0x8ull), R(7));
    R(1) = LD64((R(13)+0x80ull));
    ST64((R(0)), R(12));
    { uint64_t o_ = ATXCHG64((R(1)+0x40ull), R(2));
    R(2) = o_;
    }
    ST64((R(2)), R(0));
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7c4dc; }
    goto L_e7c4a2;
L_e7c4a2:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x48ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7c4c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7c4dc;
L_e7c4dc:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(0)), 0x27f1ull);
    R(1) = LD64((R(6)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0x60ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7c550; }
    goto L_e7c513;
L_e7c513:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(8)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_e7c535; }
    goto L_e7c520;
L_e7c520:
    R(1) = LD64((R(8)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe7c533ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17dc8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_e7c550;
L_e7c535:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1fffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7c550; }
    goto L_e7c53c;
L_e7c53c:
    R(1) = (uint32_t)(0xffffull);
    goto L_e7c541;
L_e7c541:
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(8)+0x8ull), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_E(&F)) { goto L_e7c550; }
    goto L_e7c549;
L_e7c549:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1fffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe7c54eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e7c541; }
    goto L_e7c550;
L_e7c550:
    R(1) = (uint32_t)(LD32(0x21cc76cull));
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_e7c56e; }
    goto L_e7c55e;
L_e7c55e:
    R(0) = LD64(0x20daf80ull);
    { uint64_t a_ = LD8((R(0)+0x4d0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7c588; }
    goto L_e7c56e;
L_e7c56e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7c588; }
    goto L_e7c573;
L_e7c573:
    R(1) = LD64(0x21cbd78ull);
    { uint64_t a_ = R(1), b_ = 0x1878ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xe7c586ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_91b3a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_e7c594;
L_e7c588:
    R(1) = LD64((R(6)+0x2540ull));
    R(4) -= 8; STS64(R(4), 0xe7c594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_15601d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_e7c594;
L_e7c594:
    R(3) = (R(7)+0x38ull);
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_e7c5c2; }
    goto L_e7c5a6;
L_e7c5a6:
    R(1) = LD64((R(3)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0xffffffffull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14780ull); R(4) -= 8; STS64(R(4), 0xe7c5b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7c5c2; }
    goto L_e7c5bc;
L_e7c5bc:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0xe7c5c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_e7c5c2;
L_e7c5c2:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7c5f6; }
    goto L_e7c5c7;
L_e7c5c7:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7c5d8; }
    goto L_e7c5cc;
L_e7c5cc:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14790ull); R(4) -= 8; STS64(R(4), 0xe7c5d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_e7c5d8;
L_e7c5d8:
    R(1) = (R(7)+0x8ull);
    R(4) -= 8; STS64(R(4), 0xe7c5e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xe7c5f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_e7c5f6;
L_e7c5f6:
    R(0) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x88ull));
    R(13) = LDS64((R(4)+0x90ull));
    goto L_e7c60b;
L_e7c60b:
    R(3) = LDS64((R(4)+0x98ull));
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_e7c620:
    R(1) = LD64((R(6)+0x2548ull));
    R(9) = R(15);
    R(8) = R(14);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x228ull)); R(4) -= 8; STS64(R(4), 0xe7c638ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xe7c638ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_e7c60b;
L_e7c63a:
    R(4) -= 8; STS64(R(4), 0xe7c63full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17dc070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0xe7c63full, "int3"); return;
}

void F_e7c640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e7c640:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e7c762; }
    goto L_e7c65b;
L_e7c65b:
    R(3) = LD64(0x21a6928ull);
    STS64((R(4)+0x40ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xe7c671ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(4)+0x40ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7c762; }
    goto L_e7c680;
L_e7c680:
    R(3) = LD64((R(7)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7c6c3; }
    goto L_e7c698;
L_e7c698:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7c6b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7c6c3;
L_e7c6c3:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x27d5ull);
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
    if (CC_BE(&F)) { goto L_e7c720; }
    goto L_e7c6f5;
L_e7c6f5:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7c710ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7c720;
L_e7c720:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST64((R(1)+R(0)), R(6));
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
    if (CC_E(&F)) { goto L_e7c77d; }
    goto L_e7c754;
L_e7c754:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_b65e90(c); return;
L_e7c762:
    R(1) = LD64((R(7)+0x2548ull));
    R(2) = R(6);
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
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x248ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e7c77d:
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e7c790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7c790:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (R(1)+0x2630ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(14)), 0x0ull);
    R(3) = (R(5)+0xffffffffffffffb0ull);
    ST32((R(1)+0x2631ull), 0x0ull);
    R(13) = 0x1f113a0ull;
    ST16((R(1)+0x2635ull), 0x0ull);
    R(12) = R(1);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(15) = R(2);
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_e7c800;
L_e7c800:
    R(7) = LD64((R(15)+R(3)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cb4f; }
    goto L_e7c80d;
L_e7c80d:
    R(7) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cb4f; }
    goto L_e7c81a;
L_e7c81a:
    R(0) = LD64((R(7)+0x8ull));
    ST64((R(3)), R(7));
    ST64((R(3)+0x38ull), R(0));
    ST8((R(14)), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7c88f; }
    goto L_e7c82e;
L_e7c82e:
    R(4) -= 8; STS64(R(4), 0xe7c833ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x1e84ull)));
    R(0) = (uint32_t)(LD32((R(13)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7c859; }
    goto L_e7c844;
L_e7c844:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x13ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_e7c88f; }
    goto L_e7c849;
L_e7c849:
    R(1) = (uint32_t)(0xc8220ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_e7c88f; }
    goto L_e7c853;
L_e7c853:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    goto L_e7c85b;
L_e7c859:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_e7c85b;
L_e7c85b:
    ST8((R(12)+0x2632ull), (uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xe7c871ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST8((R(12)+0x2634ull), (uint64_t)(uint8_t)R(0));
    R(2) = (uint32_t)(0x5ull);
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xe7c887ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST8((R(12)+0x2635ull), (uint64_t)(uint8_t)R(0));
    goto L_e7c88f;
L_e7c88f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_e7c891;
L_e7c891:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7c89dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7c800; }
    goto L_e7c8a3;
L_e7c8a3:
    { uint64_t a_ = LD8((R(12)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(13) = LDS64((R(5)+0x78ull));
    if (CC_E(&F)) { goto L_e7ce51; }
    goto L_e7c8b6;
L_e7c8b6:
    R(3) = LD64((R(12)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7c8f9; }
    goto L_e7c8cf;
L_e7c8cf:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffff88ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7c8e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7c8f9;
L_e7c8f9:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x2736ull);
    R(3) = LD64((R(12)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7c956; }
    goto L_e7c92c;
L_e7c92c:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7c946ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7c956;
L_e7c956:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = (uint32_t)(0x4bull);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(3));
    XST((R(0)+R(1)), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(0)+R(1)+0x20ull), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(0)+R(1)+0x30ull), x1_, 16);
    x1_ = XLDS((R(5)), 16);
    XST((R(0)+R(1)+0x40ull), x0_, 16);
    x0_ = XLDS((R(5)+0x10ull), 16);
    XST((R(0)+R(1)+0x50ull), x1_, 16);
    XST((R(0)+R(1)+0x60ull), x0_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x58ull), R(0));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(0x1ull);
    STS64((R(5)+0xffffffffffffff80ull), R(1));
    STS64((R(4)+0x60ull), R(0));
    R(0) = (uint32_t)(0x7ull);
    STS64((R(4)+0x70ull), R(0));
    goto L_e7c9e0;
L_e7c9e0:
    { uint64_t a_ = LD64((R(1)+R(13))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cdb0; }
    goto L_e7c9eb;
L_e7c9eb:
    R(0) = LD64((R(13)));
    R(7) = LD64((R(12)+0x2558ull));
    R(1) = LD64((R(0)+0x38ull));
    R(0) = LD64((R(1)+0x8ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(14) = (uint32_t)(LD32((R(0)+0xcull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7ca3e; }
    goto L_e7ca14;
L_e7ca14:
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x38ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7ca2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x38ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7ca3e;
L_e7ca3e:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)((R(14)+0x3ull));
    R(7) = LD64((R(12)+0x2558ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7ca98; }
    goto L_e7ca6e;
L_e7ca6e:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7ca88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7ca98;
L_e7ca98:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(15), b_ = LD64((R(7)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(12) = (R(15)+R(14));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cd4c; }
    goto L_e7cab5;
L_e7cab5:
    R(0) = (uint32_t)(LDS8((R(4)+0x60ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cd4c; }
    goto L_e7cac4;
L_e7cac4:
    R(14) = LD64(0x21cbb60ull);
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cd1b; }
    goto L_e7cad9;
L_e7cad9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_e7cc6f; }
    goto L_e7cae2;
L_e7cae2:
    { uint64_t a_ = LD64((R(14)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cc14; }
    goto L_e7caf0;
L_e7caf0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7cc14; }
    goto L_e7caf9;
L_e7caf9:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cc36; }
    goto L_e7cb0a;
L_e7cb0a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0xe7cb12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cc36; }
    goto L_e7cb1e;
L_e7cb1e:
    { uint64_t a_ = R(6), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7cbba; }
    goto L_e7cb2b;
L_e7cb2b:
    R(3) = LD64((R(6)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cb5b; }
    goto L_e7cb34;
L_e7cb34:
    R(1) = LD64((R(0)));
    R(2) = R(3);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xe7cb44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_e7cb65;
L_e7cb4f:
    ST64((R(3)), R(0));
    ST64((R(3)+0x38ull), R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7cb56ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7c891;
L_e7cb5b:
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_e7cb65;
L_e7cb65:
    R(0) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    goto L_e7cb90;
L_e7cb90:
    R(0) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(7)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cbad; }
    goto L_e7cba7;
L_e7cba7:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7cbabull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7cb90; }
    goto L_e7cbad;
L_e7cbad:
    R(3) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(6) = LDS64((R(4)+0x48ull));
    goto L_e7cc2e;
L_e7cbba:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_e7cc10; }
    goto L_e7cbc6;
L_e7cbc6:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_e7cc10; }
    goto L_e7cbd2;
L_e7cbd2:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xe7cbddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(6)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(6) = LDS64((R(4)+0x48ull));
    R(3) = (uint32_t)(LDS32((R(4)+0x50ull)));
    goto L_e7cc2e;
L_e7cc10:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_e7cc2e;
L_e7cc14:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xe7cc1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xe7cc2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e7cc2e;
L_e7cc2e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7cd4c; }
    goto L_e7cc36;
L_e7cc36:
    R(1) = LD64((R(14)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0xe7cc43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x78ull);
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7cc57; }
    goto L_e7cc52;
L_e7cc52:
    R(2) = (R(4)+0x7cull);
    goto L_e7cc57;
L_e7cc57:
    R(4) -= 8; STS64(R(4), 0xe7cc5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0xe7cc6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7cd4c;
L_e7cc6f:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xe7cc79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xe7cc89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7cd4c; }
    goto L_e7cc91;
L_e7cc91:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x30ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xe7cca1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cd1b; }
    goto L_e7cca9;
L_e7cca9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_e7cd03; }
    goto L_e7ccb1;
L_e7ccb1:
    R(7) = LD64(0x21a6920ull);
    STS64((R(4)+0x68ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xe7ccc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = LDS64((R(4)+0x68ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7ccee; }
    goto L_e7ccd9;
L_e7ccd9:
    R(8) = (uint32_t)(LD32((R(14)+R(1)*8+0x3244ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xe7ccecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7cd4c;
L_e7ccee:
    R(8) = (uint32_t)(LD32((R(14)+R(1)*8+0x3248ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xe7cd01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7cd4c;
L_e7cd03:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(6);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(14)+R(0)*4+0x278cull)));
    R(4) -= 8; STS64(R(4), 0xe7cd19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7cd4c;
L_e7cd1b:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xe7cd26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cd3a; }
    goto L_e7cd2b;
L_e7cd2b:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7cd38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e7cd4c;
L_e7cd3a:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7cd4c; }
    goto L_e7cd44;
L_e7cd44:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xe7cd4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7cd4c;
L_e7cd4c:
    R(9) = LDS64((R(5)+0x90ull));
    { uint64_t a_ = R(12), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(8) = LDS64((R(5)+0x88ull));
    R(2) = LDS64((R(5)+0x80ull));
    STS64((R(4)+0x48ull), R(15));
    R(0) = (R(12)+R(12));
    STS64((R(4)+0x58ull), 0x0ull);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(13)));
    R(1) = LD64((R(0)+0x38ull));
    R(0) = (R(4)+0x48ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xe7cd9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_baf690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LDS64((R(4)+0x70ull));
    R(1) = LDS64((R(5)+0xffffffffffffff80ull));
    R(3) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(6) = LDS64((R(4)+0x48ull));
    R(12) = LDS64((R(5)+0x70ull));
    goto L_e7cdb0;
L_e7cdb0:
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x70ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7cdbdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7c9e0; }
    goto L_e7cdc3;
L_e7cdc3:
    R(1) = LD64((R(12)+0x2558ull));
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
    if (CC_E(&F)) { goto L_e7ce45; }
    goto L_e7cde7;
L_e7cde7:
    { uint64_t a_ = LD64((R(1)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7ce45; }
    goto L_e7cdee;
L_e7cdee:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t o_ = ATXCHG32((R(1)+0xc4ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(o_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7ce45; }
    goto L_e7cdfa;
L_e7cdfa:
    R(1) = LD64((R(1)+0x60ull));
    R(2) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(1)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_e7ce2b; }
    goto L_e7ce0e;
L_e7ce0e:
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
    R(4) -= 8; STS64(R(4), 0xe7ce1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17dc8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0xe7ce29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7ce7b;
L_e7ce2b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1fffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7ce45; }
    goto L_e7ce32;
L_e7ce32:
    R(2) = (uint32_t)(0xffffull);
    goto L_e7ce37;
L_e7ce37:
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(1)+0x8ull), e_, (uint64_t)(uint32_t)R(2)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_E(&F)) { goto L_e7ce45; }
    goto L_e7ce3e;
L_e7ce3e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1fffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7ce43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7ce37; }
    goto L_e7ce45;
L_e7ce45:
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0xe7ce4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7ce7b;
L_e7ce51:
    R(0) = LDS64((R(5)+0x90ull));
    R(2) = R(13);
    R(9) = LDS64((R(5)+0x88ull));
    R(8) = LDS64((R(5)+0x80ull));
    R(1) = LD64((R(12)+0x2548ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xe7ce7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b10f40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7ce7b;
L_e7ce7b:
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e7ce90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_e7ce90:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD8((R(0)+R(1)+0x2630ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_e7cea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e7cea0:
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
    if (CC_E(&F)) { goto L_e7cfa5; }
    goto L_e7ceba;
L_e7ceba:
    STS64((R(4)+0x20ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7cf02; }
    goto L_e7ced7;
L_e7ced7:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7cef2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7cf02;
L_e7cf02:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x2737ull);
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
    if (CC_BE(&F)) { goto L_e7cf5f; }
    goto L_e7cf34;
L_e7cf34:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7cf4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7cf5f;
L_e7cf5f:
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
    if (CC_E(&F)) { goto L_e7cfbc; }
    goto L_e7cf98;
L_e7cf98:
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
L_e7cfa5:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x240ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e7cfbc:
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

void F_e7cfd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_e7cfd0:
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
    R(5) = R(9);
    R(14) = R(8);
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e7d126; }
    goto L_e7cff6;
L_e7cff6:
    STS64((R(4)+0x68ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7d03e; }
    goto L_e7d013;
L_e7d013:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d02eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d03e;
L_e7d03e:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = R(5);
    STS64((R(4)+0x30ull), R(3));
    ST32((R(1)+R(0)), 0x2738ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(7)+0x2558ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(6) = R(0);
    }
    STS64((R(4)+0x38ull), R(6));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7d0b1; }
    goto L_e7d086;
L_e7d086:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d0a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d0b1;
L_e7d0b1:
    x0_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LD64((R(3)+0x140ull));
    R(6) = LDS64((R(4)+0x68ull));
    XST((R(0)+R(1)), x0_, 16);
    if (CC_E(&F)) { goto L_e7d0ef; }
    goto L_e7d0d1;
L_e7d0d1:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(5);
    R(2) = R(14);
    R(1) = R(7);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; TAIL F_e90780(c); return;
L_e7d0ef:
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
    if (CC_E(&F)) { goto L_e7d136; }
    goto L_e7d112;
L_e7d112:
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; TAIL F_b65e90(c); return;
L_e7d126:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x250ull)); R(4) -= 8; STS64(R(4), 0xe7d136ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    goto L_e7d136;
L_e7d136:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_e7d150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_e7d150:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = R(9);
    R(3) = R(8);
    R(7) = R(2);
    R(6) = R(1);
    if (CC_E(&F)) { goto L_e7d388; }
    goto L_e7d175;
L_e7d175:
    STS64((R(4)+0x58ull), R(14));
    R(14) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7d1bf; }
    goto L_e7d194;
L_e7d194:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d1afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d1bf;
L_e7d1bf:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    ST32((R(1)+R(0)), 0x2739ull);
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
    if (CC_BE(&F)) { goto L_e7d21f; }
    goto L_e7d1f4;
L_e7d1f4:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d20full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d21f;
L_e7d21f:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    ST64((R(1)+R(0)), R(5));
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
    R(0) = (uint32_t)((R(1)+R(5)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7d27c; }
    goto L_e7d251;
L_e7d251:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d26cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d27c;
L_e7d27c:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(14) = LDS64((R(4)+0x58ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7d2b1; }
    goto L_e7d296;
L_e7d296:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_e7d2a0;
L_e7d2a0:
    R(0) = LD64((R(7)+R(1)));
    ST64((R(1)), R(0));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xe7d2afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_e7d2a0; }
    goto L_e7d2b1;
L_e7d2b1:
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
    R(0) = (uint32_t)((R(1)+R(5)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7d2fa; }
    goto L_e7d2cf;
L_e7d2cf:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d2eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d2fa;
L_e7d2fa:
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7d322; }
    goto L_e7d30e;
L_e7d30e:
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_e7d311;
L_e7d311:
    R(0) = LD64((R(3)+R(1)));
    ST64((R(1)), R(0));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xe7d320ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_e7d311; }
    goto L_e7d322;
L_e7d322:
    R(3) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7d365; }
    goto L_e7d33a;
L_e7d33a:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d355ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d365;
L_e7d365:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x140ull));
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x60ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; return;
L_e7d388:
    R(1) = LD64((R(1)+0x2548ull));
    R(10) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x60ull));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x258ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7d3b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e7d3b0:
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
    R(5) = R(8);
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e7d521; }
    goto L_e7d3d5;
L_e7d3d5:
    STS64((R(4)+0x38ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7d41d; }
    goto L_e7d3f2;
L_e7d3f2:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d40dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d41d;
L_e7d41d:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x273aull);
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
    if (CC_BE(&F)) { goto L_e7d47a; }
    goto L_e7d44f;
L_e7d44f:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d46aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d47a;
L_e7d47a:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST64((R(1)+R(0)), R(5));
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
    R(0) = (uint32_t)((R(1)+R(5)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7d4d9; }
    goto L_e7d4ae;
L_e7d4ae:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d4c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d4d9;
L_e7d4d9:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7d531; }
    goto L_e7d4ef;
L_e7d4ef:
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_e7d500;
L_e7d500:
    R(1) = LD64((R(3)+R(0)));
    ST64((R(0)), R(1));
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0xe7d50full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_e7d500; }
    goto L_e7d511;
L_e7d511:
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
L_e7d521:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x260ull)); R(4) -= 8; STS64(R(4), 0xe7d531ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_e7d531;
L_e7d531:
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
}

void F_e7d550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_e7d550:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(9);
    R(3) = R(2);
    if (CC_E(&F)) { goto L_e7d5e2; }
    goto L_e7d569;
L_e7d569:
    STS64((R(4)+0x58ull), R(7));
    R(7) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7d5d2; }
    goto L_e7d578;
L_e7d578:
    STS64((R(4)+0x50ull), R(5));
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x60ull), R(14));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = 0x1dab61aull;
    goto L_e7d590;
L_e7d590:
    R(2) = LD64((R(6)+R(3)));
    R(9) = (uint32_t)(0x2ull);
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x30ull), 0x4d0ull);
    STS64((R(4)+0x28ull), R(14));
    R(8) = (uint32_t)((R(9)+0xeull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0xe7d5bbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST64((R(3)), R(0));
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0xe7d5c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_e7d590; }
    goto L_e7d5c8;
L_e7d5c8:
    R(14) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x50ull));
    goto L_e7d5d2;
L_e7d5d2:
    R(7) = LDS64((R(4)+0x58ull));
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
L_e7d5e2:
    R(1) = LD64((R(1)+0x2548ull));
    R(10) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x268ull)); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7d600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_e7d600:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(9);
    R(3) = R(8);
    R(15) = R(2);
    R(5) = R(1);
    if (CC_E(&F)) { goto L_e7d90c; }
    goto L_e7d625;
L_e7d625:
    ST64((R(11)+0x10ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    ST64((R(11)+0x18ull), R(12));
    ST64((R(11)+0xffffffffffffffd8ull), R(14));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7d682; }
    goto L_e7d649;
L_e7d649:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(11)+0x8ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d66cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d682;
L_e7d682:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x50ull), R(6));
    ST32((R(1)+R(0)), 0x273bull);
    R(14) = LD64((R(5)+0x2558ull));
    x0_ = XLD((R(15)), 16);
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x30ull), x0_, 16);
    R(0) = (uint32_t)((R(1)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7d70e; }
    goto L_e7d6cc;
L_e7d6cc:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x90ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d6f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d70e;
L_e7d70e:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(12) = (uint32_t)((R(6)*8));
    R(0) = LD64((R(14)+0x140ull));
    XST((R(0)+R(1)), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 8);
    XST((R(0)+R(1)+0x10ull), x0_, 8);
    R(14) = LD64((R(5)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(12)+R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7d792; }
    goto L_e7d755;
L_e7d755:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x90ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d77cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d792;
L_e7d792:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(14) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7d7c1; }
    goto L_e7d7a9;
L_e7d7a9:
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_e7d7b0;
L_e7d7b0:
    R(0) = LD64((R(3)+R(1)));
    ST64((R(1)), R(0));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xe7d7bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_e7d7b0; }
    goto L_e7d7c1;
L_e7d7c1:
    R(3) = LD64((R(5)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(12)+R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7d81d; }
    goto L_e7d7e0;
L_e7d7e0:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x90ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d807ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d81d;
L_e7d81d:
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7d851; }
    goto L_e7d82e;
L_e7d82e:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_e7d840;
L_e7d840:
    R(0) = LD64((R(7)+R(1)));
    ST64((R(1)), R(0));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xe7d84full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_e7d840; }
    goto L_e7d851;
L_e7d851:
    R(3) = LD64((R(5)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(12)+R(1)));
    R(12) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7d8b5; }
    goto L_e7d878;
L_e7d878:
    STS32((R(4)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x90ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x90ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7d89full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x90ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7d8b5;
L_e7d8b5:
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7d8f1; }
    goto L_e7d8c6;
L_e7d8c6:
    R(8) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_e7d8e0;
L_e7d8e0:
    R(0) = LD64((R(8)+R(1)));
    ST64((R(1)), R(0));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xe7d8efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_e7d8e0; }
    goto L_e7d8f1;
L_e7d8f1:
    R(6) = LDS64((R(4)+0x98ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(15)), R(0));
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_e7d90c:
    R(1) = LD64((R(1)+0x2548ull));
    R(10) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x270ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7d930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_e7d930:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x278ull)); R(4) -= 8; STS64(R(4), 0xe7d94aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LD64(0x21cbb60ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    STS32((R(4)+0x30ull), 0x4ecull);
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)((R(7)+0x18ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)((R(7)+0x1dull));
    R(8) = (uint32_t)((R(7)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xe7d97eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7d9a0; }
    goto L_e7d983;
L_e7d983:
    ST64((R(0)), R(7));
    ST64((R(0)+0x8ull), R(7));
    ST64((R(0)+0x10ull), R(7));
    ST64((R(3)+0x38ull), R(0));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_e7d9a0:
    ST64((R(3)+0x38ull), R(7));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_e7d9c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_e7d9c0:
    STS64((R(4)+0x20ull), R(3));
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
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(14) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e7dbb9; }
    goto L_e7d9e6;
L_e7d9e6:
    STS64((R(4)+0x68ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    STS64((R(4)+0x70ull), R(15));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7da33; }
    goto L_e7da08;
L_e7da08:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7da23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7da33;
L_e7da33:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST32((R(1)+R(0)), 0x278full);
    R(6) = LD64((R(3)+0x2558ull));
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
    if (CC_BE(&F)) { goto L_e7da90; }
    goto L_e7da65;
L_e7da65:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7da80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7da90;
L_e7da90:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LD64((R(6)+0x140ull));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST64((R(1)+R(0)), R(14));
    R(6) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7daeb; }
    goto L_e7dac0;
L_e7dac0:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7dadbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7daeb;
L_e7daeb:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(15));
    R(6) = LD64((R(3)+0x2558ull));
    R(15) = LDS64((R(4)+0x70ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7db44; }
    goto L_e7db19;
L_e7db19:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7db34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7db44;
L_e7db44:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x68ull));
    ST32((R(1)+R(0)), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7db82; }
    goto L_e7db5e;
L_e7db5e:
    R(8) = LD64((R(14)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(2) = R(5);
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x78ull));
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_e90780(c); return;
L_e7db82:
    R(1) = LD64((R(3)+0x2558ull));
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
    if (CC_E(&F)) { goto L_e7dbc9; }
    goto L_e7dba5;
L_e7dba5:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x78ull));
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_b65e90(c); return;
L_e7dbb9:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x280ull)); R(4) -= 8; STS64(R(4), 0xe7dbc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_e7dbc9;
L_e7dbc9:
    R(3) = LDS64((R(4)+0x78ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_e7dbe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e7dbe0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    R(3) = R(1);
    R(2) = LD64((R(2)+0x38ull));
    ST64((R(6)+0x38ull), 0x0ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7dc10; }
    goto L_e7dbfe;
L_e7dbfe:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1dull);
    R(4) -= 8; STS64(R(4), 0xe7dc10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_e7dc10;
L_e7dc10:
    { uint64_t a_ = LD8((R(3)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7dd08; }
    goto L_e7dc1d;
L_e7dc1d:
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7dc65; }
    goto L_e7dc3a;
L_e7dc3a:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7dc55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7dc65;
L_e7dc65:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x2790ull);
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
    if (CC_BE(&F)) { goto L_e7dcc2; }
    goto L_e7dc97;
L_e7dc97:
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7dcb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x50ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7dcc2;
L_e7dcc2:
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
    if (CC_E(&F)) { goto L_e7dd22; }
    goto L_e7dcfb;
L_e7dcfb:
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
L_e7dd08:
    R(1) = LD64((R(3)+0x2548ull));
    R(2) = R(6);
    R(0) = LD64((R(1)));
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2d0ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e7dd22:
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

void F_e7dd30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_e7dd30:
    STS64((R(4)+0x20ull), R(3));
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
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(14) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e7de98; }
    goto L_e7dd56;
L_e7dd56:
    STS64((R(4)+0x68ull), R(6));
    R(6) = LD64((R(1)+0x2558ull));
    STS64((R(4)+0x70ull), R(15));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7dda3; }
    goto L_e7dd78;
L_e7dd78:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7dd93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7dda3;
L_e7dda3:
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(6)+0x140ull));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x30ull), R(14));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(15));
    ST32((R(1)+R(0)), 0x2791ull);
    R(6) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(6)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7de18; }
    goto L_e7dded;
L_e7dded:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(6)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7de08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7de18;
L_e7de18:
    x0_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(6)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = LD64((R(6)+0x140ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(15) = LDS64((R(4)+0x70ull));
    XST((R(0)+R(1)), x0_, 16);
    if (CC_E(&F)) { goto L_e7de61; }
    goto L_e7de3d;
L_e7de3d:
    R(8) = LD64((R(14)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(2) = R(5);
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x78ull));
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; TAIL F_e90780(c); return;
L_e7de61:
    R(1) = LD64((R(3)+0x2558ull));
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
    if (CC_E(&F)) { goto L_e7dea8; }
    goto L_e7de84;
L_e7de84:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x78ull));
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; TAIL F_b65e90(c); return;
L_e7de98:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2b0ull)); R(4) -= 8; STS64(R(4), 0xe7dea8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    goto L_e7dea8;
L_e7dea8:
    R(3) = LDS64((R(4)+0x78ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_e7dec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7dec0:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(15) = R(1);
    STS64((R(5)+0xa8ull), R(3));
    R(1) = LD64((R(1)+0x2548ull));
    R(13) = R(8);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(14) = R(2);
    { uint64_t a_ = LD8((R(15)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(10) = LD64((R(1)));
    if (CC_E(&F)) { goto L_e7e5b5; }
    goto L_e7df11;
L_e7df11:
    R(12) = LDS64((R(5)+0xc8ull));
    { uint64_t a_ = R(12), b_ = LDS64((R(5)+0xc0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(8) = LDS64((R(5)+0xc0ull));
    R(9) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0xb20ull)); R(4) -= 8; STS64(R(4), 0xe7df30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(7) = R(0);
    R(6) = R(3);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7df93; }
    goto L_e7df3b;
L_e7df3b:
    R(1) = LD64((R(14)+0x38ull));
    R(2) = 0xffffffffffffffffull;
    R(0) = LDS64((R(5)+0xc0ull));
    ST64((R(1)), R(2));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)+0x10ull), R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7df7c; }
    goto L_e7df5c;
L_e7df5c:
    R(3) = (R(13)+0x8ull);
    goto L_e7df60;
L_e7df60:
    R(1) = (uint32_t)(LD32((R(3)+0xfffffffffffffff8ull)));
    R(8) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0xe7df72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (R(3)+0x10ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7df7aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7df60; }
    goto L_e7df7c;
L_e7df7c:
    R(0) = LD64((R(15)));
    R(8) = R(12);
    R(2) = R(14);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2c8ull)); R(4) -= 8; STS64(R(4), 0xe7df8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e7e5e1;
L_e7df93:
    R(3) = LD64((R(15)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7dfd0; }
    goto L_e7dfab;
L_e7dfab:
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x38ull);
    R(0) = LD64((R(3)));
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(5)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7dfc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(5)), R(0));
    R(1) = (uint32_t)(LDS32((R(5))));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7dfd0;
L_e7dfd0:
    R(7) = (uint32_t)(LDS32((R(5)+0xb8ull)));
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = (uint32_t)(LDS32((R(5)+0xd0ull)));
    STS64((R(5)+0x18ull), R(14));
    STS32((R(5)+0x20ull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+R(0)), 0x2793ull);
    R(14) = LD64((R(15)+0x2558ull));
    R(0) = LDS64((R(5)+0xc0ull));
    STS64((R(5)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0xc8ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(5)+0x30ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x24ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(1)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7e055; }
    goto L_e7e030;
L_e7e030:
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x40ull);
    R(0) = LD64((R(14)));
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(5)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7e047ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(5)), R(0));
    R(1) = (uint32_t)(LDS32((R(5))));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7e055;
L_e7e055:
    x0_ = XLDS((R(5)+0x18ull), 16);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = LD64((R(14)+0x140ull));
    x1_ = XLDS((R(5)+0x28ull), 16);
    XST((R(0)+R(1)), x0_, 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7e0a5; }
    goto L_e7e07b;
L_e7e07b:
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
    if (CC_E(&F)) { goto L_e7e0a5; }
    goto L_e7e09e;
L_e7e09e:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe7e0a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7e0a5;
L_e7e0a5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e0c4; }
    goto L_e7e0a9;
L_e7e0a9:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(8) = R(6);
    R(2) = R(13);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xe7e0bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_e90780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7e5e1;
L_e7e0c4:
    R(13) = (R(6)*8);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7e0ef; }
    goto L_e7e0d1;
L_e7e0d1:
    R(1) = LDS64((R(5)+0xb0ull));
    R(2) = R(6);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_e7e0e0;
L_e7e0e0:
    R(0) = (uint32_t)(LD32((R(1))));
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7e0edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7e0e0; }
    goto L_e7e0ef;
L_e7e0ef:
    R(3) = LD64((R(15)+0x2558ull));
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
    if (CC_BE(&F)) { goto L_e7e132; }
    goto L_e7e10d;
L_e7e10d:
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x48ull);
    R(0) = LD64((R(3)));
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(5)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7e124ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(5)), R(0));
    R(1) = (uint32_t)(LDS32((R(5))));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7e132;
L_e7e132:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(3)+0x140ull));
    R(2) = R(13);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)((R(8)+0x9ull));
    ST64((R(1)+R(0)), R(13));
    R(7) = (uint32_t)((R(3)+0xfffffffffffffff8ull));
    R(0) = LD64((R(15)+0x2558ull));
    R(12) = (uint32_t)(LD32((R(0)+0x44ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(13), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(5)+0x10ull), R(12));
    if (CC_BE(&F)) {
    R(2) = R(8);
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e1da; }
    goto L_e7e171;
L_e7e171:
    R(1) = (R(2)+0x3ull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_e7e1a7; }
    goto L_e7e17e;
L_e7e17e:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_e7e191; }
    goto L_e7e187;
L_e7e187:
    R(0) = 0xffffffffffffff0ull;
    goto L_e7e191;
L_e7e191:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xe7e19aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x40ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7e1da; }
    goto L_e7e1a7;
L_e7e1a7:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x56full);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0xe7e1d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = R(0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_e7e1da;
L_e7e1da:
    R(2) = (R(0)+0x3ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)), R(2));
    { uint64_t a_ = R(13), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_e7e249; }
    goto L_e7e1eb;
L_e7e1eb:
    R(12) = LD64((R(15)+0x2558ull));
    R(0) = (uint32_t)((R(13)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(12)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(12)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7e233; }
    goto L_e7e20d;
L_e7e20d:
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x50ull);
    R(0) = LD64((R(12)));
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    R(1) = R(12);
    R(8) = LDS64((R(5)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7e225ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(5)), R(0));
    R(1) = (uint32_t)(LDS32((R(5))));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7e233;
L_e7e233:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = LD64((R(12)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)), R(2));
    ST32((R(12)+0x148ull), (uint64_t)(uint32_t)R(0));
    goto L_e7e249;
L_e7e249:
    R(0) = (R(2)+R(6)*8);
    R(12) = R(2);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7e2b2; }
    goto L_e7e255;
L_e7e255:
    R(15) = LDS64((R(5)+0xb0ull));
    R(7) = R(0);
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_e7e270;
L_e7e270:
    R(0) = (uint32_t)(LD32((R(15)+0xfffffffffffffffcull)));
    R(1) = R(7);
    ST32((R(12)), (uint64_t)(uint32_t)R(0));
    R(12) = (R(12)+0x8ull);
    R(0) = (uint32_t)(LD32((R(15))));
    ST32((R(12)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)(LD32((R(15))));
    R(2) = LD64((R(15)+0x4ull));
    R(4) -= 8; STS64(R(4), 0xe7e294ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(15))));
    R(15) = (R(15)+0x10ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7e2a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7e270; }
    goto L_e7e2a4;
L_e7e2a4:
    R(15) = LDS64((R(5)+0xa0ull));
    R(7) = (uint32_t)((R(6)+0x1ull));
    R(2) = LDS64((R(5)));
    goto L_e7e2b2;
L_e7e2b2:
    R(1) = LD64((R(15)+0x2558ull));
    { uint64_t a_ = R(13), b_ = LDS64((R(5)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_e7e330; }
    goto L_e7e2bf;
L_e7e2bf:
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
    if (CC_E(&F)) { goto L_e7e338; }
    goto L_e7e2db;
L_e7e2db:
    { uint64_t a_ = LD64((R(1)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e338; }
    goto L_e7e2e2;
L_e7e2e2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t o_ = ATXCHG32((R(1)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(o_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e338; }
    goto L_e7e2ee;
L_e7e2ee:
    R(1) = LD64((R(1)+0x60ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(1)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_e7e311; }
    goto L_e7e2fd;
L_e7e2fd:
    R(1) = LD64((R(1)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xe7e30full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17dc8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7e338;
L_e7e311:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1fffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7e338; }
    goto L_e7e318;
L_e7e318:
    R(2) = (uint32_t)(0xffffull);
    goto L_e7e320;
L_e7e320:
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(1)+0x8ull), e_, (uint64_t)(uint32_t)R(2)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_E(&F)) { goto L_e7e338; }
    goto L_e7e327;
L_e7e327:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1fffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7e338; }
    goto L_e7e32e;
L_e7e32e:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7e32eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7e320;
L_e7e330:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0xe7e338ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b65750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7e338;
L_e7e338:
    R(6) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e5e1; }
    goto L_e7e348;
L_e7e348:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7e377; }
    goto L_e7e351;
L_e7e351:
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xe7e35cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e5a2; }
    goto L_e7e365;
L_e7e365:
    R(8) = LD64((R(0)));
    R(2) = R(14);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7e372ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e7e5e1;
L_e7e377:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_e7e4ea; }
    goto L_e7e380;
L_e7e380:
    { uint64_t a_ = LD64((R(6)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e496; }
    goto L_e7e38e;
L_e7e38e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7e496; }
    goto L_e7e397;
L_e7e397:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e4b8; }
    goto L_e7e3a8;
L_e7e3a8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0xe7e3b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e4b8; }
    goto L_e7e3bc;
L_e7e3bc:
    { uint64_t a_ = R(14), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7e441; }
    goto L_e7e3c5;
L_e7e3c5:
    R(15) = LD64((R(14)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e3e9; }
    goto L_e7e3ce;
L_e7e3ce:
    R(1) = LD64((R(0)));
    R(2) = R(15);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xe7e3deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_e7e3f3;
L_e7e3e9:
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_e7e3f3;
L_e7e3f3:
    R(0) = (uint32_t)(LD32((R(14)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    R(2) = 0xffffffffffffffffull;
    { uint64_t b_ = (uint64_t)(uint32_t)R(2), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    goto L_e7e420;
L_e7e420:
    R(0) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(7)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e43d; }
    goto L_e7e437;
L_e7e437:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7e43bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7e420; }
    goto L_e7e43d;
L_e7e43d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_e7e4b0;
L_e7e441:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_e7e492; }
    goto L_e7e44d;
L_e7e44d:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_e7e492; }
    goto L_e7e459;
L_e7e459:
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xe7e464ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(14)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(7)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(7)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    R(2) = 0xffffffffffffffffull;
    { uint64_t b_ = (uint64_t)(uint32_t)R(2), a_ = ATADD32((R(7)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(14)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(14)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_e7e4b0;
L_e7e492:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_e7e4b0;
L_e7e496:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xe7e4a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xe7e4b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e7e4b0;
L_e7e4b0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7e5e1; }
    goto L_e7e4b8;
L_e7e4b8:
    R(1) = LD64((R(6)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0xe7e4c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xa0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xe7e4d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0xe7e4e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7e5e1;
L_e7e4ea:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xe7e4f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xe7e504ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7e5e1; }
    goto L_e7e50c;
L_e7e50c:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xa0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xe7e51eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7e524ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7e351; }
    goto L_e7e52a;
L_e7e52a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_e7e58a; }
    goto L_e7e532;
L_e7e532:
    R(7) = LD64(0x21a6920ull);
    STS64((R(5)+0xa0ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xe7e54aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = LDS64((R(5)+0xa0ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7e575; }
    goto L_e7e560;
L_e7e560:
    R(8) = (uint32_t)(LD32((R(6)+R(1)*8+0x3244ull)));
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xe7e573ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7e5e1;
L_e7e575:
    R(8) = (uint32_t)(LD32((R(6)+R(1)*8+0x3248ull)));
    R(2) = R(14);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xe7e588ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7e5e1;
L_e7e58a:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(14);
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(6)+R(0)*4+0x278cull)));
    R(4) -= 8; STS64(R(4), 0xe7e5a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7e5e1;
L_e7e5a2:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e5e1; }
    goto L_e7e5ab;
L_e7e5ab:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xe7e5b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7e5e1;
L_e7e5b5:
    R(0) = (uint32_t)(LDS32((R(5)+0xd0ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xc8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0xc0ull));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x2b8ull)); R(4) -= 8; STS64(R(4), 0xe7e5e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e7e5e1;
L_e7e5e1:
    R(3) = LDS64((R(5)+0xa8ull));
    R(4) = (R(5)+0x60ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e7e600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_e7e600:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(1);
    R(7) = R(9);
    R(1) = LD64((R(1)+0x2548ull));
    R(6) = R(8);
    R(5) = R(2);
    { uint64_t a_ = LD8((R(14)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(1)));
    if (CC_E(&F)) { goto L_e7e6f7; }
    goto L_e7e639;
L_e7e639:
    STS64((R(4)+0x50ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb20ull)); R(4) -= 8; STS64(R(4), 0xe7e644ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = LD64((R(5)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e677; }
    goto L_e7e64d;
L_e7e64d:
    ST64((R(3)), 0xffffffffffffffffull);
    ST64((R(3)+0x8ull), R(6));
    ST64((R(3)+0x10ull), R(7));
    goto L_e7e65c;
L_e7e65c:
    R(3) = LDS64((R(4)+0x50ull));
    goto L_e7e661;
L_e7e661:
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
L_e7e677:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7e685; }
    goto L_e7e67c;
L_e7e67c:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7e685; }
    goto L_e7e681;
L_e7e681:
    R(7) = LD64((R(5)+0x18ull));
    goto L_e7e685;
L_e7e685:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x2ull);
    STS32((R(4)+0x30ull), 0x5b5ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(7);
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((R(9)+0x1eull));
    R(4) -= 8; STS64(R(4), 0xe7e6baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(0));
    ST64((R(3)+0x8ull), R(6));
    ST64((R(3)+0x10ull), R(7));
    R(1) = LD64((R(14)+0x2558ull));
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
    if (CC_E(&F)) { goto L_e7e6ef; }
    goto L_e7e6e8;
L_e7e6e8:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe7e6efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_e7e6ef;
L_e7e6ef:
    R(0) = LD64((R(3)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0xe7e6f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_e7e65c;
L_e7e6f7:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2c0ull)); R(4) -= 8; STS64(R(4), 0xe7e6fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0xe7e6fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_e7e661;
}

void F_e7e710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7e710:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(5) = R(8);
    R(7) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e7e8fb; }
    goto L_e7e730;
L_e7e730:
    ST64((R(0)+0x10ull), R(6));
    R(6) = LD64((R(2)+0x38ull));
    ST64((R(0)+0x18ull), R(14));
    R(14) = LD64((R(6)));
    { uint64_t a_ = R(14), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7e782; }
    goto L_e7e745;
L_e7e745:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb28ull)); R(4) -= 8; STS64(R(4), 0xe7e755ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e782; }
    goto L_e7e759;
L_e7e759:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)), R(1));
    ST64((R(0)+0x8ull), R(1));
    ST64((R(0)+0x10ull), R(1));
    goto L_e7e76a;
L_e7e76a:
    R(6) = LDS64((R(4)+0x88ull));
    R(14) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
L_e7e782:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7e7a5; }
    goto L_e7e787;
L_e7e787:
    { uint64_t a_ = R(14), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7e7a5; }
    goto L_e7e78d;
L_e7e78d:
    R(2) = LD64((R(6)));
    R(8) = (uint32_t)((R(5)+0x2ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xe7e7a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7e8a4;
L_e7e7a5:
    R(14) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7e7fc; }
    goto L_e7e7bf;
L_e7e7bf:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x98ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7e7e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7e7fc;
L_e7e7fc:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x48ull), R(5));
    ST32((R(1)+R(0)), 0x2792ull);
    R(7) = LD64((R(3)+0x2558ull));
    R(0) = LD64((R(6)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(6)));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7e884; }
    goto L_e7e84a;
L_e7e84a:
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x80ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7e86eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x80ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x80ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7e884;
L_e7e884:
    x0_ = XLDS((R(4)+0x38ull), 16);
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    x1_ = XLDS((R(4)+0x48ull), 16);
    XST((R(0)+R(1)), x0_, 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    goto L_e7e8a4;
L_e7e8a4:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(1));
    STS64((R(4)+0x40ull), R(1));
    x0_ = XLDS((R(4)+0x38ull), 16);
    STS64((R(4)+0x48ull), R(1));
    x1_ = XLDS((R(4)+0x48ull), 8);
    XST((R(6)), x0_, 16);
    XST((R(6)+0x10ull), x1_, 8);
    R(1) = LD64((R(3)+0x2558ull));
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
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7e8e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7e76a; }
    goto L_e7e8ef;
L_e7e8ef:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe7e8f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7e8f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7e76a;
L_e7e8fb:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2c8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7e920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7e920:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2551ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e7ea7b; }
    goto L_e7e93a;
L_e7e93a:
    STS64((R(4)+0x20ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7e982; }
    goto L_e7e957;
L_e7e957:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7e972ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7e982;
L_e7e982:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x2794ull);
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
    R(0) = (uint32_t)((R(1)+0x88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7e9e2; }
    goto L_e7e9b7;
L_e7e9b7:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7e9d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7e9e2;
L_e7e9e2:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    x0_ = XLD((R(6)), 16);
    XST((R(0)+R(1)), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(0)+R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(0)+R(1)+0x30ull), x1_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(0)+R(1)+0x40ull), x0_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(0)+R(1)+0x50ull), x1_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(0)+R(1)+0x60ull), x0_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(0)+R(1)+0x70ull), x1_, 16);
    x0_ = XLD((R(6)+0x80ull), 8);
    XST((R(0)+R(1)+0x80ull), x0_, 8);
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x20ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7ea92; }
    goto L_e7ea6e;
L_e7ea6e:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; TAIL F_b65e90(c); return;
L_e7ea7b:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2d8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e7ea92:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e7eaa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_e7eaa0:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2e0ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7eac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7eac0:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(9);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = R(2);
    R(6) = R(1);
    if (CC_E(&F)) { goto L_e7ee07; }
    goto L_e7eaeb;
L_e7eaeb:
    ST64((R(11)+0x10ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    ST64((R(11)+0x18ull), R(15));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7eb44; }
    goto L_e7eb0b;
L_e7eb0b:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(11)+0xffffffffffffffa8ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7eb2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7eb44;
L_e7eb44:
    R(15) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xe8ull)));
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x78ull), R(14));
    STS8((R(4)+0x80ull), (uint64_t)(uint8_t)R(5));
    R(5) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    STS8((R(4)+0x81ull), CC_NE(&F));
    ST32((R(1)+R(0)), 0x2796ull);
    R(14) = LD64((R(6)+0x2558ull));
    R(0) = LDS64((R(4)+0xf0ull));
    STS64((R(4)+0x88ull), R(0));
    STS16((R(4)+0x82ull), (uint64_t)(uint16_t)R(5));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7ec01; }
    goto L_e7ebc7;
L_e7ebc7:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7ebebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7ec01;
L_e7ec01:
    x0_ = XLDS((R(4)+0x78ull), 16);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    x1_ = XLDS((R(4)+0x88ull), 8);
    XST((R(0)+R(1)), x0_, 16);
    XST((R(0)+R(1)+0x10ull), x1_, 8);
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
    R(0) = (uint32_t)((R(1)+R(5)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7ec81; }
    goto L_e7ec47;
L_e7ec47:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7ec6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7ec81;
L_e7ec81:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7ecb1; }
    goto L_e7ec93;
L_e7ec93:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(5);
    goto L_e7eca0;
L_e7eca0:
    R(0) = LD64((R(7)+R(1)));
    ST64((R(1)), R(0));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7ecafull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7eca0; }
    goto L_e7ecb1;
L_e7ecb1:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7ed2f; }
    goto L_e7ecb6;
L_e7ecb6:
    R(7) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(5)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7ed08; }
    goto L_e7ecce;
L_e7ecce:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7ecf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7ed08;
L_e7ed08:
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7ed2f; }
    goto L_e7ed19;
L_e7ed19:
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = R(5);
    goto L_e7ed20;
L_e7ed20:
    R(0) = (uint32_t)(LD32((R(3)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7ed2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7ed20; }
    goto L_e7ed2f;
L_e7ed2f:
    R(3) = LD64((R(6)+0x2558ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7ed86; }
    goto L_e7ed4c;
L_e7ed4c:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x70ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7ed70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7ed86;
L_e7ed86:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(15);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(15) = LDS64((R(4)+0xc0ull));
    R(3) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7eddb; }
    goto L_e7edad;
L_e7edad:
    R(2) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_e7edc0;
L_e7edc0:
    x0_ = XLD((R(2)+R(0)), 16);
    R(0) = (R(0)+0x20ull);
    XST((R(0)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(2)+R(0)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7edd9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7edc0; }
    goto L_e7eddb;
L_e7eddb:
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
    if (CC_E(&F)) { goto L_e7ee55; }
    goto L_e7edfe;
L_e7edfe:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe7ee05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7ee55;
L_e7ee07:
    R(0) = LDS64((R(4)+0xf0ull));
    R(1) = LD64((R(1)+0x2548ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xe0ull));
    R(10) = LD64((R(1)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x2f8ull)); R(4) -= 8; STS64(R(4), 0xe7ee55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e7ee55;
L_e7ee55:
    R(5) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e7ee70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7ee70:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(9);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    if (CC_E(&F)) { goto L_e7f1a7; }
    goto L_e7ee99;
L_e7ee99:
    ST64((R(11)+0x10ull), R(14));
    R(14) = LD64((R(1)+0x2558ull));
    ST64((R(11)+0x18ull), R(15));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7eef4; }
    goto L_e7eebb;
L_e7eebb:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(11)+0xffffffffffffffa8ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7eedeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7eef4;
L_e7eef4:
    R(15) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xe8ull)));
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS8((R(4)+0x7cull), (uint64_t)(uint8_t)R(5));
    R(5) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    ST32((R(1)+R(0)), 0x2797ull);
    STS8((R(4)+0x7dull), CC_NE(&F));
    R(14) = LD64((R(6)+0x2558ull));
    R(0) = LDS64((R(4)+0xf0ull));
    STS64((R(4)+0x88ull), R(0));
    STS16((R(4)+0x7eull), (uint64_t)(uint16_t)R(5));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7efa8; }
    goto L_e7ef6e;
L_e7ef6e:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7ef92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7efa8;
L_e7efa8:
    x0_ = XLDS((R(4)+0x78ull), 16);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    x1_ = XLDS((R(4)+0x88ull), 8);
    XST((R(0)+R(1)), x0_, 16);
    XST((R(0)+R(1)+0x10ull), x1_, 8);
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
    R(0) = (uint32_t)((R(1)+R(5)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7f028; }
    goto L_e7efee;
L_e7efee:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7f012ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7f028;
L_e7f028:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(14) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7f061; }
    goto L_e7f042;
L_e7f042:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(5);
    goto L_e7f050;
L_e7f050:
    R(0) = LD64((R(7)+R(1)));
    ST64((R(1)), R(0));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7f05full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7f050; }
    goto L_e7f061;
L_e7f061:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7f0df; }
    goto L_e7f066;
L_e7f066:
    R(7) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(5)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7f0b8; }
    goto L_e7f07e;
L_e7f07e:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7f0a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7f0b8;
L_e7f0b8:
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7f0df; }
    goto L_e7f0c9;
L_e7f0c9:
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = R(5);
    goto L_e7f0d0;
L_e7f0d0:
    R(0) = (uint32_t)(LD32((R(3)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7f0ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7f0d0; }
    goto L_e7f0df;
L_e7f0df:
    R(3) = LD64((R(6)+0x2558ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7f136; }
    goto L_e7f0fc;
L_e7f0fc:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x70ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7f120ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7f136;
L_e7f136:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(15);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(15) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7f17b; }
    goto L_e7f155;
L_e7f155:
    R(2) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_e7f160;
L_e7f160:
    x0_ = XLD((R(2)+R(0)), 16);
    R(0) = (R(0)+0x20ull);
    XST((R(0)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(2)+R(0)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7f179ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7f160; }
    goto L_e7f17b;
L_e7f17b:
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
    if (CC_E(&F)) { goto L_e7f1f5; }
    goto L_e7f19e;
L_e7f19e:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe7f1a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7f1f5;
L_e7f1a7:
    R(0) = LDS64((R(4)+0xf0ull));
    R(1) = LD64((R(1)+0x2548ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xe0ull));
    R(10) = LD64((R(1)));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x2f0ull)); R(4) -= 8; STS64(R(4), 0xe7f1f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e7f1f5;
L_e7f1f5:
    R(3) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e7f210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7f210:
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(9);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = R(2);
    R(6) = R(1);
    if (CC_E(&F)) { goto L_e7f4d3; }
    goto L_e7f239;
L_e7f239:
    STS64((R(4)+0xc8ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7f293; }
    goto L_e7f259;
L_e7f259:
    STS32((R(4)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0xc0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7f27dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xc0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7f293;
L_e7f293:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    R(3) = LDS64((R(4)+0xe0ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x70ull), R(14));
    STS8((R(4)+0x78ull), (uint64_t)(uint8_t)R(5));
    R(5) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    STS8((R(4)+0x79ull), CC_NE(&F));
    ST32((R(1)+R(0)), 0x2798ull);
    R(14) = LD64((R(6)+0x2558ull));
    R(0) = LDS64((R(4)+0xf0ull));
    STS64((R(4)+0x80ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xf8ull)));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x100ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x108ull)));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+0x28ull));
    STS16((R(4)+0x7aull), (uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7f361; }
    goto L_e7f327;
L_e7f327:
    STS32((R(4)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0xc0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7f34bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xc0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7f361;
L_e7f361:
    x0_ = XLDS((R(4)+0x70ull), 16);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    x1_ = XLDS((R(4)+0x80ull), 16);
    XST((R(0)+R(1)), x0_, 16);
    x0_ = XLDS((R(4)+0x90ull), 8);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    XST((R(0)+R(1)+0x20ull), x0_, 8);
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
    R(0) = (uint32_t)((R(1)+R(5)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7f3ee; }
    goto L_e7f3b4;
L_e7f3b4:
    STS32((R(4)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0xc0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7f3d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xc0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7f3ee;
L_e7f3ee:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7f421; }
    goto L_e7f400;
L_e7f400:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(5);
    goto L_e7f410;
L_e7f410:
    R(0) = LD64((R(7)+R(1)));
    ST64((R(1)), R(0));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7f41full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7f410; }
    goto L_e7f421;
L_e7f421:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7f49f; }
    goto L_e7f426;
L_e7f426:
    R(7) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(5)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7f478; }
    goto L_e7f43e;
L_e7f43e:
    STS32((R(4)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0xc0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7f462ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xc0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7f478;
L_e7f478:
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7f49f; }
    goto L_e7f489;
L_e7f489:
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = R(5);
    goto L_e7f490;
L_e7f490:
    R(0) = (uint32_t)(LD32((R(3)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7f49dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7f490; }
    goto L_e7f49f;
L_e7f49f:
    R(1) = LD64((R(6)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0xc8ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7f52a; }
    goto L_e7f4ca;
L_e7f4ca:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe7f4d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7f52a;
L_e7f4d3:
    R(0) = (uint32_t)(LDS32((R(4)+0x108ull)));
    R(1) = LD64((R(1)+0x2548ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x100ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xf8ull)));
    R(10) = LD64((R(1)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xf0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xe0ull));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x308ull)); R(4) -= 8; STS64(R(4), 0xe7f52aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e7f52a;
L_e7f52a:
    R(5) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e7f540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7f540:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(9);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    if (CC_E(&F)) { goto L_e7f7eb; }
    goto L_e7f567;
L_e7f567:
    STS64((R(4)+0xb8ull), R(14));
    R(14) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7f5c3; }
    goto L_e7f589;
L_e7f589:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7f5adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7f5c3;
L_e7f5c3:
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS8((R(4)+0x74ull), (uint64_t)(uint8_t)R(5));
    R(5) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    ST32((R(1)+R(0)), 0x2799ull);
    STS8((R(4)+0x75ull), CC_NE(&F));
    R(14) = LD64((R(6)+0x2558ull));
    R(0) = LDS64((R(4)+0xe0ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    R(1) = (uint32_t)(LD32((R(14)+0x148ull)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xf8ull)));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+0x20ull));
    STS16((R(4)+0x76ull), (uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7f68e; }
    goto L_e7f654;
L_e7f654:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7f678ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7f68e;
L_e7f68e:
    x0_ = XLDS((R(4)+0x70ull), 16);
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x140ull));
    x1_ = XLDS((R(4)+0x80ull), 16);
    XST((R(0)+R(1)), x0_, 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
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
    R(0) = (uint32_t)((R(1)+R(5)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7f70c; }
    goto L_e7f6d2;
L_e7f6d2:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = LD64((R(14)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7f6f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7f70c;
L_e7f70c:
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(14)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(14) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7f741; }
    goto L_e7f726;
L_e7f726:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(5);
    goto L_e7f730;
L_e7f730:
    R(0) = LD64((R(7)+R(1)));
    ST64((R(1)), R(0));
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7f73full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7f730; }
    goto L_e7f741;
L_e7f741:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7f7bf; }
    goto L_e7f746;
L_e7f746:
    R(7) = LD64((R(6)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+R(5)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7f798; }
    goto L_e7f75e;
L_e7f75e:
    STS32((R(4)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x68ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0xb0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7f782ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0xb0ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7f798;
L_e7f798:
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e7f7bf; }
    goto L_e7f7a9;
L_e7f7a9:
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = R(5);
    goto L_e7f7b0;
L_e7f7b0:
    R(0) = (uint32_t)(LD32((R(3)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe7f7bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e7f7b0; }
    goto L_e7f7bf;
L_e7f7bf:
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
    if (CC_E(&F)) { goto L_e7f842; }
    goto L_e7f7e2;
L_e7f7e2:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe7f7e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_e7f842;
L_e7f7eb:
    R(0) = (uint32_t)(LDS32((R(4)+0xf8ull)));
    R(1) = LD64((R(1)+0x2548ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    R(10) = LD64((R(1)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xe0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x300ull)); R(4) -= 8; STS64(R(4), 0xe7f842ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e7f842;
L_e7f842:
    R(3) = LDS64((R(4)+0xc0ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e7f860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_e7f860:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e7f906; }
    goto L_e7f876;
L_e7f876:
    STS64((R(4)+0x40ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7f8be; }
    goto L_e7f893;
L_e7f893:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x38ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7f8aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7f8be;
L_e7f8be:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x273dull);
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
    if (CC_E(&F)) { goto L_e7f91c; }
    goto L_e7f8fa;
L_e7f8fa:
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
L_e7f906:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x348ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e7f91c:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e7f930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_e7f930:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32(0x21cc76cull));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_e7fa39; }
    goto L_e7f94b;
L_e7f94b:
    R(0) = LD64(0x20daf80ull);
    { uint64_t a_ = LD8((R(0)+0x4d0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7fa39; }
    goto L_e7f95f;
L_e7f95f:
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7fa23; }
    goto L_e7f96c;
L_e7f96c:
    STS64((R(4)+0x30ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7f9b4; }
    goto L_e7f989;
L_e7f989:
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x38ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7f9a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x38ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7f9b4;
L_e7f9b4:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x273eull);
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
    if (CC_E(&F)) { goto L_e7f9f2; }
    goto L_e7f9eb;
L_e7f9eb:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xe7f9f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_b65e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_e7f9f2;
L_e7f9f2:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    R(3) = LD64((R(0)+0x6e8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x6d8ull)); R(4) -= 8; STS64(R(4), 0xe7fa05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0xe7fa0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(7)));
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xab8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e7fa23:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x338ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e7fa39:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_bbac10(c); return;
}

void F_e7fa50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_e7fa50:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32(0x21cc76cull));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_e7fb32; }
    goto L_e7fa6b;
L_e7fa6b:
    R(0) = LD64(0x20daf80ull);
    { uint64_t a_ = LD8((R(0)+0x4d0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_e7fb32; }
    goto L_e7fa7f;
L_e7fa7f:
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7fb1c; }
    goto L_e7fa8c;
L_e7fa8c:
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7fad4; }
    goto L_e7faa9;
L_e7faa9:
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x38ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7fac4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x38ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7fad4;
L_e7fad4:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x273eull);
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
    if (CC_E(&F)) { goto L_e7fb3c; }
    goto L_e7fb10;
L_e7fb10:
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
L_e7fb1c:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x338ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e7fb32:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_bbac10(c); return;
L_e7fb3c:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_e7fb50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_e7fb50:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(6) = R(2);
    R(1) = R(2);
    R(4) -= 8; STS64(R(4), 0xe7fb68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; F_bb8620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7fc60; }
    goto L_e7fb70;
L_e7fb70:
    { uint64_t a_ = LD8((R(3)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7fc4d; }
    goto L_e7fb7d;
L_e7fb7d:
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7fbc5; }
    goto L_e7fb9a;
L_e7fb9a:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7fbb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7fbc5;
L_e7fbc5:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x30ull));
    ST32((R(1)+R(0)), 0x2740ull);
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
    R(0) = (uint32_t)((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7fc27; }
    goto L_e7fbfc;
L_e7fbfc:
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7fc17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7fc27;
L_e7fc27:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    x0_ = XLD((R(6)), 16);
    XST((R(0)+R(1)), x0_, 16);
    ST64((R(6)), 0x0ull);
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
L_e7fc4d:
    R(1) = LD64((R(3)+0x2548ull));
    R(2) = R(6);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x330ull)); R(4) -= 8; STS64(R(4), 0xe7fc60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_e7fc60;
L_e7fc60:
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_e7fc70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r10_ = c->r[10];
L_e7fc70:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    R(10) = LD64((R(0)+0x288ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); c->r[0] = r0_; c->r[1] = r1_; c->r[10] = r10_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7fc90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_e7fc90:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x290ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7fcb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_e7fcb0:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x298ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7fcd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_e7fcd0:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2a0ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7fcf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_e7fcf0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e7fdcb; }
    goto L_e7fd0c;
L_e7fd0c:
    STS64((R(4)+0x38ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7fd54; }
    goto L_e7fd29;
L_e7fd29:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7fd44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7fd54;
L_e7fd54:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    R(7) = LDS64((R(4)+0x38ull));
    ST32((R(1)+R(0)), 0x273full);
    R(3) = LD64((R(3)+0x2558ull));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7fdb0; }
    goto L_e7fd85;
L_e7fd85:
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7fda0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x30ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7fdb0;
L_e7fdb0:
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
L_e7fdcb:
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
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x2a8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_e7fdf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7fdf0:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_E(&F)) { goto L_e7ff0f; }
    goto L_e7fe06;
L_e7fe06:
    STS64((R(4)+0x68ull), R(3));
    R(3) = LD64((R(1)+0x2558ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x38ull), R(8));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)(LD32((R(3)+0x148ull)));
    R(0) = (uint32_t)((R(1)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7fe5c; }
    goto L_e7fe31;
L_e7fe31:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7fe4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7fe5c;
L_e7fe5c:
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    ST32((R(1)+R(0)), 0x2741ull);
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
    R(0) = (uint32_t)((R(1)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e7feb9; }
    goto L_e7fe8e;
L_e7fe8e:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x28ull);
    R(0) = LD64((R(3)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(8) = LDS64((R(4)+0x60ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7fea9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x60ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e7feb9;
L_e7feb9:
    x0_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x140ull));
    x1_ = XLDS((R(4)+0x40ull), 8);
    XST((R(0)+R(1)), x0_, 16);
    XST((R(0)+R(1)+0x10ull), x1_, 8);
    R(1) = LD64((R(7)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x68ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e7ff25; }
    goto L_e7ff03;
L_e7ff03:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; TAIL F_b65e90(c); return;
L_e7ff0f:
    R(1) = LD64((R(1)+0x2548ull));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x310ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_e7ff25:
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_e7ff30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_e7ff30:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2550ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_e801a8; }
    goto L_e7ff4b;
L_e7ff4b:
    x0_ = XLD((R(2)), 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x140ull)));
    ST32((R(11)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x148ull));
    XSTS((R(4)+0x60ull), x0_, 16);
    ST64((R(11)+0x10ull), R(6));
    x0_ = XLD((R(2)+0x10ull), 16);
    R(6) = LDS64((R(4)+0x158ull));
    ST64((R(11)+0x18ull), R(7));
    R(7) = LD64((R(1)+0x2558ull));
    XSTS((R(4)+0x80ull), x0_, 16);
    ST32((R(11)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(8));
    x0_ = XLD((R(9)), 16);
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    ST64((R(11)+0xffffffffffffffe0ull), R(6));
    XSTS((R(4)+0x90ull), x0_, 16);
    x0_ = XLD((R(9)+0x10ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x160ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(0));
    R(0) = (uint32_t)((R(1)+0x4ull));
    XST((R(11)+0xffffffffffffffd0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e80006; }
    goto L_e7ffcc;
L_e7ffcc:
    STS32((R(4)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x70ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x120ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe7fff0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x120ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x120ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e80006;
L_e80006:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    ST32((R(1)+R(0)), 0x2742ull);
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
    R(0) = (uint32_t)((R(1)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e80072; }
    goto L_e80038;
L_e80038:
    STS32((R(4)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x78ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x120ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe8005cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x120ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x120ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e80072;
L_e80072:
    x0_ = XLDS((R(4)+0x60ull), 16);
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x140ull));
    x1_ = XLDS((R(4)+0x80ull), 16);
    XST((R(0)+R(1)), x0_, 16);
    x0_ = XLDS((R(4)+0x90ull), 16);
    XST((R(0)+R(1)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(0)+R(1)+0x20ull), x0_, 16);
    x0_ = XLDS((R(4)+0xe0ull), 16);
    XST((R(0)+R(1)+0x30ull), x1_, 16);
    x1_ = XLDS((R(4)+0xf0ull), 16);
    XST((R(0)+R(1)+0x40ull), x0_, 16);
    x0_ = XLDS((R(4)+0x100ull), 8);
    XST((R(0)+R(1)+0x50ull), x1_, 16);
    XST((R(0)+R(1)+0x60ull), x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = LD64((R(3)+0x2558ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x14cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_e8012b; }
    goto L_e800f1;
L_e800f1:
    STS32((R(4)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x60ull);
    R(0) = LD64((R(7)));
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    R(8) = LDS64((R(4)+0x120ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xe80115ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(0)));
    STS64((R(4)+0x120ull), R(0));
    R(1) = (uint32_t)(LDS32((R(4)+0x120ull)));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_e8012b;
L_e8012b:
    ST32((R(7)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x140ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = LDS64((R(4)+0x130ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_e8016e; }
    goto L_e80146;
L_e80146:
    R(2) = LDS64((R(4)+0x150ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_e80153;
L_e80153:
    x0_ = XLD((R(2)+R(0)), 16);
    R(0) = (R(0)+0x20ull);
    XST((R(0)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(2)+R(0)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xe8016cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_e80153; }
    goto L_e8016e;
L_e8016e:
    R(1) = LD64((R(3)+0x2558ull));
    R(0) = (uint32_t)(LD32((R(1)+0x154ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x148ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = LDS64((R(4)+0x128ull));
    ST32((R(1)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xc4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_e80205; }
    goto L_e80199;
L_e80199:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; TAIL F_b65e90(c); return;
L_e801a8:
    R(0) = LDS64((R(4)+0x148ull));
    R(1) = LD64((R(1)+0x2548ull));
    x0_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x160ull));
    R(10) = LD64((R(1)));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0x158ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0x150ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x140ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x50ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x318ull)); R(4) -= 8; STS64(R(4), 0xe80205ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_e80205;
L_e80205:
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}
