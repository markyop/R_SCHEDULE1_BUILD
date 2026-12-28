#define LIFTED 1
#include "rt.h"
void F_17d6380(CPU* __restrict);
void F_17d6e00(CPU* __restrict);
void F_17d6f90(CPU* __restrict);
void F_17d70f0(CPU* __restrict);
void F_17d71b0(CPU* __restrict);
void F_17d73e0(CPU* __restrict);
void F_17d7530(CPU* __restrict);
void F_17d7560(CPU* __restrict);
void F_17d79b0(CPU* __restrict);
void F_17d7fa0(CPU* __restrict);
void F_17d8047(CPU* __restrict);
void F_17d8140(CPU* __restrict);
void F_17d8173(CPU* __restrict);
void F_17d8250(CPU* __restrict);
void F_17d828c(CPU* __restrict);
void F_17d83a0(CPU* __restrict);
void F_17d867f(CPU* __restrict);
void F_17d8860(CPU* __restrict);
void F_17d8891(CPU* __restrict);
void F_17d8980(CPU* __restrict);
void F_17d8a87(CPU* __restrict);
void F_17d8c10(CPU* __restrict);
void F_17d8c4c(CPU* __restrict);
void F_17d8dc0(CPU* __restrict);
void F_17d8f60(CPU* __restrict);
void F_17d9070(CPU* __restrict);
void F_17d9250(CPU* __restrict);
void F_17d92e0(CPU* __restrict);
void F_17d93c0(CPU* __restrict);
void F_17d9760(CPU* __restrict);
void F_17d9930(CPU* __restrict);
void F_17d9b00(CPU* __restrict);
void F_17d9ba0(CPU* __restrict);
void F_17d9d50(CPU* __restrict);
void F_17d9f00(CPU* __restrict);
void F_17da060(CPU* __restrict);
void F_17da2d0(CPU* __restrict);
void F_17da570(CPU* __restrict);
void F_17da750(CPU* __restrict);
void F_17da860(CPU* __restrict);
void F_17daa20(CPU* __restrict);
void F_17dac40(CPU* __restrict);
void F_17dace0(CPU* __restrict);
void F_17daf00(CPU* __restrict);
void F_17db000(CPU* __restrict);
void F_17db070(CPU* __restrict);
void F_17db080(CPU* __restrict);
void F_17db0e0(CPU* __restrict);
void F_17db300(CPU* __restrict);
void F_17db370(CPU* __restrict);
void F_17db640(CPU* __restrict);
void F_17db690(CPU* __restrict);
void F_17db870(CPU* __restrict);
void F_17db930(CPU* __restrict);
void F_17dbb60(CPU* __restrict);
void F_17dbb70(CPU* __restrict);
void F_17dbbb0(CPU* __restrict);
void F_17dbdf0(CPU* __restrict);
void F_17dbe60(CPU* __restrict);
void F_17dbf30(CPU* __restrict);
void F_17dc070(CPU* __restrict);
void F_17dc080(CPU* __restrict);
void F_17dc200(CPU* __restrict);
void F_17dc330(CPU* __restrict);
void F_17dc510(CPU* __restrict);
void F_17dc640(CPU* __restrict);
void F_17dc770(CPU* __restrict);
void F_17dc8a0(CPU* __restrict);
void F_17dc940(CPU* __restrict);
void F_17dca00(CPU* __restrict);
void F_17dcb60(CPU* __restrict);
void F_17dcdc0(CPU* __restrict);
void F_17dd010(CPU* __restrict);
void F_17dd170(CPU* __restrict);
void F_17dd2c0(CPU* __restrict);
void F_17dd3f0(CPU* __restrict);
void F_17dd5d0(CPU* __restrict);
void F_17dd780(CPU* __restrict);
void F_17dd900(CPU* __restrict);
void F_17dd9c0(CPU* __restrict);
void F_17dda80(CPU* __restrict);
void F_17ddc30(CPU* __restrict);
void F_17dddb0(CPU* __restrict);
void F_17de010(CPU* __restrict);
void F_17de0a0(CPU* __restrict);
void F_17de300(CPU* __restrict);
void F_17de3c0(CPU* __restrict);
void F_17de6c0(CPU* __restrict);
void F_17de9d0(CPU* __restrict);
void F_17dec60(CPU* __restrict);
void F_17dec70(CPU* __restrict);
void F_17dec80(CPU* __restrict);
void F_17dfec0(CPU* __restrict);
void F_17dff00(CPU* __restrict);
void F_187aa70(CPU* __restrict);
void F_1c963e4(CPU* __restrict);
void F_1c964e4(CPU* __restrict);
void F_1c9656c(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97210(CPU* __restrict);
void F_1c97270(CPU* __restrict);
void F_1c976e8(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cb9780(CPU* __restrict);
void F_1cc61f0(CPU* __restrict);
void F_1cc63e0(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_1cd573c(CPU* __restrict);
void F_1cd73d0(CPU* __restrict);
void F_1cd7bc0(CPU* __restrict);
void F_1cfac14(CPU* __restrict);
void F_4ffd70(CPU* __restrict);
void F_4ffec0(CPU* __restrict);
void F_67a8c0(CPU* __restrict);
void F_67a8e0(CPU* __restrict);
void F_7dde40(CPU* __restrict);
void F_806cc0(CPU* __restrict);
void F_806d60(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_81daa0(CPU* __restrict);
void F_b3b450(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif
#include <setjmp.h>
jmp_buf* rt_sj_slot(CPU* c, uint64_t jb, uint64_t frame, uint64_t rip);
jmp_buf* rt_sj_slot32(CPU* c, uint64_t jb, uint64_t rip);
jmp_buf* rt_eh_slot32(CPU* c, uint64_t frame, uint64_t fn);
void rt_eh_land(CPU* c);
jmp_buf* rt_eh_slot64(CPU* c, uint64_t sp, uint64_t fn);
void rt_eh_land64(CPU* c);

void F_17d8047(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_17d8047:
    R(3) = LDS64((R(4)+0x170ull));
    R(7) = LDS64((R(4)+0x168ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d810c; }
    goto L_17d8064;
L_17d8064:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d806aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x7_, x7_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d80aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0xa0ull), 8);
    memcpy(&x6_, &x0_, 8);
    XSTS((R(4)+0x40ull), x6_, 16);
    x1_ = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d80e8; }
    goto L_17d80d4;
L_17d80d4:
    STS8((R(4)+0x5cull), 0x1ull);
    STS64((R(4)+0x48ull), R(8));
    x1_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_17d80e8;
L_17d80e8:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d811f; }
    goto L_17d80ee;
L_17d80ee:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d811f; }
    goto L_17d80ff;
L_17d80ff:
    XST((R(3)), x7_, 16);
    XST((R(3)+0x10ull), x6_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17d811f;
L_17d810c:
    R(8) = R(3);
    R(2) = R(7);
    R(1) = (R(4)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x17d811full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_17d6f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d811f;
L_17d811f:
    R(11) = (R(4)+0x150ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_17d8140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d8140ull))) { rt_eh_land64(c); return; }
L_17d8140:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), c->x[6], 16);
    XST((R(0)+0xffffffffffffffd8ull), c->x[7], 16);
    R(3) = R(2);
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(2) = (uint32_t)(0x7fffffffull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e48ull); R(4) -= 8; STS64(R(4), 0x17d816dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_17d817f;
L_17d817f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d822e; }
    goto L_17d8188;
L_17d8188:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d818eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&c->x[7], c->x[7]);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), c->x[0], 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d81ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    c->x[0] = XLDS((R(4)+0xa0ull), 8);
    memcpy(&c->x[6], &c->x[0], 8);
    XSTS((R(4)+0x40ull), c->x[6], 16);
    c->x[1] = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), c->x[1], 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d820c; }
    goto L_17d81f8;
L_17d81f8:
    STS8((R(4)+0x5cull), 0x1ull);
    STS64((R(4)+0x48ull), R(8));
    c->x[1] = XLDS((R(4)+0x50ull), 16);
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    goto L_17d820c;
L_17d820c:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d822e; }
    goto L_17d8212;
L_17d8212:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d822e; }
    goto L_17d8223;
L_17d8223:
    XST((R(3)), c->x[7], 16);
    XST((R(3)+0x10ull), c->x[6], 16);
    XST((R(3)+0x20ull), c->x[1], 16);
    goto L_17d822e;
L_17d822e:
    c->x[6] = XLDS((R(4)+0xc0ull), 16);
    c->x[7] = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_17d8173(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_17d8173:
    R(3) = LDS64((R(4)+0xe8ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d822e; }
    goto L_17d8188;
L_17d8188:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d818eull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x7_, x7_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d81ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0xa0ull), 8);
    memcpy(&x6_, &x0_, 8);
    XSTS((R(4)+0x40ull), x6_, 16);
    x1_ = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d820c; }
    goto L_17d81f8;
L_17d81f8:
    STS8((R(4)+0x5cull), 0x1ull);
    STS64((R(4)+0x48ull), R(8));
    x1_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_17d820c;
L_17d820c:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d822e; }
    goto L_17d8212;
L_17d8212:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d822e; }
    goto L_17d8223;
L_17d8223:
    XST((R(3)), x7_, 16);
    XST((R(3)+0x10ull), x6_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17d822e;
L_17d822e:
    x6_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_17d8250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d8250ull))) { rt_eh_land64(c); return; }
L_17d8250:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), c->x[6], 16);
    XST((R(0)+0xffffffffffffffd8ull), c->x[7], 16);
    R(3) = R(2);
    STS64((R(4)+0x20ull), 0xffffffffffffffffull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e70ull); R(4) -= 8; STS64(R(4), 0x17d8282ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(7) = R(0);
    STS64((R(4)+0x20ull), R(0));
    goto L_17d8299;
L_17d8299:
    { uint64_t a_ = R(7), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d835d; }
    goto L_17d82a3;
L_17d82a3:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d82a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2733ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d836e; }
    goto L_17d82b7;
L_17d82b7:
    x_XORPS(&c->x[7], c->x[7]);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), c->x[0], 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d82f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    c->x[0] = XLDS((R(4)+0xa0ull), 8);
    memcpy(&c->x[6], &c->x[0], 8);
    XSTS((R(4)+0x40ull), c->x[6], 16);
    c->x[1] = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), c->x[1], 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8332; }
    goto L_17d831e;
L_17d831e:
    STS8((R(4)+0x5cull), 0x1ull);
    STS64((R(4)+0x48ull), R(8));
    c->x[1] = XLDS((R(4)+0x50ull), 16);
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    goto L_17d8332;
L_17d8332:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d836e; }
    goto L_17d8338;
L_17d8338:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d836e; }
    goto L_17d8349;
L_17d8349:
    XST((R(3)), c->x[7], 16);
    XST((R(3)+0x10ull), c->x[6], 16);
    XST((R(3)+0x20ull), c->x[1], 16);
    R(0) = LDS64(0x1f57088ull);
    goto L_17d837a;
L_17d835d:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d8368ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_17d71b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8377; }
    goto L_17d836e;
L_17d836e:
    R(0) = LDS64(0x1f57088ull);
    goto L_17d837a;
L_17d8377:
    R(0) = R(7);
    goto L_17d837a;
L_17d837a:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x10ull));
    c->x[6] = XLD((R(11)+0xfffffffffffffff0ull), 16);
    c->x[7] = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; return;
}

void F_17d828c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_17d828c:
    R(3) = LDS64((R(4)+0xe8ull));
    R(7) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(7), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d835d; }
    goto L_17d82a3;
L_17d82a3:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d82a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2733ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d836e; }
    goto L_17d82b7;
L_17d82b7:
    x_XORPS(&x7_, x7_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d82f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0xa0ull), 8);
    memcpy(&x6_, &x0_, 8);
    XSTS((R(4)+0x40ull), x6_, 16);
    x1_ = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8332; }
    goto L_17d831e;
L_17d831e:
    STS8((R(4)+0x5cull), 0x1ull);
    STS64((R(4)+0x48ull), R(8));
    x1_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_17d8332;
L_17d8332:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d836e; }
    goto L_17d8338;
L_17d8338:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d836e; }
    goto L_17d8349;
L_17d8349:
    XST((R(3)), x7_, 16);
    XST((R(3)+0x10ull), x6_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    R(0) = LDS64(0x1f57088ull);
    goto L_17d837a;
L_17d835d:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d8368ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_17d71b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8377; }
    goto L_17d836e;
L_17d836e:
    R(0) = LDS64(0x1f57088ull);
    goto L_17d837a;
L_17d8377:
    R(0) = R(7);
    goto L_17d837a;
L_17d837a:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_17d83a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d83a0ull))) { rt_eh_land64(c); return; }
L_17d83a0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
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
    XST((R(0)+0xffffffffffffffb8ull), c->x[6], 16);
    XST((R(0)+0xffffffffffffffa8ull), c->x[7], 16);
    R(7) = R(9);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(13) = R(2);
    R(3) = R(1);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(6));
    R(10) = 0x1f57308ull;
    R(2) = (uint32_t)(0x80ull);
    R(9) = (uint32_t)((R(6)+0x17ull));
    R(8) = (uint32_t)((R(6)+0x2ull));
    goto L_17d83f6;
L_17d83f6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d8831; }
    goto L_17d83ff;
L_17d83ff:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*2);
    R(15) = (R(1)*8);
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0xb8ull), R(15));
    R(1) = LD64((R(15)));
    x_XORPS(&c->x[0], c->x[0]);
    XSTS((R(4)+0xf0ull), c->x[0], 16);
    XSTS((R(4)+0x100ull), c->x[0], 16);
    XSTS((R(4)+0x110ull), c->x[0], 16);
    XSTS((R(4)+0x120ull), c->x[0], 16);
    XSTS((R(4)+0x130ull), c->x[0], 16);
    XSTS((R(4)+0x140ull), c->x[0], 16);
    XSTS((R(4)+0x150ull), c->x[0], 16);
    XSTS((R(4)+0x160ull), c->x[0], 16);
    x_XORPS(&c->x[3], c->x[3]);
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS16((R(4)+0x5cull), 0x0ull);
    c->x[2] = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d84e3; }
    goto L_17d848c;
L_17d848c:
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x90ull), c->x[0], 16);
    STS32((R(4)+0x98ull), 0x1000003ull);
    c->x[0] = XLDS((R(4)+0xb0ull), 8);
    memcpy(&c->x[2], &c->x[0], 8);
    XSTS((R(4)+0x80ull), c->x[2], 16);
    c->x[0] = XLDS((R(4)+0x90ull), 16);
    XSTS((R(4)+0x1c0ull), c->x[0], 16);
    STS8((R(4)+0x1cdull), 0x1ull);
    STS64((R(4)+0x1c0ull), R(10));
    c->x[1] = XLDS((R(4)+0x1c0ull), 16);
    goto L_17d84e8;
L_17d84e3:
    c->x[1] = XLDS((R(4)+0x50ull), 16);
    goto L_17d84e8;
L_17d84e8:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8792; }
    goto L_17d84f2;
L_17d84f2:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = c->x[0].q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d850f; }
    goto L_17d8504;
L_17d8504:
    XST((R(7)), c->x[3], 16);
    XST((R(7)+0x10ull), c->x[2], 16);
    XST((R(7)+0x20ull), c->x[1], 16);
    goto L_17d850f;
L_17d850f:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8792; }
    goto L_17d8519;
L_17d8519:
    R(2) = (uint32_t)(LD8((R(1)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17d85ec; }
    goto L_17d8526;
L_17d8526:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x80ull);
    if (CC_E(&F)) { goto L_17d85c0; }
    goto L_17d8534;
L_17d8534:
    x_XORPS(&c->x[2], c->x[2]);
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS16((R(4)+0x5cull), 0x0ull);
    c->x[1] = XLDS((R(4)+0x40ull), 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0xe0ull), c->x[0], 16);
    STS32((R(4)+0xe8ull), 0x1000003ull);
    c->x[0] = XLDS((R(4)+0xb0ull), 8);
    memcpy(&c->x[1], &c->x[0], 8);
    c->x[0] = XLDS((R(4)+0xe0ull), 16);
    XSTS((R(4)+0x190ull), c->x[0], 16);
    STS8((R(4)+0x19dull), 0x1ull);
    STS64((R(4)+0x190ull), R(10));
    { uint64_t a_ = LDS32((R(4)+0x198ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d860f; }
    goto L_17d85ab;
L_17d85ab:
    XST((R(7)), c->x[2], 16);
    XST((R(7)+0x10ull), c->x[1], 16);
    c->x[0] = XLDS((R(4)+0x190ull), 16);
    XST((R(7)+0x20ull), c->x[0], 16);
    goto L_17d860f;
L_17d85c0:
    STS16((R(4)+0xf0ull), (uint64_t)(uint16_t)R(9));
    R(0) = (uint32_t)(LD16((R(1)+0x10ull)));
    STS16((R(4)+0xf2ull), (uint64_t)(uint16_t)R(0));
    c->x[0] = XLD((R(1)), 16);
    XSTS((R(4)+0xf8ull), c->x[0], 16);
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(0));
    goto L_17d860f;
L_17d85ec:
    STS16((R(4)+0xf0ull), (uint64_t)(uint16_t)R(8));
    R(0) = (uint32_t)(LD16((R(1)+0x10ull)));
    STS16((R(4)+0xf2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    STS32((R(4)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x80ull);
    goto L_17d860f;
L_17d860f:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8792; }
    goto L_17d8619;
L_17d8619:
    STS32((R(4)+0x60ull), 0xffffffffull);
    R(1) = (uint32_t)(LDS16((R(4)+0xf0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d863b; }
    goto L_17d862e;
L_17d862e:
    R(0) = (uint32_t)(0x1cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x17ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_17d8640;
L_17d863b:
    R(0) = (uint32_t)(0x10ull);
    goto L_17d8640;
L_17d8640:
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0xf0ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD32((R(15)+0x10ull)));
    R(2) = LD64((R(15)+0x8ull));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ef0ull); R(4) -= 8; STS64(R(4), 0x17d8665ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x80ull);
    R(8) = (uint32_t)((R(2)+0xffffffffffffff82ull));
    R(9) = (uint32_t)((R(2)+0xffffffffffffff97ull));
    R(10) = 0x1f57308ull;
    goto L_17d86c6;
L_17d86c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d879a; }
    goto L_17d86cf;
L_17d86cf:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d86d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2733ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8792; }
    goto L_17d86e3;
L_17d86e3:
    x_XORPS(&c->x[7], c->x[7]);
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS16((R(4)+0x5cull), 0x0ull);
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0xe0ull), c->x[0], 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d8720ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    STS32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(0));
    c->x[0] = XLDS((R(4)+0xb0ull), 8);
    memcpy(&c->x[6], &c->x[0], 8);
    XSTS((R(4)+0x80ull), c->x[6], 16);
    c->x[1] = XLDS((R(4)+0xe0ull), 16);
    XSTS((R(4)+0x90ull), c->x[1], 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8770; }
    goto L_17d8750;
L_17d8750:
    STS8((R(4)+0x9cull), 0x1ull);
    STS64((R(4)+0x88ull), R(8));
    c->x[1] = XLDS((R(4)+0x90ull), 16);
    c->x[6] = XLDS((R(4)+0x80ull), 16);
    goto L_17d8770;
L_17d8770:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8792; }
    goto L_17d8776;
L_17d8776:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8792; }
    goto L_17d8787;
L_17d8787:
    XST((R(7)), c->x[7], 16);
    XST((R(7)+0x10ull), c->x[6], 16);
    XST((R(7)+0x20ull), c->x[1], 16);
    goto L_17d8792;
L_17d8792:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_17d8834;
L_17d879a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8824; }
    goto L_17d87a4;
L_17d87a4:
    x_XORPS(&c->x[2], c->x[2]);
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS16((R(4)+0x5cull), 0x0ull);
    c->x[0] = XLDS((R(4)+0x40ull), 16);
    XSTS((R(4)+0x80ull), c->x[0], 16);
    c->x[1] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x90ull), c->x[1], 16);
    STS32((R(4)+0x98ull), 0xffffffffull);
    c->x[0] = XLDS((R(4)+0xb0ull), 8);
    XSTS((R(4)+0x80ull), c->x[0], 8);
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d8802ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d8792; }
    goto L_17d8804;
L_17d8804:
    XST((R(7)), c->x[2], 16);
    c->x[0] = XLDS((R(4)+0x80ull), 16);
    XST((R(7)+0x10ull), c->x[0], 16);
    c->x[1] = XLDS((R(4)+0x90ull), 16);
    XST((R(7)+0x20ull), c->x[1], 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_17d8834;
L_17d8824:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(14));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d882cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d83f6;
L_17d8831:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_17d8834;
L_17d8834:
    c->x[6] = XLDS((R(4)+0x1e0ull), 16);
    c->x[7] = XLDS((R(4)+0x1d0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_17d867f(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
    goto L_17d867f;
L_17d83f6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d8831; }
    goto L_17d83ff;
L_17d83ff:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*2);
    R(15) = (R(1)*8);
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0xb8ull), R(15));
    R(1) = LD64((R(15)));
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0xf0ull), x0_, 16);
    XSTS((R(4)+0x100ull), x0_, 16);
    XSTS((R(4)+0x110ull), x0_, 16);
    XSTS((R(4)+0x120ull), x0_, 16);
    XSTS((R(4)+0x130ull), x0_, 16);
    XSTS((R(4)+0x140ull), x0_, 16);
    XSTS((R(4)+0x150ull), x0_, 16);
    XSTS((R(4)+0x160ull), x0_, 16);
    x_XORPS(&x3_, x3_);
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS16((R(4)+0x5cull), 0x0ull);
    x2_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d84e3; }
    goto L_17d848c;
L_17d848c:
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x90ull), x0_, 16);
    STS32((R(4)+0x98ull), 0x1000003ull);
    x0_ = XLDS((R(4)+0xb0ull), 8);
    memcpy(&x2_, &x0_, 8);
    XSTS((R(4)+0x80ull), x2_, 16);
    x0_ = XLDS((R(4)+0x90ull), 16);
    XSTS((R(4)+0x1c0ull), x0_, 16);
    STS8((R(4)+0x1cdull), 0x1ull);
    STS64((R(4)+0x1c0ull), R(10));
    x1_ = XLDS((R(4)+0x1c0ull), 16);
    goto L_17d84e8;
L_17d84e3:
    x1_ = XLDS((R(4)+0x50ull), 16);
    goto L_17d84e8;
L_17d84e8:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8792; }
    goto L_17d84f2;
L_17d84f2:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d850f; }
    goto L_17d8504;
L_17d8504:
    XST((R(7)), x3_, 16);
    XST((R(7)+0x10ull), x2_, 16);
    XST((R(7)+0x20ull), x1_, 16);
    goto L_17d850f;
L_17d850f:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8792; }
    goto L_17d8519;
L_17d8519:
    R(2) = (uint32_t)(LD8((R(1)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17d85ec; }
    goto L_17d8526;
L_17d8526:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x80ull);
    if (CC_E(&F)) { goto L_17d85c0; }
    goto L_17d8534;
L_17d8534:
    x_XORPS(&x2_, x2_);
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS16((R(4)+0x5cull), 0x0ull);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0xe0ull), x0_, 16);
    STS32((R(4)+0xe8ull), 0x1000003ull);
    x0_ = XLDS((R(4)+0xb0ull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(4)+0xe0ull), 16);
    XSTS((R(4)+0x190ull), x0_, 16);
    STS8((R(4)+0x19dull), 0x1ull);
    STS64((R(4)+0x190ull), R(10));
    { uint64_t a_ = LDS32((R(4)+0x198ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d860f; }
    goto L_17d85ab;
L_17d85ab:
    XST((R(7)), x2_, 16);
    XST((R(7)+0x10ull), x1_, 16);
    x0_ = XLDS((R(4)+0x190ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    goto L_17d860f;
L_17d85c0:
    STS16((R(4)+0xf0ull), (uint64_t)(uint16_t)R(9));
    R(0) = (uint32_t)(LD16((R(1)+0x10ull)));
    STS16((R(4)+0xf2ull), (uint64_t)(uint16_t)R(0));
    x0_ = XLD((R(1)), 16);
    XSTS((R(4)+0xf8ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(0));
    goto L_17d860f;
L_17d85ec:
    STS16((R(4)+0xf0ull), (uint64_t)(uint16_t)R(8));
    R(0) = (uint32_t)(LD16((R(1)+0x10ull)));
    STS16((R(4)+0xf2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    STS32((R(4)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x80ull);
    goto L_17d860f;
L_17d860f:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8792; }
    goto L_17d8619;
L_17d8619:
    STS32((R(4)+0x60ull), 0xffffffffull);
    R(1) = (uint32_t)(LDS16((R(4)+0xf0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d863b; }
    goto L_17d862e;
L_17d862e:
    R(0) = (uint32_t)(0x1cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x17ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_17d8640;
L_17d863b:
    R(0) = (uint32_t)(0x10ull);
    goto L_17d8640;
L_17d8640:
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0xf0ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD32((R(15)+0x10ull)));
    R(2) = LD64((R(15)+0x8ull));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ef0ull); R(4) -= 8; STS64(R(4), 0x17d8665ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x80ull);
    R(8) = (uint32_t)((R(2)+0xffffffffffffff82ull));
    R(9) = (uint32_t)((R(2)+0xffffffffffffff97ull));
    R(10) = 0x1f57308ull;
    goto L_17d86c6;
L_17d867f:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = 0x1f57308ull;
    R(2) = (uint32_t)(0x80ull);
    R(9) = (uint32_t)((R(6)+0x17ull));
    R(8) = (uint32_t)((R(6)+0x2ull));
    R(7) = LDS64((R(4)+0x248ull));
    R(12) = (uint32_t)(LDS32((R(4)+0x240ull)));
    R(13) = LDS64((R(4)+0x238ull));
    R(3) = LDS64((R(4)+0x230ull));
    R(14) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(15) = LDS64((R(4)+0xb8ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_17d86c6;
L_17d86c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d879a; }
    goto L_17d86cf;
L_17d86cf:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d86d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2733ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8792; }
    goto L_17d86e3;
L_17d86e3:
    x_XORPS(&x7_, x7_);
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS16((R(4)+0x5cull), 0x0ull);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0xe0ull), x0_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d8720ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    STS32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0xb0ull), 8);
    memcpy(&x6_, &x0_, 8);
    XSTS((R(4)+0x80ull), x6_, 16);
    x1_ = XLDS((R(4)+0xe0ull), 16);
    XSTS((R(4)+0x90ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8770; }
    goto L_17d8750;
L_17d8750:
    STS8((R(4)+0x9cull), 0x1ull);
    STS64((R(4)+0x88ull), R(8));
    x1_ = XLDS((R(4)+0x90ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    goto L_17d8770;
L_17d8770:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8792; }
    goto L_17d8776;
L_17d8776:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8792; }
    goto L_17d8787;
L_17d8787:
    XST((R(7)), x7_, 16);
    XST((R(7)+0x10ull), x6_, 16);
    XST((R(7)+0x20ull), x1_, 16);
    goto L_17d8792;
L_17d8792:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_17d8834;
L_17d879a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8824; }
    goto L_17d87a4;
L_17d87a4:
    x_XORPS(&x2_, x2_);
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x48ull), R(6));
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS16((R(4)+0x5cull), 0x0ull);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x90ull), x1_, 16);
    STS32((R(4)+0x98ull), 0xffffffffull);
    x0_ = XLDS((R(4)+0xb0ull), 8);
    XSTS((R(4)+0x80ull), x0_, 8);
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x17d8802ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_17d8792; }
    goto L_17d8804;
L_17d8804:
    XST((R(7)), x2_, 16);
    x0_ = XLDS((R(4)+0x80ull), 16);
    XST((R(7)+0x10ull), x0_, 16);
    x1_ = XLDS((R(4)+0x90ull), 16);
    XST((R(7)+0x20ull), x1_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_17d8834;
L_17d8824:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(14));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x17d882cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_17d83f6;
L_17d8831:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_17d8834;
L_17d8834:
    x6_ = XLDS((R(4)+0x1e0ull), 16);
    x7_ = XLDS((R(4)+0x1d0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_17d8860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d8860ull))) { rt_eh_land64(c); return; }
L_17d8860:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), c->x[6], 16);
    XST((R(0)+0xffffffffffffffd8ull), c->x[7], 16);
    R(3) = R(9);
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14f00ull); R(4) -= 8; STS64(R(4), 0x17d888bull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_17d889d;
L_17d889d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8959; }
    goto L_17d88a6;
L_17d88a6:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d88acull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2733ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8957; }
    goto L_17d88ba;
L_17d88ba:
    x_XORPS(&c->x[7], c->x[7]);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), c->x[0], 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d88f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    c->x[0] = XLDS((R(4)+0xa0ull), 8);
    memcpy(&c->x[6], &c->x[0], 8);
    XSTS((R(4)+0x40ull), c->x[6], 16);
    c->x[1] = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), c->x[1], 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8935; }
    goto L_17d8921;
L_17d8921:
    STS8((R(4)+0x5cull), 0x1ull);
    STS64((R(4)+0x48ull), R(8));
    c->x[1] = XLDS((R(4)+0x50ull), 16);
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    goto L_17d8935;
L_17d8935:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8957; }
    goto L_17d893b;
L_17d893b:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8957; }
    goto L_17d894c;
L_17d894c:
    XST((R(3)), c->x[7], 16);
    XST((R(3)+0x10ull), c->x[6], 16);
    XST((R(3)+0x20ull), c->x[1], 16);
    goto L_17d8957;
L_17d8957:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d8959;
L_17d8959:
    c->x[6] = XLDS((R(4)+0xc0ull), 16);
    c->x[7] = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_17d8891(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_17d8891:
    R(3) = LDS64((R(4)+0xf8ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8959; }
    goto L_17d88a6;
L_17d88a6:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d88acull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2733ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8957; }
    goto L_17d88ba;
L_17d88ba:
    x_XORPS(&x7_, x7_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d88f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0xa0ull), 8);
    memcpy(&x6_, &x0_, 8);
    XSTS((R(4)+0x40ull), x6_, 16);
    x1_ = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8935; }
    goto L_17d8921;
L_17d8921:
    STS8((R(4)+0x5cull), 0x1ull);
    STS64((R(4)+0x48ull), R(8));
    x1_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_17d8935;
L_17d8935:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8957; }
    goto L_17d893b;
L_17d893b:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8957; }
    goto L_17d894c;
L_17d894c:
    XST((R(3)), x7_, 16);
    XST((R(3)+0x10ull), x6_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17d8957;
L_17d8957:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d8959;
L_17d8959:
    x6_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_17d8980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d8980ull))) { rt_eh_land64(c); return; }
L_17d8980:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), c->x[6], 16);
    XST((R(0)+0xffffffffffffffa8ull), c->x[7], 16);
    R(7) = R(9);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = R(2);
    R(3) = R(1);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(13) = (uint32_t)(0xffffffffull);
    goto L_17d89c5;
L_17d89c5:
    R(2) = (uint32_t)(0x80ull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d8be6; }
    goto L_17d89d7;
L_17d89d7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)+R(0)*2);
    R(14) = (R(8)+R(1)*8);
    STS64((R(4)+0x70ull), R(14));
    x_XORPS(&c->x[0], c->x[0]);
    XSTS((R(4)+0xb0ull), c->x[0], 16);
    XSTS((R(4)+0xc0ull), c->x[0], 16);
    XSTS((R(4)+0xd0ull), c->x[0], 16);
    XSTS((R(4)+0xe0ull), c->x[0], 16);
    XSTS((R(4)+0xf0ull), c->x[0], 16);
    XSTS((R(4)+0x100ull), c->x[0], 16);
    XSTS((R(4)+0x110ull), c->x[0], 16);
    XSTS((R(4)+0x120ull), c->x[0], 16);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8a46; }
    goto L_17d8a35;
L_17d8a35:
    R(0) = (uint32_t)(0x1cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x17ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_17d8a4e;
L_17d8a46:
    STS32((R(4)+0x30ull), 0x10ull);
    goto L_17d8a4e;
L_17d8a4e:
    STS32((R(4)+0x34ull), 0xffffffffull);
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0xb0ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(2) = LD64((R(14)+0x8ull));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14f08ull); R(4) -= 8; STS64(R(4), 0x17d8a81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    goto L_17d8ab5;
L_17d8ab5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8b96; }
    goto L_17d8abe;
L_17d8abe:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d8ac4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2738ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8baa; }
    goto L_17d8ad2;
L_17d8ad2:
    R(0) = (uint32_t)((R(8)+0xffffffffffffd8daull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17d8af2; }
    goto L_17d8ade;
L_17d8ade:
    R(1) = 0x100002001ull;
    { uint64_t v_ = R(1); unsigned n_ = (unsigned)(R(0)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_17d8bd3; }
    goto L_17d8af2;
L_17d8af2:
    x_XORPS(&c->x[7], c->x[7]);
    STS32((R(4)+0x140ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x58ull), R(15));
    STS64((R(4)+0x60ull), R(15));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(15));
    STS16((R(4)+0x6cull), 0x0ull);
    c->x[6] = XLDS((R(4)+0x50ull), 16);
    c->x[0] = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x98ull), c->x[0], 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d8b32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    c->x[0] = XLDS((R(4)+0x140ull), 8);
    memcpy(&c->x[6], &c->x[0], 8);
    XSTS((R(4)+0x50ull), c->x[6], 16);
    c->x[1] = XLDS((R(4)+0x98ull), 16);
    XSTS((R(4)+0x60ull), c->x[1], 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8b70; }
    goto L_17d8b5c;
L_17d8b5c:
    STS8((R(4)+0x6cull), 0x1ull);
    STS64((R(4)+0x58ull), R(8));
    c->x[1] = XLDS((R(4)+0x60ull), 16);
    c->x[6] = XLDS((R(4)+0x50ull), 16);
    goto L_17d8b70;
L_17d8b70:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8bd3; }
    goto L_17d8b76;
L_17d8b76:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8bd3; }
    goto L_17d8b87;
L_17d8b87:
    XST((R(7)), c->x[7], 16);
    XST((R(7)+0x10ull), c->x[6], 16);
    XST((R(7)+0x20ull), c->x[1], 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_17d8be9;
L_17d8b96:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_17d8b9f; }
    goto L_17d8b9a;
L_17d8b9a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_17d8ba6;
L_17d8b9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_17d8ba6;
L_17d8ba6:
    ST32((R(14)+0x10ull), (uint64_t)(uint32_t)R(0));
    goto L_17d8baa;
L_17d8baa:
    R(2) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8bd7; }
    goto L_17d8bb2;
L_17d8bb2:
    { uint64_t a_ = LDS16((R(4)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8bd7; }
    goto L_17d8bbd;
L_17d8bbd:
    R(8) = R(7);
    R(1) = (R(4)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x17d8bcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17d6f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8bd7; }
    goto L_17d8bd3;
L_17d8bd3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_17d8be9;
L_17d8bd7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(8) = LDS64((R(4)+0x1b8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d8be1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d89c5;
L_17d8be6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_17d8be9;
L_17d8be9:
    c->x[6] = XLDS((R(4)+0x160ull), 16);
    c->x[7] = XLDS((R(4)+0x150ull), 16);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_17d8a87(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
    goto L_17d8a87;
L_17d89c5:
    R(2) = (uint32_t)(0x80ull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d8be6; }
    goto L_17d89d7;
L_17d89d7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)+R(0)*2);
    R(14) = (R(8)+R(1)*8);
    STS64((R(4)+0x70ull), R(14));
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0xb0ull), x0_, 16);
    XSTS((R(4)+0xc0ull), x0_, 16);
    XSTS((R(4)+0xd0ull), x0_, 16);
    XSTS((R(4)+0xe0ull), x0_, 16);
    XSTS((R(4)+0xf0ull), x0_, 16);
    XSTS((R(4)+0x100ull), x0_, 16);
    XSTS((R(4)+0x110ull), x0_, 16);
    XSTS((R(4)+0x120ull), x0_, 16);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8a46; }
    goto L_17d8a35;
L_17d8a35:
    R(0) = (uint32_t)(0x1cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x17ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_17d8a4e;
L_17d8a46:
    STS32((R(4)+0x30ull), 0x10ull);
    goto L_17d8a4e;
L_17d8a4e:
    STS32((R(4)+0x34ull), 0xffffffffull);
    R(0) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0xb0ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD32((R(14)+0x10ull)));
    R(2) = LD64((R(14)+0x8ull));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14f08ull); R(4) -= 8; STS64(R(4), 0x17d8a81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    goto L_17d8ab5;
L_17d8a87:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)(0xffffffffull);
    R(7) = LDS64((R(4)+0x1c8ull));
    R(12) = (uint32_t)(LDS32((R(4)+0x1c0ull)));
    R(3) = LDS64((R(4)+0x1b0ull));
    R(6) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(14) = LDS64((R(4)+0x70ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_17d8ab5;
L_17d8ab5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8b96; }
    goto L_17d8abe;
L_17d8abe:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d8ac4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2738ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8baa; }
    goto L_17d8ad2;
L_17d8ad2:
    R(0) = (uint32_t)((R(8)+0xffffffffffffd8daull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17d8af2; }
    goto L_17d8ade;
L_17d8ade:
    R(1) = 0x100002001ull;
    { uint64_t v_ = R(1); unsigned n_ = (unsigned)(R(0)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_17d8bd3; }
    goto L_17d8af2;
L_17d8af2:
    x_XORPS(&x7_, x7_);
    STS32((R(4)+0x140ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x58ull), R(15));
    STS64((R(4)+0x60ull), R(15));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(15));
    STS16((R(4)+0x6cull), 0x0ull);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x98ull), x0_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d8b32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x140ull), 8);
    memcpy(&x6_, &x0_, 8);
    XSTS((R(4)+0x50ull), x6_, 16);
    x1_ = XLDS((R(4)+0x98ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8b70; }
    goto L_17d8b5c;
L_17d8b5c:
    STS8((R(4)+0x6cull), 0x1ull);
    STS64((R(4)+0x58ull), R(8));
    x1_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    goto L_17d8b70;
L_17d8b70:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8bd3; }
    goto L_17d8b76;
L_17d8b76:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8bd3; }
    goto L_17d8b87;
L_17d8b87:
    XST((R(7)), x7_, 16);
    XST((R(7)+0x10ull), x6_, 16);
    XST((R(7)+0x20ull), x1_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_17d8be9;
L_17d8b96:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_17d8b9f; }
    goto L_17d8b9a;
L_17d8b9a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_17d8ba6;
L_17d8b9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_17d8ba6;
L_17d8ba6:
    ST32((R(14)+0x10ull), (uint64_t)(uint32_t)R(0));
    goto L_17d8baa;
L_17d8baa:
    R(2) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8bd7; }
    goto L_17d8bb2;
L_17d8bb2:
    { uint64_t a_ = LDS16((R(4)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8bd7; }
    goto L_17d8bbd;
L_17d8bbd:
    R(8) = R(7);
    R(1) = (R(4)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x17d8bcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_17d6f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8bd7; }
    goto L_17d8bd3;
L_17d8bd3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_17d8be9;
L_17d8bd7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(8) = LDS64((R(4)+0x1b8ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x17d8be1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_17d89c5;
L_17d8be6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_17d8be9;
L_17d8be9:
    x6_ = XLDS((R(4)+0x160ull), 16);
    x7_ = XLDS((R(4)+0x150ull), 16);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_17d8c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d8c10ull))) { rt_eh_land64(c); return; }
L_17d8c10:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x20ull), R(9));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), c->x[6], 16);
    XST((R(0)+0xffffffffffffffd8ull), c->x[7], 16);
    R(3) = R(9);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14f10ull); R(4) -= 8; STS64(R(4), 0x17d8c46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_17d8c5f;
L_17d8c5f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8ce1; }
    goto L_17d8c63;
L_17d8c63:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8d9b; }
    goto L_17d8c6b;
L_17d8c6b:
    x_XORPS(&c->x[2], c->x[2]);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    c->x[0] = XLDS((R(4)+0x40ull), 16);
    XSTS((R(4)+0x70ull), c->x[0], 16);
    c->x[1] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), c->x[1], 16);
    STS32((R(4)+0x88ull), 0x4000004ull);
    c->x[0] = XLDS((R(4)+0xa0ull), 8);
    XSTS((R(4)+0x70ull), c->x[0], 8);
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8d9b; }
    goto L_17d8cc8;
L_17d8cc8:
    XST((R(3)), c->x[2], 16);
    c->x[0] = XLDS((R(4)+0x70ull), 16);
    XST((R(3)+0x10ull), c->x[0], 16);
    c->x[1] = XLDS((R(4)+0x80ull), 16);
    goto L_17d8d97;
L_17d8ce1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8d9d; }
    goto L_17d8cea;
L_17d8cea:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d8cf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2733ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8d9b; }
    goto L_17d8cfe;
L_17d8cfe:
    x_XORPS(&c->x[7], c->x[7]);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), c->x[0], 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d8d3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    c->x[0] = XLDS((R(4)+0xa0ull), 8);
    memcpy(&c->x[6], &c->x[0], 8);
    XSTS((R(4)+0x40ull), c->x[6], 16);
    c->x[1] = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), c->x[1], 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8d79; }
    goto L_17d8d65;
L_17d8d65:
    STS8((R(4)+0x5cull), 0x1ull);
    STS64((R(4)+0x48ull), R(8));
    c->x[1] = XLDS((R(4)+0x50ull), 16);
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    goto L_17d8d79;
L_17d8d79:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8d9b; }
    goto L_17d8d7f;
L_17d8d7f:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8d9b; }
    goto L_17d8d90;
L_17d8d90:
    XST((R(3)), c->x[7], 16);
    XST((R(3)+0x10ull), c->x[6], 16);
    goto L_17d8d97;
L_17d8d97:
    XST((R(3)+0x20ull), c->x[1], 16);
    goto L_17d8d9b;
L_17d8d9b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d8d9d;
L_17d8d9d:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x10ull));
    c->x[6] = XLD((R(11)+0xfffffffffffffff0ull), 16);
    c->x[7] = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
}

void F_17d8c4c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_17d8c4c:
    R(3) = LDS64((R(4)+0xf8ull));
    R(7) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8ce1; }
    goto L_17d8c63;
L_17d8c63:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8d9b; }
    goto L_17d8c6b;
L_17d8c6b:
    x_XORPS(&x2_, x2_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    x0_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), x1_, 16);
    STS32((R(4)+0x88ull), 0x4000004ull);
    x0_ = XLDS((R(4)+0xa0ull), 8);
    XSTS((R(4)+0x70ull), x0_, 8);
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8d9b; }
    goto L_17d8cc8;
L_17d8cc8:
    XST((R(3)), x2_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x1_ = XLDS((R(4)+0x80ull), 16);
    goto L_17d8d97;
L_17d8ce1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8d9d; }
    goto L_17d8cea;
L_17d8cea:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d8cf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2733ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8d9b; }
    goto L_17d8cfe;
L_17d8cfe:
    x_XORPS(&x7_, x7_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d8d3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0xa0ull), 8);
    memcpy(&x6_, &x0_, 8);
    XSTS((R(4)+0x40ull), x6_, 16);
    x1_ = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8d79; }
    goto L_17d8d65;
L_17d8d65:
    STS8((R(4)+0x5cull), 0x1ull);
    STS64((R(4)+0x48ull), R(8));
    x1_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_17d8d79;
L_17d8d79:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8d9b; }
    goto L_17d8d7f;
L_17d8d7f:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8d9b; }
    goto L_17d8d90;
L_17d8d90:
    XST((R(3)), x7_, 16);
    XST((R(3)+0x10ull), x6_, 16);
    goto L_17d8d97;
L_17d8d97:
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17d8d9b;
L_17d8d9b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d8d9d;
L_17d8d9d:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_17d8dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_17d8dc0:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)(LD32(0x213e4acull));
    R(2) = (uint32_t)(0x10ull);
    R(1) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    { uint64_t a_ = LD32(0x21d05c0ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17d8df6; }
    goto L_17d8de9;
L_17d8de9:
    R(0) = 0x21d05d0ull;
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_17d8df6:
    R(1) = 0x21d05c0ull;
    R(4) -= 8; STS64(R(4), 0x17d8e02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32(0x21d05c0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x17d8e09ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_17d8de9; }
    goto L_17d8e0b;
L_17d8e0b:
    STS64((R(4)+0x78ull), R(3));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x28ull), 0x100ull);
    STS64((R(4)+0x88ull), R(6));
    ST8(0x21d0640ull, 0x0ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((R(3)+0x2ull));
    R(1) = (uint32_t)((R(3)+0x17ull));
    R(8) = (uint32_t)((R(3)+0x11ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14f68ull); R(4) -= 8; STS64(R(4), 0x17d8e40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = 0x21d05d0ull;
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8f31; }
    goto L_17d8e54;
L_17d8e54:
    STS64((R(4)+0x40ull), R(3));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x38ull), R(3));
    R(9) = (uint32_t)((R(3)+0x10ull));
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(4)+0x50ull);
    STS32((R(4)+0x28ull), 0x70ull);
    R(2) = (uint32_t)(0xc8000024ull);
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(7));
    STS64((R(4)+0x80ull), R(5));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x50ull), 0x8509e081ull);
    STS32((R(4)+0x54ull), 0x400596ddull);
    STS32((R(4)+0x58ull), 0x2e9e65b1ull);
    STS32((R(4)+0x5cull), 0x3f9ec7e8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14eb0ull); R(4) -= 8; STS64(R(4), 0x17d8eb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8f19; }
    goto L_17d8ebc;
L_17d8ebc:
    R(0) = LD64(0x21d0600ull);
    R(1) = (uint32_t)((R(3)+0x1ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x17d8ecaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(5) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8f19; }
    goto L_17d8ed2;
L_17d8ed2:
    R(10) = LD64(0x21d0608ull);
    R(2) = (uint32_t)(0x1ull);
    STS64((R(4)+0x38ull), R(3));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x30ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(6);
    STS32((R(4)+0x20ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x17d8f01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = R(5);
    R(3) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21d05f8ull); R(4) -= 8; STS64(R(4), 0x17d8f0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    ST8(0x21d0640ull, 0x1ull);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8f20; }
    goto L_17d8f19;
L_17d8f19:
    ST8(0x21d0640ull, 0x0ull);
    goto L_17d8f20;
L_17d8f20:
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e78ull); R(4) -= 8; STS64(R(4), 0x17d8f29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(5) = LDS64((R(4)+0x80ull));
    goto L_17d8f31;
L_17d8f31:
    R(1) = 0x21d05c0ull;
    R(4) -= 8; STS64(R(4), 0x17d8f3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(6) = LDS64((R(4)+0x88ull));
    R(0) = R(7);
    R(3) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_17d8f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_17d8f60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9054; }
    goto L_17d8f8c;
L_17d8f8c:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14f70ull); R(4) -= 8; STS64(R(4), 0x17d8f92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    ST64((R(7)), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d8fa8; }
    goto L_17d8f9a;
L_17d8f9a:
    R(7) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d8fa3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_17d8fe3;
L_17d8fa8:
    STS32((R(5)+0x7ull), 0x1ull);
    STS64((R(5)+0xfull), R(0));
    STS32((R(5)+0x17ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x17d8fbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (R(5)+0x7ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(0)+0x30ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x17d8fccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    ST64((R(7)+0x8ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9054; }
    goto L_17d8fd5;
L_17d8fd5:
    R(7) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d8fdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2747ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_17d8fe3;
L_17d8fe3:
    R(1) = (uint32_t)(0x1000001ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(7) = (uint32_t)R(7); }
    x_XORPS(&x2_, x2_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xfffffffffffffff7ull), R(1));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(1));
    STS16((R(5)+0x3ull), (uint64_t)(uint16_t)R(1));
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffefull), R(1));
    x1_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), (uint64_t)(uint32_t)R(7));
    x0_ = XLDS((R(5)+0x17ull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0xffffffffffffffe7ull), x1_, 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    STS8((R(5)+0x3ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffefull), R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9050; }
    goto L_17d9038;
L_17d9038:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffffull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9050; }
    goto L_17d903d;
L_17d903d:
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(3)), x2_, 16);
    XST((R(3)+0x10ull), x0_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17d9050;
L_17d9050:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_17d9056;
L_17d9054:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_17d9056;
L_17d9056:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_17d9070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_17d9070:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(15) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_E(&F)) { goto L_17d9127; }
    goto L_17d90a6;
L_17d90a6:
    R(4) -= 8; STS64(R(4), 0x17d90abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(15)+0x8ull));
    R(9) = LD64((R(0)+0x50ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x17d90b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d914b; }
    goto L_17d90be;
L_17d90be:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x2_, x2_);
    ST64((R(5)+0xfffffffffffffff7ull), R(6));
    ST32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(6));
    ST16((R(5)+0x3ull), (uint64_t)(uint16_t)R(6));
    x0_ = XLD((R(5)+0xfffffffffffffff7ull), 16);
    ST32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(6));
    ST64((R(5)+0xffffffffffffffefull), R(6));
    x1_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    ST32((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint32_t)R(6));
    XST((R(5)+0x27ull), x0_, 16);
    ST32((R(5)+0x2full), 0xffffffffull);
    x0_ = XLD((R(5)+0xffffffffffffffc7ull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLD((R(5)+0x27ull), 16);
    XST((R(5)+0xffffffffffffffe7ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 16);
    ST8((R(5)+0x3ull), 0x1ull);
    ST64((R(5)+0xffffffffffffffefull), R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9127; }
    goto L_17d910f;
L_17d910f:
    { uint64_t a_ = LD32((R(5)+0xffffffffffffffffull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9127; }
    goto L_17d9114;
L_17d9114:
    x0_ = XLD((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(3)), x2_, 16);
    XST((R(3)+0x10ull), x0_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17d9127;
L_17d9127:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_17d9129;
L_17d9129:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
L_17d914b:
    x6_ = XLDS(0x1f6dee0ull, 8);
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(7));
    x_MULSD(&x0_, x6_);
    x_DIVSD(&x0_, XLD(0x21bc008ull, 8));
    R(4) -= 8; STS64(R(4), 0x17d916cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfac14(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLDS(0x1f6e000ull, 8);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_B(&F)) { goto L_17d9193; }
    goto L_17d917c;
L_17d917c:
    x_SUBSD(&x0_, x1_);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_AE(&F)) { goto L_17d9193; }
    goto L_17d9186;
L_17d9186:
    R(1) = 0x8000000000000000ull;
    R(0) = R(1);
    goto L_17d9193;
L_17d9193:
    R(14) = CVTT64((double)(x0_).g[0]);
    R(1) = (R(5)+0x67ull);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x67ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14660ull); R(4) -= 8; STS64(R(4), 0x17d91abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(3) = LD64((R(5)+0x67ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d91c0;
L_17d91c0:
    R(8) = (uint32_t)(0x1ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14f60ull); R(4) -= 8; STS64(R(4), 0x17d91d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9244; }
    goto L_17d91dd;
L_17d91dd:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x67ull);
    ST64((R(5)+0x67ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14660ull); R(4) -= 8; STS64(R(4), 0x17d91edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(0) = R(3);
    R(1) = R(6);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x67ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_17d9210; }
    goto L_17d9209;
L_17d9209:
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    goto L_17d9225;
L_17d9210:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x0_, x0_);
    goto L_17d9225;
L_17d9225:
    x_MULSD(&x0_, XLD(0x21bc008ull, 8));
    x_DIVSD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x17d9236ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cfac14(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(7) = CVTT64((double)(x0_).g[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d923dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d91c0; }
    goto L_17d923f;
L_17d923f:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d923full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d9127;
L_17d9244:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d9246ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d9129;
}

void F_17d9250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_17d9250:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9262; }
    goto L_17d925b;
L_17d925b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
L_17d9262:
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x50ull), R(3));
    R(3) = (R(1)+0x10ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    STS32((R(4)+0x60ull), 0x0ull);
    STS64((R(4)+0x20ull), R(1));
    STS64((R(4)+0x28ull), R(2));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x40ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d92ce; }
    goto L_17d9298;
L_17d9298:
    goto L_17d92a0;
L_17d92a0:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(3)+0x8ull), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_E(&F)) { goto L_17d92bc; }
    goto L_17d92aa;
L_17d92aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; rt_loop_tick(c, 0x17d92acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_17d92a0; }
    goto L_17d92ae;
L_17d92ae:
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
L_17d92bc:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x17d92c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_17d92e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d92ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_806cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_17d92ce;
L_17d92ce:
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_17d92e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_17d92e0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x18ull));
    R(7) = R(1);
    R(1) = (uint32_t)(LD32((R(0))));
    R(3) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d93a0; }
    goto L_17d9301;
L_17d9301:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x17d9308ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)(0x10ull);
    R(2) = (R(4)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = LD64((R(0)+0x40ull));
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = LD64((R(7)));
    R(1) = LD64((R(0)+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x17d9328ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17d93a0; }
    goto L_17d9330;
L_17d9330:
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(2), a_ = ATADD32((R(1)), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d938f; }
    goto L_17d933e;
L_17d933e:
    R(8) = LD64((R(7)+0x18ull));
    R(2) = (R(4)+0x20ull);
    R(10) = LD64((R(7)+0x8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_17d9350;
L_17d9350:
    R(0) = (uint32_t)(LD32((R(8))));
    R(1) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9368; }
    goto L_17d935c;
L_17d935c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2738ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9368; }
    goto L_17d9364;
L_17d9364:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d936d;
L_17d9368:
    R(1) = (uint32_t)(0x1ull);
    goto L_17d936d;
L_17d936d:
    ST32((R(10)+R(0)*8), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(10)+R(0)*8+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(10)+R(0)*8+0x8ull), R(1));
    { uint64_t a_ = LD32((R(8))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)), r_);
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x17d938dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_17d9350; }
    goto L_17d938f;
L_17d938f:
    R(0) = LD64((R(7)+0x18ull));
    R(3) = (uint32_t)(LD32((R(7)+0x10ull)));
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x17d939aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_17d9301; }
    goto L_17d93a0;
L_17d93a0:
    R(3) = LDS64((R(4)+0x1b0ull));
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_17d93c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17d93c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), 0x12ull);
    R(0) = 0x1dab61aull;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x28ull), R(0));
    R(12) = R(1);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)((R(14)+0x7aull));
    R(8) = (uint32_t)((R(14)+0x10ull));
    R(2) = (uint32_t)(0x118ull);
    R(4) -= 8; STS64(R(4), 0x17d9426ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x118ull);
    R(1) = R(0);
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x17d9439ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x17d9442ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_806d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(7)+0x68ull);
    ST64((R(7)+0x58ull), 0x6ull);
    ST64((R(7)+0x60ull), R(14));
    R(4) -= 8; STS64(R(4), 0x17d9457ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_806d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(7)+0xc8ull);
    ST64((R(7)+0xb8ull), 0x6ull);
    ST64((R(7)+0xc0ull), R(14));
    R(4) -= 8; STS64(R(4), 0x17d9475ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_806d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(14));
    x_XORPS(&x3_, x3_);
    STS64((R(5)+0xffffffffffffffe7ull), R(14));
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0xffffffffffffffefull), R(14));
    STS32((R(5)+0xfffffffffffffff7ull), (uint64_t)(uint32_t)R(14));
    STS16((R(5)+0xfffffffffffffffbull), (uint64_t)(uint16_t)R(14));
    x1_ = XLDS((R(5)+0xffffffffffffffdfull), 16);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d94cf; }
    goto L_17d949a;
L_17d949a:
    x0_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    R(0) = 0x1f57308ull;
    XSTS((R(5)+0x1full), x0_, 16);
    STS32((R(5)+0x27ull), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffbfull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(5)+0x1full), 16);
    XSTS((R(5)+0x1full), x0_, 16);
    STS8((R(5)+0x2cull), 0x1ull);
    STS64((R(5)+0x1full), R(0));
    x2_ = XLDS((R(5)+0x1full), 16);
    goto L_17d94d3;
L_17d94cf:
    x2_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    goto L_17d94d3;
L_17d94d3:
    R(3) = LDS64((R(5)+0x7full));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9508; }
    goto L_17d94dd;
L_17d94dd:
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d94fa; }
    goto L_17d94ef;
L_17d94ef:
    XST((R(3)), x3_, 16);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x20ull), x2_, 16);
    goto L_17d94fa;
L_17d94fa:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9508; }
    goto L_17d9500;
L_17d9500:
    R(1) = (uint32_t)(LD8((R(12)+0x12ull)));
    goto L_17d950b;
L_17d9508:
    R(1) = (uint32_t)(LDS32((R(5)+0x7full)));
    goto L_17d950b;
L_17d950b:
    R(9) = R(3);
    R(2) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)(0x100ull);
    R(4) -= 8; STS64(R(4), 0x17d951eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d73e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (uint32_t)(LDS32((R(5)+0x67ull)));
    R(9) = R(3);
    R(2) = R(12);
    ST64((R(7)), R(0));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x17d9533ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d7560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9650; }
    goto L_17d953d;
L_17d953d:
    R(8) = R(3);
    R(1) = (R(7)+0xb8ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x17d954full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d8f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9650; }
    goto L_17d9557;
L_17d9557:
    R(8) = R(3);
    R(1) = (R(7)+0x58ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x17d9565ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d8f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9650; }
    goto L_17d956d;
L_17d956d:
    R(4) -= 8; STS64(R(4), 0x17d9572ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(10) = LD64((R(0)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9584; }
    goto L_17d957b;
L_17d957b:
    R(1) = LD64((R(7)+0xc0ull));
    goto L_17d9588;
L_17d9584:
    R(1) = LD64((R(7)+0x60ull));
    goto L_17d9588;
L_17d9588:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9592; }
    goto L_17d958c;
L_17d958c:
    R(0) = LD64((R(7)+0x60ull));
    goto L_17d9599;
L_17d9592:
    R(0) = LD64((R(7)+0xc0ull));
    goto L_17d9599;
L_17d9599:
    STS64((R(4)+0x38ull), R(14));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x30ull), R(1));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64((R(7)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x17d95c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    ST64((R(7)+0x8ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d96d9; }
    goto L_17d95ce;
L_17d95ce:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d95d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    STS64((R(5)+0xffffffffffffffefull), R(14));
    R(2) = (uint32_t)(0x1000001ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x2_, x2_);
    STS32((R(5)+0xfffffffffffffff7ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2747ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS16((R(5)+0xfffffffffffffffbull), (uint64_t)(uint16_t)R(14));
    R(0) = (uint32_t)(0xffffffffull);
    x0_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    STS32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(14));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    STS64((R(5)+0xffffffffffffffe7ull), R(14));
    x1_ = XLDS((R(5)+0xffffffffffffffdfull), 16);
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(14));
    XSTS((R(5)+0x1full), x0_, 16);
    STS32((R(5)+0x27ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffffbfull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(5)+0x1full), 16);
    XSTS((R(5)+0xffffffffffffffdfull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffefull), x0_, 16);
    STS8((R(5)+0xfffffffffffffffbull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe7ull), R(1));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9650; }
    goto L_17d9637;
L_17d9637:
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff7ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9650; }
    goto L_17d963d;
L_17d963d:
    x0_ = XLDS((R(5)+0xffffffffffffffdfull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffefull), 16);
    XST((R(3)), x2_, 16);
    XST((R(3)+0x10ull), x0_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17d9650;
L_17d9650:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d9658ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d9b00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9702; }
    goto L_17d966f;
L_17d966f:
    R(2) = (uint32_t)(0x7aull);
    R(4) -= 8; STS64(R(4), 0x17d9679ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x17d9689ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d972f; }
    goto L_17d9691;
L_17d9691:
    R(8) = (uint32_t)(0x7aull);
    R(2) = (R(5)+0x7full);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x17d96a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d96ff; }
    goto L_17d96ab;
L_17d96ab:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x7full), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x17d96bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    STS32((R(5)+0x7full), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(5)+0x7full)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d96eb; }
    goto L_17d96c5;
L_17d96c5:
    R(8) = (uint32_t)(LD32((R(6)+0x3db4ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x17d96d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_17d972f;
L_17d96d9:
    ST32((R(7)+0xb0ull), (uint64_t)(uint32_t)R(15));
    R(14) = R(7);
    ST32((R(7)+0x110ull), (uint64_t)(uint32_t)R(6));
    goto L_17d972f;
L_17d96eb:
    R(8) = (uint32_t)(LD32((R(6)+0x3db8ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x17d96fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_17d972f;
L_17d96ff:
    R(1) = R(6);
    goto L_17d9702;
L_17d9702:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d970aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d971e; }
    goto L_17d970f;
L_17d970f:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x17d971cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_17d972f;
L_17d971e:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d972f; }
    goto L_17d9727;
L_17d9727:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d972full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_17d972f;
L_17d972f:
    R(11) = (R(4)+0xc0ull);
    R(0) = R(14);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17d9760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_17d9760:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x8ull));
    R(7) = R(1);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d9916; }
    goto L_17d9785;
L_17d9785:
    ST64((R(11)+0x10ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0x8ull), R(3));
    goto L_17d9790;
L_17d9790:
    R(2) = LD64((R(7)));
    R(0) = (uint32_t)(LD32((R(2)+0xb0ull)));
    goto L_17d97a0;
L_17d97a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9906; }
    goto L_17d97a8;
L_17d97a8:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(2)+0xb0ull), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x17d97b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_17d97a0; }
    goto L_17d97b5;
L_17d97b5:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(3)+0x10ull), 8);
    x1_ = XLD((R(3)), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 8);
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x50ull), x1_.q[0]);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)), x0_, 16);
    x0_ = XLD((R(3)+0x28ull), 8);
    x1_ = XLD((R(3)+0x18ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LD64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x60ull), x1_.q[0]);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x17d9829ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(1) = LD64((R(3)+0x30ull));
    R(2) = (R(5));
    STS64((R(4)+0x40ull), R(1));
    if (CC_E(&F)) {
    R(9) = R(6);
    }
    R(10) = LD64((R(0)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS32((R(4)+0x38ull), 0x2ull);
    STS64((R(4)+0x30ull), R(6));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    STS64((R(4)+0x28ull), R(6));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x20ull), R(9));
    R(0) = LD64((R(7)));
    if (CC_E(&F)) {
    R(2) = R(6);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(0)+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x17d987eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9895; }
    goto L_17d9882;
L_17d9882:
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    R(0) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x17d988dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_17d9790; }
    goto L_17d9893;
L_17d9893:
    goto L_17d9906;
L_17d9895:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d989bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    ST64((R(5)+0xffffffffffffff90ull), R(6));
    x_XORPS(&x2_, x2_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x20ull));
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(6));
    ST16((R(5)+0xffffffffffffff9cull), (uint64_t)(uint16_t)R(6));
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(6));
    ST64((R(5)+0xffffffffffffff88ull), R(6));
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(6));
    XST((R(5)+0x30ull), x0_, 16);
    ST32((R(5)+0x38ull), 0xffffffffull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLD((R(5)+0x30ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    ST8((R(5)+0xffffffffffffffecull), 0x1ull);
    ST64((R(5)+0xffffffffffffffd8ull), R(1));
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9906; }
    goto L_17d98ee;
L_17d98ee:
    { uint64_t a_ = LD32((R(5)+0xffffffffffffffe8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9906; }
    goto L_17d98f3;
L_17d98f3:
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(0)), x2_, 16);
    XST((R(0)+0x10ull), x0_, 16);
    XST((R(0)+0x20ull), x1_, 16);
    goto L_17d9906;
L_17d9906:
    R(3) = LDS64((R(4)+0x150ull));
    R(6) = LDS64((R(4)+0x158ull));
    goto L_17d9916;
L_17d9916:
    R(7) = LDS64((R(4)+0x160ull));
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_17d9930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_17d9930:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x8ull));
    R(7) = R(1);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d9ae6; }
    goto L_17d9955;
L_17d9955:
    ST64((R(11)+0x10ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(11)+0x8ull), R(3));
    goto L_17d9960;
L_17d9960:
    R(2) = LD64((R(7)));
    R(0) = (uint32_t)(LD32((R(2)+0x110ull)));
    goto L_17d9970;
L_17d9970:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9ad6; }
    goto L_17d9978;
L_17d9978:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(2)+0x110ull), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x17d9983ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_17d9970; }
    goto L_17d9985;
L_17d9985:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x38ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(3)+0x10ull), 8);
    x1_ = XLD((R(3)), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 8);
    R(0) = LD64((R(5)+0xffffffffffffff80ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x50ull), x1_.q[0]);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(5)), x0_, 16);
    x0_ = XLD((R(3)+0x28ull), 8);
    x1_ = XLD((R(3)+0x18ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = LD64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x60ull), x1_.q[0]);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x17d99f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(1) = LD64((R(3)+0x30ull));
    R(2) = (R(5));
    STS64((R(4)+0x40ull), R(1));
    if (CC_E(&F)) {
    R(9) = R(6);
    }
    R(10) = LD64((R(0)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS32((R(4)+0x38ull), 0x2ull);
    STS64((R(4)+0x30ull), R(6));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    STS64((R(4)+0x28ull), R(6));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x20ull), R(9));
    R(0) = LD64((R(7)));
    if (CC_E(&F)) {
    R(2) = R(6);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(0)+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x17d9a4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9a65; }
    goto L_17d9a52;
L_17d9a52:
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    R(0) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x17d9a5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_17d9960; }
    goto L_17d9a63;
L_17d9a63:
    goto L_17d9ad6;
L_17d9a65:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d9a6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    ST64((R(5)+0xffffffffffffff90ull), R(6));
    x_XORPS(&x2_, x2_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x20ull));
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(6));
    ST16((R(5)+0xffffffffffffff9cull), (uint64_t)(uint16_t)R(6));
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(6));
    ST64((R(5)+0xffffffffffffff88ull), R(6));
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(6));
    XST((R(5)+0x30ull), x0_, 16);
    ST32((R(5)+0x38ull), 0xffffffffull);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLD((R(5)+0x30ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    ST8((R(5)+0xffffffffffffffecull), 0x1ull);
    ST64((R(5)+0xffffffffffffffd8ull), R(1));
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9ad6; }
    goto L_17d9abe;
L_17d9abe:
    { uint64_t a_ = LD32((R(5)+0xffffffffffffffe8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9ad6; }
    goto L_17d9ac3;
L_17d9ac3:
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(0)), x2_, 16);
    XST((R(0)+0x10ull), x0_, 16);
    XST((R(0)+0x20ull), x1_, 16);
    goto L_17d9ad6;
L_17d9ad6:
    R(3) = LDS64((R(4)+0x150ull));
    R(6) = LDS64((R(4)+0x158ull));
    goto L_17d9ae6;
L_17d9ae6:
    R(7) = LDS64((R(4)+0x160ull));
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_17d9b00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_17d9b00:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = LD64((R(1)));
    R(4) -= 8; STS64(R(4), 0x17d9b11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_17d7530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0xb8ull));
    { uint64_t a_ = R(1), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9b24; }
    goto L_17d9b1e;
L_17d9b1e:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14f78ull); R(4) -= 8; STS64(R(4), 0x17d9b24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_17d9b24;
L_17d9b24:
    R(4) -= 8; STS64(R(4), 0x17d9b29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0xc0ull));
    R(2) = LD64((R(0)+0x28ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(2); R(4) -= 8; STS64(R(4), 0x17d9b36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (R(3)+0xc8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9b4e; }
    goto L_17d9b42;
L_17d9b42:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14790ull); R(4) -= 8; STS64(R(4), 0x17d9b4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_17d9b4e;
L_17d9b4e:
    R(1) = LD64((R(3)+0x58ull));
    { uint64_t a_ = R(1), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9b5e; }
    goto L_17d9b58;
L_17d9b58:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14f78ull); R(4) -= 8; STS64(R(4), 0x17d9b5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_17d9b5e;
L_17d9b5e:
    R(4) -= 8; STS64(R(4), 0x17d9b63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(3)+0x60ull));
    R(2) = LD64((R(0)+0x28ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(2); R(4) -= 8; STS64(R(4), 0x17d9b6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (R(3)+0x68ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9b82; }
    goto L_17d9b76;
L_17d9b76:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14790ull); R(4) -= 8; STS64(R(4), 0x17d9b82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_17d9b82;
L_17d9b82:
    R(1) = (R(3)+0x10ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9b97; }
    goto L_17d9b8b;
L_17d9b8b:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14790ull); R(4) -= 8; STS64(R(4), 0x17d9b97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_17d9b97;
L_17d9b97:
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

void F_17d9ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_17d9ba0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(9);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x17d9bcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(0)+0x70ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9c3c; }
    goto L_17d9bd3;
L_17d9bd3:
    R(0) = (R(4)+0x20ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(0xffffffffull);
    STS64((R(4)+0x28ull), R(3));
    STS64((R(4)+0x38ull), R(5));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x48ull), R(6));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x18ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17d9c20; }
    goto L_17d9c03;
L_17d9c03:
    R(1) = LD64((R(3)+0x10ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0xffffffffull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14780ull); R(4) -= 8; STS64(R(4), 0x17d9c15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9c20; }
    goto L_17d9c1a;
L_17d9c1a:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17d9c20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_17d9c20;
L_17d9c20:
    R(1) = (R(4)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x17d9c2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_17d9760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x17d9c33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_806cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_17d9d31;
L_17d9c3c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9d2c; }
    goto L_17d9c45;
L_17d9c45:
    goto L_17d9c50;
L_17d9c50:
    R(0) = (uint32_t)(LD32((R(3)+0x340ull)));
    goto L_17d9c56;
L_17d9c56:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9d2f; }
    goto L_17d9c5e;
L_17d9c5e:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(3)+0x340ull), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d9c69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d9c56; }
    goto L_17d9c6b;
L_17d9c6b:
    goto L_17d9c70;
L_17d9c70:
    R(1) = (uint32_t)(LD32((R(3)+0x180ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    rt_div_ip = 0x17d9c7aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(3)+0x118ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x108ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0x38ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9cd8; }
    goto L_17d9c9c;
L_17d9c9c:
    goto L_17d9ca0;
L_17d9ca0:
    R(2) = (uint32_t)((R(1)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(3)+0x180ull), e_, (uint64_t)(uint32_t)R(2)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_17d9cee; }
    goto L_17d9cb2;
L_17d9cb2:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_div_ip = 0x17d9cb6ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(3)+0x118ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x108ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0x38ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d9cd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d9ca0; }
    goto L_17d9cd8;
L_17d9cd8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x118ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d9ce4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d9c70; }
    goto L_17d9ce6;
L_17d9ce6:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14760ull); R(4) -= 8; STS64(R(4), 0x17d9cecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d9cecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d9c70;
L_17d9cee:
    x0_ = XLD((R(5)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(8)+0x10ull), x1_, 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    XST((R(8)+0x20ull), x0_, 16);
    x1_ = XLD((R(5)+0x30ull), 8);
    XST((R(8)+0x30ull), x1_, 8);
    ST32((R(8)+0x38ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d9d26ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d9c50; }
    goto L_17d9d2c;
L_17d9d2c:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_17d9d2f;
L_17d9d2f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_17d9d31;
L_17d9d31:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_17d9d50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_17d9d50:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(9);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x17d9d7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(0)+0x70ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9dec; }
    goto L_17d9d83;
L_17d9d83:
    R(0) = (R(4)+0x20ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(0xffffffffull);
    STS64((R(4)+0x28ull), R(3));
    STS64((R(4)+0x38ull), R(5));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x48ull), R(6));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(3)+0x18ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17d9dd0; }
    goto L_17d9db3;
L_17d9db3:
    R(1) = LD64((R(3)+0x10ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0xffffffffull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14780ull); R(4) -= 8; STS64(R(4), 0x17d9dc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9dd0; }
    goto L_17d9dca;
L_17d9dca:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17d9dd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_17d9dd0;
L_17d9dd0:
    R(1) = (R(4)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x17d9ddaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_17d9930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x17d9de3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_806cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_17d9ee1;
L_17d9dec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9edc; }
    goto L_17d9df5;
L_17d9df5:
    goto L_17d9e00;
L_17d9e00:
    R(0) = (uint32_t)(LD32((R(3)+0x680ull)));
    goto L_17d9e06;
L_17d9e06:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9edf; }
    goto L_17d9e0e;
L_17d9e0e:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(3)+0x680ull), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d9e19ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d9e06; }
    goto L_17d9e1b;
L_17d9e1b:
    goto L_17d9e20;
L_17d9e20:
    R(1) = (uint32_t)(LD32((R(3)+0x4c0ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    rt_div_ip = 0x17d9e2aull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(3)+0x458ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x448ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0x38ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9e88; }
    goto L_17d9e4c;
L_17d9e4c:
    goto L_17d9e50;
L_17d9e50:
    R(2) = (uint32_t)((R(1)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(3)+0x4c0ull), e_, (uint64_t)(uint32_t)R(2)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_17d9e9e; }
    goto L_17d9e62;
L_17d9e62:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_div_ip = 0x17d9e66ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(3)+0x458ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x448ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0x38ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d9e86ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d9e50; }
    goto L_17d9e88;
L_17d9e88:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x458ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d9e94ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d9e20; }
    goto L_17d9e96;
L_17d9e96:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14760ull); R(4) -= 8; STS64(R(4), 0x17d9e9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d9e9cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d9e20;
L_17d9e9e:
    x0_ = XLD((R(5)), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(8)), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(8)+0x10ull), x1_, 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    XST((R(8)+0x20ull), x0_, 16);
    x1_ = XLD((R(5)+0x30ull), 8);
    XST((R(8)+0x30ull), x1_, 8);
    ST32((R(8)+0x38ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d9ed6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d9e00; }
    goto L_17d9edc;
L_17d9edc:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_17d9edf;
L_17d9edf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_17d9ee1;
L_17d9ee1:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_17d9f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_17d9f00:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x18ull), 0x7ull);
    R(6) = (R(2)+R(8));
    ST64((R(1)+0x10ull), R(0));
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    R(3) = R(8);
    STS64((R(4)+0x58ull), R(2));
    R(7) = R(2);
    R(14) = R(1);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d9f5c; }
    goto L_17d9f32;
L_17d9f32:
    R(8) = (R(4)+0x50ull);
    R(2) = R(6);
    R(1) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x17d9f44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_17dddb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9f51; }
    goto L_17d9f48;
L_17d9f48:
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d9f4dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d9f32; }
    goto L_17d9f4f;
L_17d9f4f:
    goto L_17d9f5c;
L_17d9f51:
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da04f; }
    goto L_17d9f5c;
L_17d9f5c:
    R(2) = R(3);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x17d9f67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_17dd5d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17da04f; }
    goto L_17d9f70;
L_17d9f70:
    STS64((R(4)+0x60ull), R(5));
    R(5) = (uint32_t)(0x2840ull);
    STS64((R(4)+0x68ull), R(12));
    R(12) = (uint32_t)(0x2400ull);
    STS64((R(4)+0x20ull), R(15));
    R(15) = (uint32_t)(0x3ffull);
    goto L_17d9f90;
L_17d9f90:
    R(3) = (uint32_t)(LD8((R(7))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17da009; }
    goto L_17d9f98;
L_17d9f98:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xe0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xc0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9fb5; }
    goto L_17d9fa1;
L_17d9fa1:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(7)+0x1ull))));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_17da009;
L_17d9fb5:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xf0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xe0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d9fd6; }
    goto L_17d9fbe;
L_17d9fbe:
    R(1) = (uint32_t)(LD8((R(7)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xcull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_17da001;
L_17d9fd6:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xf8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xf0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da009; }
    goto L_17d9fdf;
L_17d9fdf:
    R(1) = (uint32_t)(LD8((R(7)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(7)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xcull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_17da001;
L_17da001:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(7)))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_17da009;
L_17da009:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17da02c; }
    goto L_17da014;
L_17da014:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x17da024ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_17ddc30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_17da02c;
L_17da02c:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x17da037ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_17ddc30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17da03aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d9f90; }
    goto L_17da040;
L_17da040:
    R(15) = LDS64((R(4)+0x20ull));
    R(12) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x60ull));
    goto L_17da04f;
L_17da04f:
    R(0) = R(14);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_17da060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_17da060:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb0ull);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(8);
    R(14) = R(2);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    R(3) = R(1);
    STS64((R(4)+0x38ull), R(7));
    x_XORPS(&x3_, x3_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    x2_ = XLDS((R(4)+0x30ull), 16);
    STS64((R(4)+0x40ull), R(7));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    STS16((R(4)+0x4cull), (uint64_t)(uint16_t)R(7));
    { uint64_t a_ = LD64((R(2))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da0eb; }
    goto L_17da0b4;
L_17da0b4:
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(0) = 0x1f57308ull;
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 16);
    STS32((R(5)+0xffffffffffffffa8ull), 0x1000003ull);
    x0_ = XLDS((R(4)+0x60ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    XSTS((R(5)+0x30ull), x0_, 16);
    STS8((R(5)+0x3dull), 0x1ull);
    STS64((R(5)+0x30ull), R(0));
    x1_ = XLDS((R(5)+0x30ull), 16);
    goto L_17da0f0;
L_17da0eb:
    x1_ = XLDS((R(4)+0x40ull), 16);
    goto L_17da0f0;
L_17da0f0:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da11c; }
    goto L_17da0f6;
L_17da0f6:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da116; }
    goto L_17da108;
L_17da108:
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x2_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17da116;
L_17da116:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da135; }
    goto L_17da11c;
L_17da11c:
    x0_ = XLD((R(2)), 16);
    x1_ = XLD((R(2)+0x10ull), 8);
    XST((R(1)+0x8ull), x0_, 16);
    ST64((R(1)), R(7));
    XST((R(1)+0x18ull), x1_, 8);
    goto L_17da2a2;
L_17da135:
    R(4) -= 8; STS64(R(4), 0x17da13aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD8((R(0)+0x70ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da28b; }
    goto L_17da144;
L_17da144:
    x0_ = XLD((R(14)+0x10ull), 8);
    XSTS((R(4)+0x140ull), x6_, 16);
    x6_ = XLD((R(14)), 16);
    XSTS((R(4)+0x60ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x17da161ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x60ull)));
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(1) = x6_.q[0];
    R(8) = LD64((R(0)+0x58ull));
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x17da181ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x6_ = XLDS((R(4)+0x140ull), 16);
    R(1) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da270; }
    goto L_17da197;
L_17da197:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17da19dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    x_XORPS(&x2_, x2_);
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x40ull), R(7));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    STS16((R(4)+0x4cull), (uint64_t)(uint16_t)R(7));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    x1_ = XLDS((R(4)+0x30ull), 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x271eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da21d; }
    goto L_17da1cc;
L_17da1cc:
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    STS32((R(5)+0xffffffffffffffd8ull), 0xffffffffull);
    x0_ = XLDS((R(4)+0x60ull), 8);
    memcpy(&x1_, &x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    STS8((R(4)+0x4cull), 0x1ull);
    STS64((R(4)+0x38ull), R(0));
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da273; }
    goto L_17da200;
L_17da200:
    { uint64_t a_ = LDS32((R(4)+0x48ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da273; }
    goto L_17da206;
L_17da206:
    x0_ = XLDS((R(4)+0x30ull), 16);
    x1_ = XLDS((R(4)+0x40ull), 16);
    XST((R(6)), x2_, 16);
    XST((R(6)+0x10ull), x0_, 16);
    XST((R(6)+0x20ull), x1_, 16);
    goto L_17da273;
L_17da21d:
    XSTS((R(5)), x0_, 16);
    STS32((R(5)+0x8ull), 0x1000002ull);
    x0_ = XLDS((R(4)+0x60ull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(5)), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    STS8((R(4)+0x7cull), 0x1ull);
    STS64((R(4)+0x68ull), 0x271eull);
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da273; }
    goto L_17da253;
L_17da253:
    { uint64_t a_ = LDS32((R(4)+0x78ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da273; }
    goto L_17da259;
L_17da259:
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(6)), x2_, 16);
    XST((R(6)+0x10ull), x0_, 16);
    XST((R(6)+0x20ull), x1_, 16);
    goto L_17da273;
L_17da270:
    R(7) = R(0);
    goto L_17da273;
L_17da273:
    x0_ = XLD((R(14)), 16);
    x1_ = XLD((R(14)+0x10ull), 8);
    XST((R(3)+0x8ull), x0_, 16);
    XST((R(3)+0x18ull), x1_, 8);
    ST64((R(3)), R(7));
    goto L_17da2a2;
L_17da28b:
    x1_ = XLD((R(14)), 16);
    XST((R(3)+0x8ull), x1_, 16);
    ST64((R(3)), x1_.q[0]);
    x1_ = XLD((R(14)+0x10ull), 8);
    XST((R(3)+0x18ull), x1_, 8);
    goto L_17da2a2;
L_17da2a2:
    R(11) = (R(4)+0x150ull);
    R(0) = R(3);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_17da2d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_17da2d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd0ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(8);
    R(6) = R(2);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    R(3) = R(1);
    STS64((R(4)+0x38ull), R(14));
    x_XORPS(&x3_, x3_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(14));
    x2_ = XLDS((R(4)+0x30ull), 16);
    STS64((R(4)+0x40ull), R(14));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    STS16((R(4)+0x4cull), (uint64_t)(uint16_t)R(14));
    { uint64_t a_ = LD64((R(8))), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da36c; }
    goto L_17da329;
L_17da329:
    x_XORPS(&x0_, x0_);
    R(0) = 0x1f57308ull;
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    STS32((R(5)+0xffffffffffffff98ull), 0x1000003ull);
    x0_ = XLDS((R(4)+0x60ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    STS8((R(5)+0xffffffffffffff9dull), 0x1ull);
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    goto L_17da371;
L_17da36c:
    x1_ = XLDS((R(4)+0x40ull), 16);
    goto L_17da371;
L_17da371:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da397; }
    goto L_17da377;
L_17da377:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da397; }
    goto L_17da389;
L_17da389:
    XST((R(9)), x3_, 16);
    XST((R(9)+0x10ull), x2_, 16);
    XST((R(9)+0x20ull), x1_, 16);
    goto L_17da397;
L_17da397:
    { uint64_t a_ = LD32((R(8)+0x10ull)), b_ = 0x1cull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17da408; }
    goto L_17da39e;
L_17da39e:
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    x_XORPS(&x2_, x2_);
    STS64((R(4)+0x38ull), R(14));
    XSTS((R(4)+0x70ull), x0_, 16);
    STS64((R(4)+0x40ull), R(14));
    x0_ = XLDS((R(4)+0x30ull), 16);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    STS16((R(4)+0x4cull), (uint64_t)(uint16_t)R(14));
    x1_ = XLDS((R(4)+0x40ull), 16);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(14));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 8);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    STS32((R(5)+0xffffffffffffff98ull), 0x1000004ull);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da40e; }
    goto L_17da3f2;
L_17da3f2:
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    XST((R(9)), x2_, 16);
    XST((R(9)+0x10ull), x0_, 16);
    XST((R(9)+0x20ull), x1_, 16);
    goto L_17da408;
L_17da408:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da429; }
    goto L_17da40e;
L_17da40e:
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x60ull), R(14));
    XST((R(1)), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 8);
    XST((R(1)+0x10ull), x0_, 8);
    goto L_17da544;
L_17da429:
    R(4) -= 8; STS64(R(4), 0x17da42eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(7)+0x10ull), 8);
    XSTS((R(4)+0x60ull), x0_, 8);
    { uint64_t a_ = LD8((R(0)+0x70ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da4e9; }
    goto L_17da443;
L_17da443:
    x_XORPS(&x1_, x1_);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x70ull), x1_, 16);
    STS64((R(4)+0x38ull), R(14));
    R(8) = (R(4)+0x70ull);
    x0_ = XLDS((R(4)+0x30ull), 16);
    STS64((R(4)+0x40ull), R(14));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    R(2) = R(6);
    STS16((R(4)+0x4cull), (uint64_t)(uint16_t)R(14));
    x1_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(4)+0x120ull), x6_, 16);
    x6_ = XLD((R(7)), 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x17da493ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_17d6e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 8);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff98ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da4c0; }
    goto L_17da4a2;
L_17da4a2:
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 8);
    R(1) = x0_.q[0];
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb8ull)));
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x1_, 8);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    goto L_17da4d4;
L_17da4c0:
    R(0) = x0_.q[0];
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x1_, x1_);
    XST((R(0)), x1_, 16);
    ST64((R(0)+0x10ull), R(1));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(1));
    goto L_17da4d4;
L_17da4d4:
    XST((R(3)), x6_, 16);
    STS32((R(4)+0x60ull), 0x1cull);
    x6_ = XLDS((R(4)+0x120ull), 16);
    goto L_17da539;
L_17da4e9:
    x2_ = XLD((R(7)), 16);
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da511; }
    goto L_17da4fa;
L_17da4fa:
    R(0) = x0_.q[0];
    x0_ = XLD((R(6)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 8);
    XST((R(0)+0x10ull), x1_, 8);
    goto L_17da52e;
L_17da511:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x1_, x1_);
    STS64((R(4)+0x30ull), R(0));
    R(0) = x0_.q[0];
    x0_ = XLDS((R(4)+0x30ull), 8);
    XST((R(0)), x1_, 16);
    XST((R(0)+0x10ull), x0_, 8);
    goto L_17da52e;
L_17da52e:
    STS32((R(4)+0x60ull), 0x18ull);
    XST((R(3)), x2_, 16);
    goto L_17da539;
L_17da539:
    x0_ = XLDS((R(4)+0x60ull), 8);
    XST((R(3)+0x10ull), x0_, 8);
    goto L_17da544;
L_17da544:
    R(11) = (R(4)+0x130ull);
    R(0) = R(3);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_17da570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17da570:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(6) = R(2);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1f57308ull;
    R(3) = R(8);
    STS32((R(5)+0x37ull), (uint64_t)(uint32_t)R(1));
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = LD64((R(7))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da5d0; }
    goto L_17da5a9;
L_17da5a9:
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da5d0; }
    goto L_17da5af;
L_17da5af:
    { uint64_t a_ = LD32((R(7)+0x10ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da5d0; }
    goto L_17da5b4;
L_17da5b4:
    STS32((R(5)+0x37ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0x3full), R(1));
    x2_ = XLDS((R(5)+0x37ull), 16);
    STS64((R(5)+0x47ull), R(1));
    STS32((R(5)+0x4full), (uint64_t)(uint32_t)R(1));
    STS16((R(5)+0x53ull), (uint64_t)(uint16_t)R(1));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17da612;
L_17da5d0:
    STS64((R(5)+0xffffffffffffffe7ull), R(1));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(1));
    STS16((R(5)+0xfffffffffffffff3ull), (uint64_t)(uint16_t)R(1));
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    STS32((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffdfull), R(1));
    x2_ = XLDS((R(5)+0xffffffffffffffd7ull), 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    STS32((R(5)+0x1full), 0x1000003ull);
    x0_ = XLDS((R(5)+0x37ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x17ull), 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    STS8((R(5)+0x24ull), 0x1ull);
    STS64((R(5)+0x17ull), R(2));
    x1_ = XLDS((R(5)+0x17ull), 16);
    goto L_17da612;
L_17da612:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da638; }
    goto L_17da618;
L_17da618:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da638; }
    goto L_17da62a;
L_17da62a:
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x2_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17da638;
L_17da638:
    STS32((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffdfull), R(1));
    STS32((R(5)+0x37ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffe7ull), R(1));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(1));
    STS16((R(5)+0xfffffffffffffff3ull), (uint64_t)(uint16_t)R(1));
    x2_ = XLDS((R(5)+0xffffffffffffffd7ull), 16);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da684; }
    goto L_17da656;
L_17da656:
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    STS32((R(5)+0x1full), 0x1000003ull);
    x0_ = XLDS((R(5)+0x37ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x17ull), 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    STS8((R(5)+0x24ull), 0x1ull);
    STS64((R(5)+0x17ull), R(2));
    x1_ = XLDS((R(5)+0x17ull), 16);
    goto L_17da688;
L_17da684:
    x1_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    goto L_17da688;
L_17da688:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da730; }
    goto L_17da692;
L_17da692:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da6b2; }
    goto L_17da6a4;
L_17da6a4:
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x2_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17da6b2;
L_17da6b2:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da730; }
    goto L_17da6b8;
L_17da6b8:
    R(4) -= 8; STS64(R(4), 0x17da6bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLD((R(7)), 16);
    x_PSRLDQ(&x1_, x1_, 8);
    { uint64_t a_ = LD8((R(0)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da71b; }
    goto L_17da6cb;
L_17da6cb:
    x0_ = XLD((R(7)+0x10ull), 8);
    R(2) = 0x21d0540ull;
    R(7) = x1_.q[0];
    XSTS((R(5)+0x37ull), x0_, 8);
    R(1) = R(7);
    R(8) = (uint32_t)(0x1cull);
    R(4) -= 8; STS64(R(4), 0x17da6efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cb9780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da70b; }
    goto L_17da6f3;
L_17da6f3:
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(6)), x0_, 16);
    STS64((R(5)+0x37ull), R(0));
    x0_ = XLDS((R(5)+0x37ull), 8);
    XST((R(6)+0x10ull), x0_, 8);
    goto L_17da730;
L_17da70b:
    R(8) = R(3);
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17da719ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d6f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_17da730;
L_17da71b:
    R(0) = x1_.q[0];
    x0_ = XLD((R(0)), 16);
    XST((R(6)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(6)+0x10ull), x1_, 8);
    goto L_17da730;
L_17da730:
    R(11) = (R(4)+0xb0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17da750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_17da750:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17da7bd; }
    goto L_17da75c;
L_17da75c:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(8) = 0x4b0000ull;
    R(0) = (uint32_t)(LD8((R(8)+R(0)+0x132a840ull)));
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4+0x132a828ull)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x17da77cull: goto L_17da77c;
    case 0x17da789ull: goto L_17da789;
    case 0x17da796ull: goto L_17da796;
    case 0x17da7a3ull: goto L_17da7a3;
    case 0x17da7b0ull: goto L_17da7b0;
    case 0x17da7bdull: goto L_17da7bd;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_17da77c:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_17da789:
    R(0) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_17da796:
    R(0) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_17da7a3:
    R(0) = (uint32_t)(0x20ull);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_17da7b0:
    R(0) = (uint32_t)(0x40ull);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_17da7bd:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x2_, x2_);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x30ull), R(0));
    x0_ = XLDS((R(4)+0x28ull), 16);
    STS64((R(4)+0x38ull), R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x58ull), x0_, 16);
    STS16((R(4)+0x44ull), (uint64_t)(uint16_t)R(0));
    x1_ = XLDS((R(4)+0x38ull), 16);
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x10ull), 8);
    XSTS((R(4)+0x68ull), x1_, 16);
    STS32((R(4)+0x70ull), 0x2000003ull);
    XSTS((R(4)+0x58ull), x0_, 8);
    { uint64_t a_ = LD32((R(2)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da81f; }
    goto L_17da80a;
L_17da80a:
    x0_ = XLDS((R(4)+0x58ull), 16);
    x1_ = XLDS((R(4)+0x68ull), 16);
    XST((R(2)), x2_, 16);
    XST((R(2)+0x10ull), x0_, 16);
    XST((R(2)+0x20ull), x1_, 16);
    goto L_17da81f;
L_17da81f:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_17da860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_17da860:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x57ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17da901; }
    goto L_17da876;
L_17da876:
    if (CC_E(&F)) { goto L_17da8b3; }
    goto L_17da878;
L_17da878:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da981; }
    goto L_17da882;
L_17da882:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da892; }
    goto L_17da888;
L_17da888:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da924; }
    goto L_17da892;
L_17da892:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    STS16((R(5)+0xffffffffffffffccull), (uint64_t)(uint16_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS32((R(5)+0xfffffffffffffff8ull), 0x1000000ull);
    goto L_17da940;
L_17da8b3:
    R(0) = (uint32_t)((R(1)+0xffffffffffffffeeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17da924; }
    goto L_17da8bd;
L_17da8bd:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    STS16((R(5)+0xffffffffffffffccull), (uint64_t)(uint16_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS32((R(5)+0xfffffffffffffff8ull), 0x2000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    memcpy(&x1_, &x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    STS64((R(5)+0xffffffffffffffb8ull), 0x57ull);
    goto L_17da9de;
L_17da901:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1e7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da99f; }
    goto L_17da90e;
L_17da90e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x5afull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x17da915ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_17da892; }
    goto L_17da91b;
L_17da91b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x677ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17da981; }
    goto L_17da924;
L_17da924:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    STS16((R(5)+0xffffffffffffffccull), (uint64_t)(uint16_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS32((R(5)+0xfffffffffffffff8ull), 0xffffffffull);
    goto L_17da940;
L_17da940:
    { uint64_t a_ = LD32((R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_XORPS(&x2_, x2_);
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    memcpy(&x1_, &x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    STS8((R(5)+0xffffffffffffffccull), 0x1ull);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    if (CC_NE(&F)) { goto L_17daa0a; }
    goto L_17da97b;
L_17da97b:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_17da9f5;
L_17da981:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    STS16((R(5)+0xffffffffffffffccull), (uint64_t)(uint16_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS32((R(5)+0xfffffffffffffff8ull), 0x2000003ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x17da99dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_17da940;
L_17da99f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    STS16((R(5)+0xffffffffffffffccull), (uint64_t)(uint16_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS32((R(5)+0xfffffffffffffff8ull), 0x1000002ull);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    memcpy(&x1_, &x0_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    STS64((R(5)+0xffffffffffffffb8ull), 0x1e7ull);
    goto L_17da9de;
L_17da9de:
    x_XORPS(&x2_, x2_);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    STS8((R(5)+0xffffffffffffffccull), 0x1ull);
    { uint64_t a_ = LD32((R(2)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17daa0a; }
    goto L_17da9f2;
L_17da9f2:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffc8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_17da9f5;
L_17da9f5:
    if (CC_E(&F)) { goto L_17daa0a; }
    goto L_17da9f7;
L_17da9f7:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(2)), x2_, 16);
    XST((R(2)+0x10ull), x0_, 16);
    XST((R(2)+0x20ull), x1_, 16);
    goto L_17daa0a;
L_17daa0a:
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_17daa20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_17daa20:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd9ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(15) = R(9);
    R(1) = (R(5)+0xffffffffffffffefull);
    R(14) = R(8);
    R(6) = R(2);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14288ull); R(4) -= 8; STS64(R(4), 0x17daa54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(7) = LDS64((R(5)+0x7full));
    R(1) = (uint32_t)(LDS32((R(5)+0x77ull)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x17daa63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_17da750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(5)+0x17ull)));
    R(13) = R(6);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17daacc; }
    goto L_17daa72;
L_17daa72:
    R(0) = R(6);
    R(8) = (R(15)+0xffffffffffffffffull);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17daaa1; }
    goto L_17daa81;
L_17daa81:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17daa9b; }
    goto L_17daa86;
L_17daa86:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(8)+R(14));
    R(0) = 0xffffffffffffffffull;
    rt_div_ip = 0x17daa93ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_div64(c, R(6)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17daaa1; }
    goto L_17daa9b;
L_17daa9b:
    R(0) = (R(8)+R(14));
    goto L_17daacf;
L_17daaa1:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffafull), R(2));
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(2));
    STS16((R(5)+0xffffffffffffffbbull), (uint64_t)(uint16_t)R(2));
    x1_ = XLDS((R(5)+0xffffffffffffffafull), 16);
    STS32((R(5)+0xffffffffffffff87ull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xffffffffffffff9full), (uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffdfull), x1_, 16);
    STS32((R(5)+0xffffffffffffffe7ull), 0x2000000ull);
    STS64((R(5)+0xffffffffffffffa7ull), R(2));
    goto L_17dab12;
L_17daacc:
    R(0) = R(14);
    goto L_17daacf;
L_17daacf:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(6), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(1) = 0x7fffffff0000ull;
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dab3c; }
    goto L_17daae5;
L_17daae5:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffafull), R(2));
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(2));
    STS16((R(5)+0xffffffffffffffbbull), (uint64_t)(uint16_t)R(2));
    x1_ = XLDS((R(5)+0xffffffffffffffafull), 16);
    STS32((R(5)+0xffffffffffffff87ull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xffffffffffffff9full), (uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0xffffffffffffffdfull), x1_, 16);
    STS64((R(5)+0xffffffffffffffa7ull), R(2));
    R(2) = R(0);
    STS32((R(5)+0xffffffffffffffe7ull), 0x1000000ull);
    goto L_17dab12;
L_17dab12:
    x0_ = XLDS((R(5)+0xffffffffffffff9full), 16);
    x_XORPS(&x2_, x2_);
    XSTS((R(5)+0xffffffffffffffcfull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffff87ull), 8);
    XSTS((R(5)+0xffffffffffffffcfull), x0_, 8);
    if (CC_NE(&F)) { goto L_17dab3c; }
    goto L_17dab29;
L_17dab29:
    x0_ = XLDS((R(5)+0xffffffffffffffcfull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffdfull), 16);
    XST((R(7)), x2_, 16);
    XST((R(7)+0x10ull), x0_, 16);
    XST((R(7)+0x20ull), x1_, 16);
    goto L_17dab3c;
L_17dab3c:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dab56; }
    goto L_17dab42;
L_17dab42:
    x0_ = XLDS(0x1f557d0ull, 16);
    x1_ = XLDS(0x1f557e0ull, 8);
    goto L_17dac0b;
L_17dab56:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x110ull), R(12));
    R(8) = (uint32_t)(0x2000ull);
    R(9) = (uint32_t)((R(1)+0x1ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d147f8ull); R(4) -= 8; STS64(R(4), 0x17dab70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(12) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dab9f; }
    goto L_17dab78;
L_17dab78:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17dab7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(2) = R(7);
    R(1) = (uint32_t)((R(12)+0x4ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x17dab8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_17da860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLDS(0x1f557d0ull, 16);
    x1_ = XLDS(0x1f557e0ull, 8);
    goto L_17dac03;
L_17dab9f:
    R(9) = (uint32_t)(LDS32((R(5)+0x77ull)));
    R(15) = (R(13)+0xffffffffffffffffull);
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x20ull), R(7));
    { uint64_t b_ = R(13), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(13) = r_;
    }
    R(8) = R(14);
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(2) = R(6);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x17dabc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_4ffec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dabeb; }
    goto L_17dabc9;
L_17dabc9:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x8000ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d147f0ull); R(4) -= 8; STS64(R(4), 0x17dabdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x0_ = XLDS(0x1f557d0ull, 16);
    x1_ = XLDS(0x1f557e0ull, 8);
    goto L_17dac03;
L_17dabeb:
    STS64((R(4)+0x30ull), R(15));
    STS64((R(4)+0x38ull), R(6));
    x0_ = XLDS((R(4)+0x30ull), 16);
    STS64((R(5)+0xffffffffffffff87ull), R(14));
    x1_ = XLDS((R(5)+0xffffffffffffff87ull), 8);
    goto L_17dac03;
L_17dac03:
    R(12) = LDS64((R(4)+0x110ull));
    goto L_17dac0b;
L_17dac0b:
    XST((R(3)), x0_, 16);
    R(11) = (R(4)+0xe0ull);
    R(0) = R(3);
    XST((R(3)+0x10ull), x1_, 8);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_17dac40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_17dac40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dacd9; }
    goto L_17dac48;
L_17dac48:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14460ull); R(4) -= 8; STS64(R(4), 0x17dac60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17daccf; }
    goto L_17dac64;
L_17dac64:
    STS64((R(4)+0x30ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17dac70;
L_17dac70:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17dac76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = (R(4)+0x38ull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14460ull); R(4) -= 8; STS64(R(4), 0x17dac8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dacc4; }
    goto L_17dac91;
L_17dac91:
    R(0) = (uint32_t)(0x7fffffffull);
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14460ull); R(4) -= 8; STS64(R(4), 0x17dacb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x17dacb2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_17dac70; }
    goto L_17dacb4;
L_17dacb4:
    R(6) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_17dacc4:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17daccaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(6) = LDS64((R(4)+0x30ull));
    goto L_17daccf;
L_17daccf:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_17dacd9;
L_17dacd9:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_17dace0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_17dace0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = R(8);
    R(14) = R(2);
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17daedd; }
    goto L_17dad11;
L_17dad11:
    R(12) = (uint32_t)((R(15)+0x1ull));
    goto L_17dad15;
L_17dad15:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dae05; }
    goto L_17dad1e;
L_17dad1e:
    R(0) = 0xffffffffffffffffull;
    { uint64_t b_ = R(0), a_ = ATADD64((R(3)+0x310ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17dadaf; }
    goto L_17dad37;
L_17dad37:
    R(1) = LD64((R(3)+0x318ull));
    R(2) = (uint32_t)(0xfffffffeull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(2) = (uint32_t)R(2); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14780ull); R(4) -= 8; STS64(R(4), 0x17dad52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dad5d; }
    goto L_17dad57;
L_17dad57:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17dad5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_17dad5d;
L_17dad5d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dadaf; }
    goto L_17dad61;
L_17dad61:
    R(0) = LD64((R(3)+0x310ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_17dad88; }
    goto L_17dad6d;
L_17dad6d:
    goto L_17dad70;
L_17dad70:
    R(1) = (R(0)+0x1ull);
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(3)+0x310ull), e_, R(1)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_E(&F)) { goto L_17daef7; }
    goto L_17dad83;
L_17dad83:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17dad86ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17dad70; }
    goto L_17dad88;
L_17dad88:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14760ull); R(4) -= 8; STS64(R(4), 0x17dad8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64((R(3)+0x318ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14780ull); R(4) -= 8; STS64(R(4), 0x17dada0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dadab; }
    goto L_17dada5;
L_17dada5:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17dadabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_17dadab;
L_17dadab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17dadadull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17dad61; }
    goto L_17dadaf;
L_17dadaf:
    R(0) = (uint32_t)(LD8((R(3)+0x358ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17daedd; }
    goto L_17dadbe;
L_17dadbe:
    R(0) = LD64((R(3)+0x50ull));
    goto L_17dadd0;
L_17dadd0:
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(3)+0x50ull), e_, R(1)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17daddcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17dadd0; }
    goto L_17dadde;
L_17dadde:
    R(1) = R(0);
    R(2) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) {
    R(1) = R(12);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dae30; }
    goto L_17dadf4;
L_17dadf4:
    R(0) = LD64((R(2)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dae6c; }
    goto L_17dadfc;
L_17dadfc:
    ST64((R(3)+0x50ull), R(0));
    goto L_17dae88;
L_17dae05:
    R(0) = LD64((R(3)+0x310ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17dae25; }
    goto L_17dae11;
L_17dae11:
    R(1) = (R(0)+0xffffffffffffffffull);
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(3)+0x310ull), e_, R(1)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17dae1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17dadaf; }
    goto L_17dae20;
L_17dae20:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17dae23ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17dae11; }
    goto L_17dae25;
L_17dae25:
    R(0) = R(7);
    goto L_17daee0;
L_17dae30:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14760ull); R(4) -= 8; STS64(R(4), 0x17dae36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(3)+0x50ull));
    goto L_17dae40;
L_17dae40:
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(3)+0x50ull), e_, R(1)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17dae4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17dae40; }
    goto L_17dae4e;
L_17dae4e:
    R(1) = R(0);
    R(2) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) {
    R(1) = R(12);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17dae62ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17dae30; }
    goto L_17dae64;
L_17dae64:
    R(0) = LD64((R(2)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dae84; }
    goto L_17dae6c;
L_17dae6c:
    ST64((R(3)+0x50ull), R(15));
    R(0) = R(2);
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(3)+0x90ull), e_, R(15)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_E(&F)) { goto L_17dae88; }
    goto L_17dae7e;
L_17dae7e:
    ST64((R(3)+0x50ull), R(2));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17dae82ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17dae30;
L_17dae84:
    ST64((R(3)+0x50ull), R(0));
    goto L_17dae88;
L_17dae88:
    x0_ = XLD((R(2)+0x8ull), 16);
    R(1) = LD64(0x21cbb60ull);
    R(0) = (R(7)+R(7)*8);
    R(8) = (uint32_t)(0x7aull);
    XST((R(14)+R(0)*8), x0_, 16);
    x1_ = XLD((R(2)+0x18ull), 16);
    XST((R(14)+R(0)*8+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+0x28ull), 16);
    XST((R(14)+R(0)*8+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+0x38ull), 16);
    XST((R(14)+R(0)*8+0x30ull), x1_, 16);
    x0_ = XLD((R(2)+0x48ull), 8);
    XST((R(14)+R(0)*8+0x40ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x17daed1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17daed7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17dad15; }
    goto L_17daedd;
L_17daedd:
    R(0) = R(6);
    goto L_17daee0;
L_17daee0:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_17daef7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17daef9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17daee0;
}

void F_17daf00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_17daf00:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    STS32((R(4)+0x30ull), 0x12ull);
    R(2) = (uint32_t)(0x50ull);
    R(0) = 0x1dab61aull;
    R(3) = R(1);
    STS64((R(4)+0x28ull), R(0));
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), 0x0ull);
    R(9) = (uint32_t)((R(2)+0x2aull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffc0ull));
    R(4) -= 8; STS64(R(4), 0x17daf45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17daf73; }
    goto L_17daf4a;
L_17daf4a:
    x0_ = XLD((R(7)), 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(0)+0x8ull), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(0)+0x18ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(0)+0x28ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 8);
    XST((R(0)+0x38ull), x1_, 16);
    XST((R(0)+0x48ull), x0_, 8);
    goto L_17daf73;
L_17daf73:
    R(1) = R(0);
    ST64((R(0)), 0x0ull);
    { uint64_t o_ = ATXCHG64((R(3)+0x90ull), R(1));
    R(1) = o_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17daf8e; }
    goto L_17daf89;
L_17daf89:
    ST64((R(1)), R(0));
    goto L_17daf92;
L_17daf8e:
    ST64((R(3)+0x50ull), R(0));
    goto L_17daf92;
L_17daf92:
    R(1) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t b_ = R(0), a_ = ATADD64((R(3)+0x310ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_17dafc9; }
    goto L_17dafa7;
L_17dafa7:
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(3)+0x318ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x17dafbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_17dc8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_17dafc9:
    R(1) = 0x4000000000000000ull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17daff2; }
    goto L_17dafd8;
L_17dafd8:
    R(2) = 0x2000000000000000ull;
    goto L_17dafe2;
L_17dafe2:
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(3)+0x310ull), e_, R(2)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_E(&F)) { goto L_17daff2; }
    goto L_17dafed;
L_17dafed:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17daff0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17dafe2; }
    goto L_17daff2;
L_17daff2:
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_17db000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17db000:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x17db070ull;
    STS64((R(4)+0x20ull), 0x1ull);
    ST64((R(11)+0xffffffffffffff98ull), R(0));
    R(2) = (R(11)+0xffffffffffffffa8ull);
    STS64((R(4)+0x28ull), R(1));
    x_XORPS(&x1_, x1_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_XORPS(&x2_, x2_);
    XSTS((R(4)+0x70ull), x0_, 16);
    x_XORPS(&x3_, x3_);
    x0_ = XLDS((R(4)+0x60ull), 8);
    XST((R(11)+0xffffffffffffffe8ull), x0_, 8);
    XST((R(11)+0xffffffffffffffb8ull), x1_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x2_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x17db05aull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17daf00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17db070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_17db070:
    TAIL F_17db370(c); return;
}

void F_17db080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_17db080:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db0b5; }
    goto L_17db085;
L_17db085:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db0da; }
    goto L_17db08b;
L_17db08b:
    R(0) = R(2);
    ST64((R(2)), 0x0ull);
    { uint64_t o_ = ATXCHG64((R(1)+0x210ull), R(0));
    R(0) = o_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db0a9; }
    goto L_17db0a1;
L_17db0a1:
    ST64((R(0)), R(2));
    c->r[0] = r0_; TAIL F_17db000(c); return;
L_17db0a9:
    ST64((R(1)+0x1d0ull), R(2));
    c->r[0] = r0_; TAIL F_17db000(c); return;
L_17db0b5:
    R(0) = R(2);
    ST64((R(2)), 0x0ull);
    { uint64_t o_ = ATXCHG64((R(1)+0x2d0ull), R(0));
    R(0) = o_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db0d3; }
    goto L_17db0cb;
L_17db0cb:
    ST64((R(0)), R(2));
    c->r[0] = r0_; TAIL F_17db000(c); return;
L_17db0d3:
    ST64((R(1)+0x290ull), R(2));
    goto L_17db0da;
L_17db0da:
    c->r[0] = r0_; TAIL F_17db000(c); return;
}

void F_17db0e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_17db0e0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x150ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db187; }
    goto L_17db109;
L_17db109:
    goto L_17db110;
L_17db110:
    R(0) = LD64((R(3)+0x110ull));
    goto L_17db120;
L_17db120:
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(3)+0x110ull), e_, R(1)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x17db12full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_17db120; }
    goto L_17db131;
L_17db131:
    R(2) = R(0);
    R(1) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = R(0);
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) {
    R(2) = R(6);
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db175; }
    goto L_17db149;
L_17db149:
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db2b1; }
    goto L_17db155;
L_17db155:
    ST64((R(3)+0x110ull), R(7));
    R(0) = R(8);
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(3)+0x150ull), e_, R(7)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_E(&F)) { goto L_17db2b8; }
    goto L_17db16e;
L_17db16e:
    ST64((R(3)+0x110ull), R(8));
    goto L_17db175;
L_17db175:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14760ull); R(4) -= 8; STS64(R(4), 0x17db17bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)+0x150ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x17db185ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_17db110; }
    goto L_17db187;
L_17db187:
    R(0) = LD64((R(3)+0x210ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db217; }
    goto L_17db197;
L_17db197:
    goto L_17db1a0;
L_17db1a0:
    R(0) = LD64((R(3)+0x1d0ull));
    goto L_17db1b0;
L_17db1b0:
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(3)+0x1d0ull), e_, R(1)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x17db1bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_17db1b0; }
    goto L_17db1c1;
L_17db1c1:
    R(2) = R(0);
    R(1) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = R(0);
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) {
    R(2) = R(6);
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db205; }
    goto L_17db1d9;
L_17db1d9:
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db2cb; }
    goto L_17db1e5;
L_17db1e5:
    ST64((R(3)+0x1d0ull), R(7));
    R(0) = R(8);
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(3)+0x210ull), e_, R(7)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_E(&F)) { goto L_17db2d2; }
    goto L_17db1fe;
L_17db1fe:
    ST64((R(3)+0x1d0ull), R(8));
    goto L_17db205;
L_17db205:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14760ull); R(4) -= 8; STS64(R(4), 0x17db20bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)+0x210ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x17db215ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_17db1a0; }
    goto L_17db217;
L_17db217:
    R(0) = LD64((R(3)+0x2d0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db29f; }
    goto L_17db223;
L_17db223:
    goto L_17db230;
L_17db230:
    R(0) = LD64((R(3)+0x290ull));
    goto L_17db240;
L_17db240:
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(3)+0x290ull), e_, R(1)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x17db24full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_17db240; }
    goto L_17db251;
L_17db251:
    R(2) = R(0);
    R(1) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = R(0);
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) {
    R(2) = R(6);
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db28d; }
    goto L_17db269;
L_17db269:
    R(0) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db2e5; }
    goto L_17db271;
L_17db271:
    ST64((R(3)+0x290ull), R(7));
    R(0) = R(8);
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(3)+0x2d0ull), e_, R(7)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_E(&F)) { goto L_17db2ec; }
    goto L_17db286;
L_17db286:
    ST64((R(3)+0x290ull), R(8));
    goto L_17db28d;
L_17db28d:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14760ull); R(4) -= 8; STS64(R(4), 0x17db293ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)+0x2d0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x17db29dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_17db230; }
    goto L_17db29f;
L_17db29f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_17db2b1:
    ST64((R(3)+0x110ull), R(0));
    goto L_17db2b8;
L_17db2b8:
    R(0) = R(8);
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_17db2cb:
    ST64((R(3)+0x1d0ull), R(0));
    goto L_17db2d2;
L_17db2d2:
    R(0) = R(8);
    R(3) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_17db2e5:
    ST64((R(3)+0x290ull), R(0));
    goto L_17db2ec;
L_17db2ec:
    R(3) = LDS64((R(4)+0x38ull));
    R(0) = R(8);
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_17db300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_17db300:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0xffffffffffffffffull;
    { uint64_t b_ = R(0), a_ = ATADD64((R(2)+0x28ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db364; }
    goto L_17db317;
L_17db317:
    { uint64_t a_ = LD32((R(2)+0x10ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db332; }
    goto L_17db31d;
L_17db31d:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(0)+0x79ull));
    R(4) -= 8; STS64(R(4), 0x17db32dull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; return;
L_17db332:
    R(0) = R(2);
    ST64((R(2)), 0x0ull);
    { uint64_t o_ = ATXCHG64((R(1)+0x2d0ull), R(0));
    R(0) = o_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db354; }
    goto L_17db348;
L_17db348:
    ST64((R(0)), R(2));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; TAIL F_17db000(c); return;
L_17db354:
    ST64((R(1)+0x290ull), R(2));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; TAIL F_17db000(c); return;
L_17db364:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_17db370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_17db370:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x17db38full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_17db0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db61f; }
    goto L_17db39b;
L_17db39b:
    R(2) = LD64((R(0)+0x28ull));
    STS64((R(4)+0x110ull), R(7));
    R(8) = (uint32_t)(LD32((R(0)+0x10ull)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db476; }
    goto L_17db3b4;
L_17db3b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db45c; }
    goto L_17db3be;
L_17db3be:
    R(0) = LD64((R(0)+0x18ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(3)+0x38ull));
    x_XORPS(&x0_, x0_);
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffefull), R(7));
    STS64((R(5)+0xfffffffffffffff7ull), R(7));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(7));
    STS16((R(5)+0x3ull), (uint64_t)(uint16_t)R(7));
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    STS64((R(5)+0xffffffffffffff87ull), 0x4ull);
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    STS64((R(5)+0xffffffffffffffc7ull), R(7));
    XSTS((R(5)+0xffffffffffffffb7ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 16);
    STS64((R(5)+0xffffffffffffff8full), R(0));
    R(2) = (R(5)+0xffffffffffffff97ull);
    R(4) -= 8; STS64(R(4), 0x17db40aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_17dd2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    R(2) = (R(5)+0x7ull);
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(1) = R(6);
    XSTS((R(5)+0x7ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    XSTS((R(5)+0x27ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 8);
    XSTS((R(5)+0x17ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    XSTS((R(5)+0x47ull), x0_, 8);
    ST8((R(3)+0x30ull), (uint64_t)(uint8_t)R(7));
    XSTS((R(5)+0x37ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x17db444ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_17daf00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(3)+0x50ull));
    R(8) = (uint32_t)((R(7)+0x7aull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x17db458ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(3)+0x50ull), R(7));
    goto L_17db45c;
L_17db45c:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x7aull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x17db471ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17db617;
L_17db476:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17db566; }
    goto L_17db480;
L_17db480:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db617; }
    goto L_17db48a;
L_17db48a:
    R(0) = LD64((R(0)+0x30ull));
    R(0) = (uint32_t)(LD8((R(0)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db552; }
    goto L_17db49a;
L_17db49a:
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(3)+0x30ull));
    x_XORPS(&x0_, x0_);
    R(9) = LD64((R(3)+0x48ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x38ull));
    R(1) = LD64((R(1)+0x38ull));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffefull), R(7));
    STS64((R(5)+0xfffffffffffffff7ull), R(7));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(7));
    STS16((R(5)+0x3ull), (uint64_t)(uint16_t)R(7));
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    STS32((R(5)+0xffffffffffffff87ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x18ull));
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    STS32((R(5)+0xffffffffffffff8bull), (uint64_t)(uint32_t)R(7));
    XSTS((R(5)+0xffffffffffffffb7ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 16);
    STS64((R(5)+0xffffffffffffffc7ull), R(7));
    STS64((R(5)+0xffffffffffffff8full), R(0));
    R(0) = (R(5)+0xffffffffffffff97ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x17db4fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_17dcb60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    R(2) = (R(5)+0x7ull);
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(1) = R(6);
    XSTS((R(5)+0x7ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    XSTS((R(5)+0x27ull), x0_, 16);
    STS64((R(5)+0xffffffffffffffc7ull), R(0));
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 8);
    XSTS((R(5)+0x17ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    XSTS((R(5)+0x47ull), x0_, 8);
    XSTS((R(5)+0x37ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x17db536ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_17daf00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(3)+0x30ull));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x17db542ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_17db300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x17db54dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_17db300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17db617;
L_17db552:
    R(8) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x17db561ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_17db080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17db617;
L_17db566:
    R(0) = LD64((R(0)+0x18ull));
    R(8) = (R(5)+0xffffffffffffff97ull);
    R(1) = LD64((R(3)+0x50ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x0_, x0_);
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 16);
    STS64((R(5)+0xffffffffffffffefull), R(7));
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    STS64((R(5)+0xfffffffffffffff7ull), R(7));
    R(2) = (uint32_t)((R(7)+0x1ull));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(7));
    STS16((R(5)+0x3ull), (uint64_t)(uint16_t)R(7));
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    STS64((R(5)+0xffffffffffffff87ull), 0x2ull);
    XSTS((R(5)+0xffffffffffffffa7ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffb7ull), x1_, 16);
    STS64((R(5)+0xffffffffffffffc7ull), R(7));
    STS64((R(5)+0xffffffffffffff8full), R(0));
    R(4) -= 8; STS64(R(4), 0x17db5b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_17dca00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(3)+0x38ull), R(0));
    R(1) = LD64((R(3)+0x38ull));
    R(2) = (R(5)+0xffffffffffffff97ull);
    R(4) -= 8; STS64(R(4), 0x17db5c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_17dd170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(3);
    ST64((R(3)+0x40ull), R(0));
    R(1) = R(6);
    ST8((R(3)+0x30ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x17db5d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_17db300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(3)+0x40ull));
    x0_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    R(2) = (R(5)+0x7ull);
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(1) = R(6);
    XSTS((R(5)+0x7ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    XSTS((R(5)+0x27ull), x0_, 16);
    STS64((R(5)+0xffffffffffffffc7ull), R(0));
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 8);
    XSTS((R(5)+0x17ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    XSTS((R(5)+0x47ull), x0_, 8);
    XSTS((R(5)+0x37ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x17db617ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_17daf00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17db617;
L_17db617:
    R(7) = LDS64((R(4)+0x110ull));
    goto L_17db61f;
L_17db61f:
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_17db640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_17db640:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x310ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_17db665; }
    goto L_17db658;
L_17db658:
    R(0) = LD64((R(1)));
    R(1) = LD64((R(1)+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14790ull); R(4) -= 8; STS64(R(4), 0x17db665ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_17db665;
L_17db665:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db678; }
    goto L_17db66b;
L_17db66b:
    R(2) = (uint32_t)(0x360ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17db678ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_17db678;
L_17db678:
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

void F_17db690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_17db690:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x10ull), R(7));
    R(3) = 0xffffffffffffffffull;
    ST64((R(0)+0x18ull), R(14));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(14) = R(8);
    ST64((R(0)+0xffffffffffffffe8ull), R(15));
    R(8) = R(3);
    goto L_17db6c0;
L_17db6c0:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x17db6c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_17db6c0; }
    goto L_17db6ca;
L_17db6ca:
    R(2) = R(1);
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(4) -= 8; STS64(R(4), 0x17db6d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_17d9f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db6f5; }
    goto L_17db6ee;
L_17db6ee:
    R(0) = (uint32_t)(0x4ull);
    goto L_17db705;
L_17db6f5:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(7)) & 0xFFull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    goto L_17db705;
L_17db705:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffefull)), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (R(5)+0xffffffffffffffd7ull);
    if (CC_AE(&F)) {
    R(1) = LD64((R(5)+0xffffffffffffffd7ull));
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(15));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x28ull), 0x80ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(15)+0x7ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d142b0ull); R(4) -= 8; STS64(R(4), 0x17db734ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db7fb; }
    goto L_17db73d;
L_17db73d:
    STS64((R(4)+0x100ull), R(6));
    R(7) = (uint32_t)(0x5000002ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17db750ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db782; }
    goto L_17db757;
L_17db757:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db787; }
    goto L_17db75c;
L_17db75c:
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffefull)), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (R(5)+0xffffffffffffffd7ull);
    if (CC_AE(&F)) {
    R(1) = LD64((R(5)+0xffffffffffffffd7ull));
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14728ull); R(4) -= 8; STS64(R(4), 0x17db770ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x5000000ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_17db787;
L_17db782:
    R(7) = (uint32_t)(0x5000000ull);
    goto L_17db787;
L_17db787:
    x_XORPS(&x2_, x2_);
    ST64((R(5)+0xffffffffffffffc7ull), R(15));
    ST32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(15));
    ST16((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint16_t)R(15));
    x0_ = XLD((R(5)+0xffffffffffffffc7ull), 16);
    ST32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(15));
    ST64((R(5)+0xffffffffffffffbfull), R(15));
    x1_ = XLD((R(5)+0xffffffffffffffb7ull), 16);
    ST32((R(5)+0x37ull), (uint64_t)(uint32_t)R(15));
    XST((R(5)+0x17ull), x0_, 16);
    ST32((R(5)+0x1full), (uint64_t)(uint32_t)R(7));
    x0_ = XLD((R(5)+0x37ull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLD((R(5)+0x17ull), 16);
    XST((R(5)+0xffffffffffffffb7ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc7ull), x0_, 16);
    ST64((R(5)+0xffffffffffffffbfull), R(6));
    R(6) = LDS64((R(4)+0x100ull));
    ST8((R(5)+0xffffffffffffffd3ull), 0x1ull);
    { uint64_t a_ = LD32((R(14)+0x28ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db7fe; }
    goto L_17db7dd;
L_17db7dd:
    { uint64_t a_ = LD32((R(5)+0xffffffffffffffcfull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db7fe; }
    goto L_17db7e3;
L_17db7e3:
    x0_ = XLD((R(5)+0xffffffffffffffb7ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffc7ull), 16);
    XST((R(14)), x2_, 16);
    XST((R(14)+0x10ull), x0_, 16);
    XST((R(14)+0x20ull), x1_, 16);
    goto L_17db7fe;
L_17db7fb:
    R(3) = R(0);
    goto L_17db7fe;
L_17db7fe:
    R(2) = LD64((R(5)+0xffffffffffffffefull));
    R(15) = LDS64((R(4)+0xe0ull));
    R(14) = LDS64((R(4)+0x110ull));
    R(7) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17db852; }
    goto L_17db820;
L_17db820:
    R(1) = LD64((R(5)+0xffffffffffffffd7ull));
    R(2) = (R(2)*2+0x2ull);
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17db84d; }
    goto L_17db835;
L_17db835:
    R(8) = LD64((R(1)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17db85f; }
    goto L_17db84a;
L_17db84a:
    R(1) = R(8);
    goto L_17db84d;
L_17db84d:
    R(4) -= 8; STS64(R(4), 0x17db852ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_17db852;
L_17db852:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_17db85f:
    R(4) -= 8; STS64(R(4), 0x17db864ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1cc61f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x17db864ull, "int3"); return;
}

void F_17db870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_17db870:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d147a8ull); R(4) -= 8; STS64(R(4), 0x17db882ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17db91f; }
    goto L_17db88b;
L_17db88b:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17db891ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x60ull), R(1));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    STS16((R(4)+0x6cull), (uint64_t)(uint16_t)R(1));
    x0_ = XLDS((R(4)+0x60ull), 16);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x58ull), R(1));
    x1_ = XLDS((R(4)+0x50ull), 16);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x90ull), x0_, 16);
    STS32((R(4)+0x98ull), 0x6000000ull);
    x0_ = XLDS((R(4)+0x30ull), 8);
    memcpy(&x1_, &x0_, 8);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x90ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    STS8((R(4)+0x6cull), 0x1ull);
    STS64((R(4)+0x58ull), R(1));
    if (CC_NE(&F)) { goto L_17db918; }
    goto L_17db8fc;
L_17db8fc:
    { uint64_t a_ = LDS32((R(4)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17db918; }
    goto L_17db903;
L_17db903:
    x0_ = XLDS((R(4)+0x50ull), 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)), x2_, 16);
    XST((R(3)+0x10ull), x0_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17db918;
L_17db918:
    R(0) = LDS64(0x1f57098ull);
    goto L_17db91f;
L_17db91f:
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_17db930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_17db930:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x0_, x0_);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x40ull), x6_, 16);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = XLDS(0x1f6dee0ull, 8);
    x0_.g[0] = (double)((int64_t)(int64_t)R(7));
    x_MULSD(&x0_, x7_);
    x_DIVSD(&x0_, XLD(0x21bc008ull, 8));
    R(4) -= 8; STS64(R(4), 0x17db975ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cfac14(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = XLDS(0x1f6e000ull, 8);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_B(&F)) { goto L_17db99c; }
    goto L_17db985;
L_17db985:
    x_SUBSD(&x0_, x1_);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    if (CC_AE(&F)) { goto L_17db99c; }
    goto L_17db98f;
L_17db98f:
    R(1) = 0x8000000000000000ull;
    R(0) = R(1);
    goto L_17db99c;
L_17db99c:
    R(5) = CVTT64((double)(x0_).g[0]);
    R(1) = (R(4)+0x78ull);
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x78ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14660ull); R(4) -= 8; STS64(R(4), 0x17db9b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x6_ = XLDS(0x1f6dfa0ull, 8);
    R(14) = 0x311cdad160000ull;
    R(6) = LDS64((R(4)+0x78ull));
    R(15) = 0x112e0be826d694b3ull;
    goto L_17db9d7;
L_17db9d7:
    R(4) -= 8; STS64(R(4), 0x17db9dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1c963e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x17db9e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_187aa70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    rt_div_ip = 0x17db9e8ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_idiv64(c, R(3)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xf4240ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(8) = R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x3b9aca00ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x3b9aca00ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    rt_div_ip = 0x17dba05ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_idiv64(c, R(3)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; 
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17dba13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1c963e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x17dba1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_187aa70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    rt_div_ip = 0x17dba1dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_idiv64(c, R(3)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; 
    R(1) = R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x3b9aca00ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x3b9aca00ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    rt_div_ip = 0x17dba33ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_idiv64(c, R(3)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; 
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17dbacb; }
    goto L_17dba42;
L_17dba42:
    R(3) = R(7);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17dba4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1c964e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x64ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x0_.g[0], (x6_).g[0]);
    if (CC_BE(&F)) { goto L_17dba64; }
    goto L_17dba5f;
L_17dba5f:
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17dba67;
L_17dba64:
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17dba67;
L_17dba67:
    R(0) = R(15);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1aull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x3b9aca00ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x20ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x17dba97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1c9656c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(4) -= 8; STS64(R(4), 0x17dba9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1c963e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x17dbaa4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_187aa70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    rt_div_ip = 0x17dbaa6ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_idiv64(c, R(3)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; 
    R(1) = R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x3b9aca00ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x3b9aca00ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    rt_div_ip = 0x17dbabcull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_idiv64(c, R(3)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; 
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x17dbac5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_17dba42; }
    goto L_17dbacb;
L_17dbacb:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x78ull);
    STS64((R(4)+0x78ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14660ull); R(4) -= 8; STS64(R(4), 0x17dbaddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x78ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_17dbb00; }
    goto L_17dbaf9;
L_17dbaf9:
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    goto L_17dbb15;
L_17dbb00:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x0_, x0_);
    goto L_17dbb15;
L_17dbb15:
    x_MULSD(&x0_, XLD(0x21bc008ull, 8));
    x_DIVSD(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x17dbb26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1cfac14(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = CVTT64((double)(x0_).g[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x17dbb2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_17db9d7; }
    goto L_17dbb33;
L_17dbb33:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    x7_ = XLDS((R(4)+0x30ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_17dbb60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4];
L_17dbb60:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17dbb69ull); c->r[4] = r4_; F_1cd573c(c); r4_ = c->r[4]; 
    c->r[4] = r4_; rt_trap(c, 0x17dbb69ull, "int3"); return;
}

void F_17dbb70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_17dbb70:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x17dbb7eull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dbb95; }
    goto L_17dbb83;
L_17dbb83:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dbb9b; }
    goto L_17dbb88;
L_17dbb88:
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(4) -= 8; STS64(R(4), 0x17dbb90ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dbb9b; }
    goto L_17dbb95;
L_17dbb95:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
L_17dbb9b:
    R(4) -= 8; STS64(R(4), 0x17dbba0ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_17dc070(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; rt_trap(c, 0x17dbba0ull, "int3"); return;
}

void F_17dbbb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_17dbbb0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(1);
    R(0) = R(9);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dbc3d; }
    goto L_17dbbd3;
L_17dbbd3:
    R(0) = LDS64((R(5)+0x30ull));
    x_XORPS(&x2_, x2_);
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 16);
    STS16((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint16_t)R(1));
    x1_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 16);
    STS32((R(5)+0xfffffffffffffff0ull), 0x2000002ull);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 8);
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dbdda; }
    goto L_17dbc19;
L_17dbc19:
    x0_ = XLDS((R(5)+0xffffffffffffffd8ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe8ull), 16);
    XST((R(0)), x2_, 16);
    XST((R(0)+0x10ull), x0_, 16);
    XST((R(0)+0x20ull), x1_, 16);
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_17dbc3d:
    R(9) = LD64((R(9)+0x38ull));
    R(2) = R(1);
    R(8) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dbc62; }
    goto L_17dbc4d;
L_17dbc4d:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_17dbc51;
L_17dbc51:
    { uint64_t a_ = LD64((R(0))), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dbcb7; }
    goto L_17dbc56;
L_17dbc56:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x17dbc60ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_17dbc51; }
    goto L_17dbc62;
L_17dbc62:
    x_XORPS(&x2_, x2_);
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 16);
    STS16((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint16_t)R(1));
    x1_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 16);
    STS32((R(5)+0xfffffffffffffff0ull), 0x2000001ull);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 8);
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dbcb7; }
    goto L_17dbca1;
L_17dbca1:
    x0_ = XLDS((R(5)+0xffffffffffffffd8ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe8ull), 16);
    XST((R(8)), x2_, 16);
    XST((R(8)+0x10ull), x0_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17dbcb7;
L_17dbcb7:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dbcc5; }
    goto L_17dbcbc;
L_17dbcbc:
    R(0) = (R(11)+0xffffffffffffffffull);
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dbd1a; }
    goto L_17dbcc5;
L_17dbcc5:
    x_XORPS(&x2_, x2_);
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 16);
    STS16((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint16_t)R(1));
    x1_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 16);
    STS32((R(5)+0xfffffffffffffff0ull), 0x2000000ull);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 8);
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dbd1a; }
    goto L_17dbd04;
L_17dbd04:
    x0_ = XLDS((R(5)+0xffffffffffffffd8ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe8ull), 16);
    XST((R(8)), x2_, 16);
    XST((R(8)+0x10ull), x0_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17dbd1a;
L_17dbd1a:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = 0xffffffffffffffffull;
    rt_div_ip = 0x17dbd23ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_div64(c, R(3)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17dbd80; }
    goto L_17dbd2b;
L_17dbd2b:
    x_XORPS(&x2_, x2_);
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 16);
    STS16((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint16_t)R(1));
    x1_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 16);
    STS32((R(5)+0xfffffffffffffff0ull), 0x1000000ull);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 8);
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dbd80; }
    goto L_17dbd6a;
L_17dbd6a:
    x0_ = XLDS((R(5)+0xffffffffffffffd8ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe8ull), 16);
    XST((R(8)), x2_, 16);
    XST((R(8)+0x10ull), x0_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17dbd80;
L_17dbd80:
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17dbdda; }
    goto L_17dbd85;
L_17dbd85:
    x_XORPS(&x2_, x2_);
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 16);
    STS16((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint16_t)R(1));
    x1_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 16);
    STS32((R(5)+0xfffffffffffffff0ull), 0x2000000ull);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 8);
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dbdda; }
    goto L_17dbdc4;
L_17dbdc4:
    x0_ = XLDS((R(5)+0xffffffffffffffd8ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe8ull), 16);
    XST((R(8)), x2_, 16);
    XST((R(8)+0x10ull), x0_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17dbdda;
L_17dbdda:
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_17dbdf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
L_17dbdf0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    R(3) = R(8);
    R(1) = (R(4)+0x30ull);
    R(7) = R(2);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14288ull); R(4) -= 8; STS64(R(4), 0x17dbe13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(9) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x1ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = R(7);
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(6);
    STS64((R(4)+0x68ull), 0x1ull);
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x17dbe45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_17dbbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
}

void F_17dbe60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_17dbe60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(6) = R(9);
    R(1) = (R(4)+0x30ull);
    R(5) = R(8);
    R(14) = R(2);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14288ull); R(4) -= 8; STS64(R(4), 0x17dbe91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(9) = (R(4)+0x30ull);
    R(7) = LDS64((R(4)+0xa8ull));
    R(8) = R(6);
    R(2) = R(5);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x68ull), 0x1ull);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x17dbec8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_17dbbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dbedf; }
    goto L_17dbece;
L_17dbece:
    x0_ = XLDS(0x1f557d0ull, 16);
    x1_ = XLDS(0x1f557e0ull, 8);
    goto L_17dbf0a;
L_17dbedf:
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(7));
    R(9) = R(6);
    R(8) = R(5);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x17dbf02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_17daa20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 8);
    goto L_17dbf0a;
L_17dbf0a:
    R(11) = (R(4)+0x70ull);
    R(0) = R(3);
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    XST((R(3)), x0_, 16);
    XST((R(3)+0x10ull), x1_, 8);
    R(3) = LD64((R(11)+0x10ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_17dbf30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_17dbf30:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_17dc05c; }
    goto L_17dbf4d;
L_17dbf4d:
    R(2) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc05c; }
    goto L_17dbf5a;
L_17dbf5a:
    R(1) = LD64((R(1)+0x8ull));
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x17dbf66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_17dbdf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc05c; }
    goto L_17dbf70;
L_17dbf70:
    x0_ = XLD((R(7)+0x10ull), 8);
    R(2) = (R(4)+0x70ull);
    R(1) = LD64((R(7)));
    R(8) = (uint32_t)(0x30ull);
    XSTS((R(4)+0x30ull), x0_, 8);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14290ull); R(4) -= 8; STS64(R(4), 0x17dbf8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc046; }
    goto L_17dbf99;
L_17dbf99:
    { uint64_t a_ = LDS32((R(4)+0x90ull)), b_ = 0x10000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc02f; }
    goto L_17dbfaa;
L_17dbfaa:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x2_, x2_);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x58ull), R(0));
    x0_ = XLDS((R(4)+0x50ull), 16);
    STS64((R(4)+0x60ull), R(0));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x80ull), x0_, 16);
    STS16((R(4)+0x6cull), (uint64_t)(uint16_t)R(0));
    x1_ = XLDS((R(4)+0x60ull), 16);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x30ull), 8);
    XSTS((R(4)+0x90ull), x1_, 16);
    STS32((R(4)+0x98ull), 0x1000002ull);
    XSTS((R(4)+0x80ull), x0_, 8);
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc05c; }
    goto L_17dc003;
L_17dc003:
    x0_ = XLDS((R(4)+0x80ull), 16);
    x1_ = XLDS((R(4)+0x90ull), 16);
    XST((R(3)), x2_, 16);
    XST((R(3)+0x10ull), x0_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    R(3) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_17dc02f:
    R(1) = LDS64((R(4)+0x78ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x8000ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d147f0ull); R(4) -= 8; STS64(R(4), 0x17dc042ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc05c; }
    goto L_17dc046;
L_17dc046:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17dc04cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(2) = R(3);
    R(1) = (uint32_t)(0x4ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x17dc05cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_17da860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_17dc05c;
L_17dc05c:
    R(3) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_17dc070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4];
L_17dc070:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17dc079ull); c->r[4] = r4_; F_17dbb60(c); r4_ = c->r[4]; 
    c->r[4] = r4_; rt_trap(c, 0x17dc079ull, "int3"); return;
}

void F_17dc080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17dc080:
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = 0x1f57308ull;
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(8));
    x_XORPS(&x3_, x3_);
    STS64((R(5)+0x7ull), R(8));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(8));
    STS64((R(5)+0xfull), R(8));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(8));
    STS16((R(5)+0x1bull), (uint64_t)(uint16_t)R(8));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17dc0f5; }
    goto L_17dc0c7;
L_17dc0c7:
    x0_ = XLDS((R(5)+0xfull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(9));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dc0f9;
L_17dc0f5:
    x1_ = XLDS((R(5)+0xfull), 16);
    goto L_17dc0f9;
L_17dc0f9:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc11c; }
    goto L_17dc0ff;
L_17dc0ff:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc11c; }
    goto L_17dc111;
L_17dc111:
    XST((R(7)), x3_, 16);
    XST((R(7)+0x10ull), x2_, 16);
    XST((R(7)+0x20ull), x1_, 16);
    goto L_17dc11c;
L_17dc11c:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(8));
    STS64((R(5)+0x7ull), R(8));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(8));
    STS64((R(5)+0xfull), R(8));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(8));
    STS16((R(5)+0x1bull), (uint64_t)(uint16_t)R(8));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17dc16f; }
    goto L_17dc141;
L_17dc141:
    x0_ = XLDS((R(5)+0xfull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(9));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dc173;
L_17dc16f:
    x1_ = XLDS((R(5)+0xfull), 16);
    goto L_17dc173;
L_17dc173:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc19c; }
    goto L_17dc179;
L_17dc179:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc196; }
    goto L_17dc18b;
L_17dc18b:
    XST((R(7)), x3_, 16);
    XST((R(7)+0x10ull), x2_, 16);
    XST((R(7)+0x20ull), x1_, 16);
    goto L_17dc196;
L_17dc196:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc1b4; }
    goto L_17dc19c;
L_17dc19c:
    R(0) = LDS64(0x1f57088ull);
    R(7) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_17dc1b4:
    R(9) = R(7);
    STS64((R(4)+0xb0ull), R(3));
    R(4) -= 8; STS64(R(4), 0x17dc1c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d73e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc1e4; }
    goto L_17dc1cd;
L_17dc1cd:
    R(2) = R(7);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x17dc1d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d71b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(3) = LDS64(0x1f57088ull);
    }
    goto L_17dc1e4;
L_17dc1e4:
    R(7) = LDS64((R(4)+0xb8ull));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17dc200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17dc200:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = 0x1f57308ull;
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(10));
    x_XORPS(&x3_, x3_);
    STS64((R(5)+0x7ull), R(10));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0xfull), R(10));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(10));
    STS16((R(5)+0x1bull), (uint64_t)(uint16_t)R(10));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc26c; }
    goto L_17dc23e;
L_17dc23e:
    x0_ = XLDS((R(5)+0xfull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(11));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dc270;
L_17dc26c:
    x1_ = XLDS((R(5)+0xfull), 16);
    goto L_17dc270;
L_17dc270:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc296; }
    goto L_17dc276;
L_17dc276:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc296; }
    goto L_17dc288;
L_17dc288:
    XST((R(9)), x3_, 16);
    XST((R(9)+0x10ull), x2_, 16);
    XST((R(9)+0x20ull), x1_, 16);
    goto L_17dc296;
L_17dc296:
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0x7ull), R(10));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0xfull), R(10));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(10));
    STS16((R(5)+0x1bull), (uint64_t)(uint16_t)R(10));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc2e6; }
    goto L_17dc2b8;
L_17dc2b8:
    x0_ = XLDS((R(5)+0xfull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(11));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dc2ea;
L_17dc2e6:
    x1_ = XLDS((R(5)+0xfull), 16);
    goto L_17dc2ea;
L_17dc2ea:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc31b; }
    goto L_17dc2f0;
L_17dc2f0:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc310; }
    goto L_17dc302;
L_17dc302:
    XST((R(9)), x3_, 16);
    XST((R(9)+0x10ull), x2_, 16);
    XST((R(9)+0x20ull), x1_, 16);
    goto L_17dc310;
L_17dc310:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc31b; }
    goto L_17dc316;
L_17dc316:
    R(4) -= 8; STS64(R(4), 0x17dc31bull); c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d7560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_17dc31b;
L_17dc31b:
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17dc330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17dc330:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = 0x1f57308ull;
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(3));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffbfull), R(3));
    R(11) = R(1);
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(3));
    x_XORPS(&x3_, x3_);
    STS64((R(5)+0xffffffffffffffc7ull), R(3));
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(3));
    STS16((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint16_t)R(3));
    x1_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc3a5; }
    goto L_17dc377;
L_17dc377:
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    STS32((R(5)+0xffffffffffffffffull), 0x1000003ull);
    x0_ = XLDS((R(5)+0x17ull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    STS8((R(5)+0x4ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff7ull), R(7));
    x2_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    goto L_17dc3a9;
L_17dc3a5:
    x2_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    goto L_17dc3a9;
L_17dc3a9:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc48c; }
    goto L_17dc3b3;
L_17dc3b3:
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc3d3; }
    goto L_17dc3c5;
L_17dc3c5:
    XST((R(9)), x3_, 16);
    XST((R(9)+0x10ull), x1_, 16);
    XST((R(9)+0x20ull), x2_, 16);
    goto L_17dc3d3;
L_17dc3d3:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc48c; }
    goto L_17dc3dd;
L_17dc3dd:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc481; }
    goto L_17dc3e8;
L_17dc3e8:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17dc3f0;
L_17dc3f0:
    { uint64_t a_ = LD64((R(1)+0xfffffffffffffff8ull)), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffbfull), R(3));
    x2_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffc7ull), R(3));
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(3));
    STS16((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint16_t)R(3));
    if (CC_NE(&F)) { goto L_17dc43e; }
    goto L_17dc410;
L_17dc410:
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    STS32((R(5)+0xffffffffffffffffull), 0x1000003ull);
    x0_ = XLDS((R(5)+0x17ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(7));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dc442;
L_17dc43e:
    x1_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    goto L_17dc442;
L_17dc442:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc462; }
    goto L_17dc454;
L_17dc454:
    XST((R(9)), x3_, 16);
    XST((R(9)+0x10ull), x2_, 16);
    XST((R(9)+0x20ull), x1_, 16);
    goto L_17dc462;
L_17dc462:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc48c; }
    goto L_17dc468;
L_17dc468:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc472; }
    goto L_17dc46e;
L_17dc46e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc4a1; }
    goto L_17dc472;
L_17dc472:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x17dc47bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_17dc3f0; }
    goto L_17dc481;
L_17dc481:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = R(11);
    R(4) -= 8; STS64(R(4), 0x17dc48cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d79b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_17dc48c;
L_17dc48c:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_17dc4a1:
    x_XORPS(&x2_, x2_);
    STS64((R(5)+0xffffffffffffffc7ull), R(3));
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(3));
    STS16((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint16_t)R(3));
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xffffffffffffffbfull), R(3));
    x1_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(3));
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    STS32((R(5)+0xffffffffffffffffull), 0x1000003ull);
    x0_ = XLDS((R(5)+0x17ull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XSTS((R(5)+0xfffffffffffffff7ull), x0_, 16);
    STS8((R(5)+0x4ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff7ull), R(7));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x17dc4e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_17dc48c; }
    goto L_17dc4eb;
L_17dc4eb:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffffull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x17dc4eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_17dc48c; }
    goto L_17dc4f0;
L_17dc4f0:
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XST((R(9)), x2_, 16);
    XST((R(9)+0x10ull), x1_, 16);
    XST((R(9)+0x20ull), x0_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x17dc502ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_17dc48c;
}

void F_17dc510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17dc510:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = 0x1f57308ull;
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(9));
    x_XORPS(&x3_, x3_);
    STS64((R(5)+0x7ull), R(9));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(9));
    STS64((R(5)+0xfull), R(9));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(9));
    STS16((R(5)+0x1bull), (uint64_t)(uint16_t)R(9));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc57c; }
    goto L_17dc54e;
L_17dc54e:
    x0_ = XLDS((R(5)+0xfull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(10));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dc580;
L_17dc57c:
    x1_ = XLDS((R(5)+0xfull), 16);
    goto L_17dc580;
L_17dc580:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc5a6; }
    goto L_17dc586;
L_17dc586:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc5a6; }
    goto L_17dc598;
L_17dc598:
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x2_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17dc5a6;
L_17dc5a6:
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(9));
    STS64((R(5)+0x7ull), R(9));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(9));
    STS64((R(5)+0xfull), R(9));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(9));
    STS16((R(5)+0x1bull), (uint64_t)(uint16_t)R(9));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc5f6; }
    goto L_17dc5c8;
L_17dc5c8:
    x0_ = XLDS((R(5)+0xfull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(10));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dc5fa;
L_17dc5f6:
    x1_ = XLDS((R(5)+0xfull), 16);
    goto L_17dc5fa;
L_17dc5fa:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc62b; }
    goto L_17dc600;
L_17dc600:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc620; }
    goto L_17dc612;
L_17dc612:
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x2_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17dc620;
L_17dc620:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc62b; }
    goto L_17dc626;
L_17dc626:
    R(4) -= 8; STS64(R(4), 0x17dc62bull); c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d7fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_17dc62b;
L_17dc62b:
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17dc640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17dc640:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = 0x1f57308ull;
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(10));
    x_XORPS(&x3_, x3_);
    STS64((R(5)+0x7ull), R(10));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0xfull), R(10));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(10));
    STS16((R(5)+0x1bull), (uint64_t)(uint16_t)R(10));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc6ac; }
    goto L_17dc67e;
L_17dc67e:
    x0_ = XLDS((R(5)+0xfull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(11));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dc6b0;
L_17dc6ac:
    x1_ = XLDS((R(5)+0xfull), 16);
    goto L_17dc6b0;
L_17dc6b0:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc6d6; }
    goto L_17dc6b6;
L_17dc6b6:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc6d6; }
    goto L_17dc6c8;
L_17dc6c8:
    XST((R(9)), x3_, 16);
    XST((R(9)+0x10ull), x2_, 16);
    XST((R(9)+0x20ull), x1_, 16);
    goto L_17dc6d6;
L_17dc6d6:
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0x7ull), R(10));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0xfull), R(10));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(10));
    STS16((R(5)+0x1bull), (uint64_t)(uint16_t)R(10));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc726; }
    goto L_17dc6f8;
L_17dc6f8:
    x0_ = XLDS((R(5)+0xfull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(11));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dc72a;
L_17dc726:
    x1_ = XLDS((R(5)+0xfull), 16);
    goto L_17dc72a;
L_17dc72a:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc756; }
    goto L_17dc730;
L_17dc730:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc750; }
    goto L_17dc742;
L_17dc742:
    XST((R(9)), x3_, 16);
    XST((R(9)+0x10ull), x2_, 16);
    XST((R(9)+0x20ull), x1_, 16);
    goto L_17dc750;
L_17dc750:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc761; }
    goto L_17dc756;
L_17dc756:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_17dc761:
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; TAIL F_17d83a0(c); return;
}

void F_17dc770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17dc770:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = 0x1f57308ull;
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(10));
    x_XORPS(&x3_, x3_);
    STS64((R(5)+0x7ull), R(10));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0xfull), R(10));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(10));
    STS16((R(5)+0x1bull), (uint64_t)(uint16_t)R(10));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc7dc; }
    goto L_17dc7ae;
L_17dc7ae:
    x0_ = XLDS((R(5)+0xfull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(11));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dc7e0;
L_17dc7dc:
    x1_ = XLDS((R(5)+0xfull), 16);
    goto L_17dc7e0;
L_17dc7e0:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc806; }
    goto L_17dc7e6;
L_17dc7e6:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc806; }
    goto L_17dc7f8;
L_17dc7f8:
    XST((R(9)), x3_, 16);
    XST((R(9)+0x10ull), x2_, 16);
    XST((R(9)+0x20ull), x1_, 16);
    goto L_17dc806;
L_17dc806:
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0x7ull), R(10));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0xfull), R(10));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(10));
    STS16((R(5)+0x1bull), (uint64_t)(uint16_t)R(10));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc856; }
    goto L_17dc828;
L_17dc828:
    x0_ = XLDS((R(5)+0xfull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(11));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dc85a;
L_17dc856:
    x1_ = XLDS((R(5)+0xfull), 16);
    goto L_17dc85a;
L_17dc85a:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc886; }
    goto L_17dc860;
L_17dc860:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc880; }
    goto L_17dc872;
L_17dc872:
    XST((R(9)), x3_, 16);
    XST((R(9)+0x10ull), x2_, 16);
    XST((R(9)+0x20ull), x1_, 16);
    goto L_17dc880;
L_17dc880:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc891; }
    goto L_17dc886;
L_17dc886:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_17dc891:
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; TAIL F_17d8980(c); return;
}

void F_17dc8a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_17dc8a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc939; }
    goto L_17dc8a8;
L_17dc8a8:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14460ull); R(4) -= 8; STS64(R(4), 0x17dc8c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dc92f; }
    goto L_17dc8c4;
L_17dc8c4:
    STS64((R(4)+0x30ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17dc8d0;
L_17dc8d0:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17dc8d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(8) = (R(4)+0x38ull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14460ull); R(4) -= 8; STS64(R(4), 0x17dc8edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dc924; }
    goto L_17dc8f1;
L_17dc8f1:
    R(0) = (uint32_t)(0x7fffffffull);
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14460ull); R(4) -= 8; STS64(R(4), 0x17dc910ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x17dc912ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_17dc8d0; }
    goto L_17dc914;
L_17dc914:
    R(6) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_17dc924:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17dc92aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(6) = LDS64((R(4)+0x30ull));
    goto L_17dc92f;
L_17dc92f:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_17dc939;
L_17dc939:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_17dc940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_17dc940:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)(LD32(0x213e4acull));
    R(2) = (uint32_t)(0x10ull);
    R(1) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    { uint64_t a_ = LD32(0x21d0534ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17dc9bb; }
    goto L_17dc967;
L_17dc967:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x38ull);
    STS64((R(4)+0x38ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14660ull); R(4) -= 8; STS64(R(4), 0x17dc979ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0];  }
    R(1) = LDS64((R(4)+0x38ull));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = LD64(0x21d0648ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_S(&F)) { goto L_17dc991; }
    goto L_17dc98a;
L_17dc98a:
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    goto L_17dc9a6;
L_17dc991:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_ADDSD(&x0_, x0_);
    goto L_17dc9a6;
L_17dc9a6:
    x_MULSD(&x0_, XLD(0x21bc008ull, 8));
    x_DIVSD(&x0_, XLDS(0x1f6df20ull, 8));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; return;
L_17dc9bb:
    R(1) = 0x21d0534ull;
    R(4) -= 8; STS64(R(4), 0x17dc9c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32(0x21d0534ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; rt_loop_tick(c, 0x17dc9ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0];  } goto L_17dc967; }
    goto L_17dc9d0;
L_17dc9d0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x30ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14660ull); R(4) -= 8; STS64(R(4), 0x17dc9e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0];  }
    R(0) = LDS64((R(4)+0x30ull));
    R(1) = 0x21d0534ull;
    ST64(0x21d0648ull, R(0));
    R(4) -= 8; STS64(R(4), 0x17dc9faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; rt_loop_tick(c, 0x17dc9faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0];  } goto L_17dc967;
}

void F_17dca00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17dca00:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = 0x1f57308ull;
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(9));
    x_XORPS(&x3_, x3_);
    STS64((R(5)+0x7ull), R(9));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(9));
    STS64((R(5)+0xfull), R(9));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(9));
    STS16((R(5)+0x1bull), (uint64_t)(uint16_t)R(9));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dca6b; }
    goto L_17dca3d;
L_17dca3d:
    x0_ = XLDS((R(5)+0xfull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(10));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dca6f;
L_17dca6b:
    x1_ = XLDS((R(5)+0xfull), 16);
    goto L_17dca6f;
L_17dca6f:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dca95; }
    goto L_17dca75;
L_17dca75:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dca95; }
    goto L_17dca87;
L_17dca87:
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x2_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17dca95;
L_17dca95:
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcac6; }
    goto L_17dca9e;
L_17dca9e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xcull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcac6; }
    goto L_17dcaa7;
L_17dcaa7:
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(9));
    STS64((R(5)+0x7ull), R(9));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    STS64((R(5)+0xfull), R(9));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(9));
    STS16((R(5)+0x1bull), (uint64_t)(uint16_t)R(9));
    x1_ = XLDS((R(5)+0xfull), 16);
    goto L_17dcb0b;
L_17dcac6:
    STS64((R(5)+0xfull), R(9));
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(9));
    STS16((R(5)+0x1bull), (uint64_t)(uint16_t)R(9));
    x0_ = XLDS((R(5)+0xfull), 16);
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(9));
    STS64((R(5)+0x7ull), R(9));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(10));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dcb0b;
L_17dcb0b:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dcb37; }
    goto L_17dcb11;
L_17dcb11:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcb31; }
    goto L_17dcb23;
L_17dcb23:
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x2_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17dcb31;
L_17dcb31:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcb47; }
    goto L_17dcb37;
L_17dcb37:
    R(0) = LDS64(0x1f57088ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_17dcb47:
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; TAIL F_17db690(c); return;
}

void F_17dcb60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17dcb60:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(13));
    R(14) = R(9);
    STS64((R(5)+0xffffffffffffffc7ull), R(13));
    R(15) = R(8);
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(13));
    R(12) = R(2);
    STS64((R(5)+0xffffffffffffffcfull), R(13));
    x_XORPS(&x3_, x3_);
    STS32((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint32_t)R(13));
    R(1) = 0x1f57308ull;
    STS16((R(5)+0xffffffffffffffdbull), (uint64_t)(uint16_t)R(13));
    x1_ = XLDS((R(5)+0xffffffffffffffbfull), 16);
    { uint64_t a_ = R(3), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dcbe9; }
    goto L_17dcbbb;
L_17dcbbb:
    x0_ = XLDS((R(5)+0xffffffffffffffcfull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    STS32((R(5)+0x7ull), 0x1000003ull);
    x0_ = XLDS((R(5)+0x1full), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    STS8((R(5)+0xcull), 0x1ull);
    STS64((R(5)+0xffffffffffffffffull), R(1));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    goto L_17dcbed;
L_17dcbe9:
    x2_ = XLDS((R(5)+0xffffffffffffffcfull), 16);
    goto L_17dcbed;
L_17dcbed:
    R(6) = LDS64((R(5)+0x7full));
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dcc14; }
    goto L_17dcbf7;
L_17dcbf7:
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcc14; }
    goto L_17dcc09;
L_17dcc09:
    XST((R(6)), x3_, 16);
    XST((R(6)+0x10ull), x1_, 16);
    XST((R(6)+0x20ull), x2_, 16);
    goto L_17dcc14;
L_17dcc14:
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffc7ull), R(13));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffcfull), R(13));
    STS32((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint32_t)R(13));
    STS16((R(5)+0xffffffffffffffdbull), (uint64_t)(uint16_t)R(13));
    x2_ = XLDS((R(5)+0xffffffffffffffbfull), 16);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dcc64; }
    goto L_17dcc36;
L_17dcc36:
    x0_ = XLDS((R(5)+0xffffffffffffffcfull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    STS32((R(5)+0x7ull), 0x1000003ull);
    x0_ = XLDS((R(5)+0x1full), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    STS8((R(5)+0xcull), 0x1ull);
    STS64((R(5)+0xffffffffffffffffull), R(1));
    x1_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    goto L_17dcc68;
L_17dcc64:
    x1_ = XLDS((R(5)+0xffffffffffffffcfull), 16);
    goto L_17dcc68;
L_17dcc68:
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dcc91; }
    goto L_17dcc6e;
L_17dcc6e:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcc8b; }
    goto L_17dcc80;
L_17dcc80:
    XST((R(6)), x3_, 16);
    XST((R(6)+0x10ull), x2_, 16);
    XST((R(6)+0x20ull), x1_, 16);
    goto L_17dcc8b;
L_17dcc8b:
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcc98; }
    goto L_17dcc91;
L_17dcc91:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17dcd97;
L_17dcc98:
    STS64((R(4)+0xe0ull), R(7));
    R(7) = R(13);
    goto L_17dcca3;
L_17dcca3:
    R(2) = (uint32_t)(0xffffffffull);
    STS64((R(5)+0xfull), R(13));
    R(0) = (R(7)+R(12));
    STS64((R(5)+0x17ull), R(13));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x7full);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = R(14);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(5)+0x23ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(5)+0x27ull), R(13));
    R(0) = (R(5)+0xfull);
    STS32((R(5)+0x7full), (uint64_t)(uint32_t)R(13));
    if (CC_A(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    STS64((R(4)+0x20ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(7)+R(15));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14310ull); R(4) -= 8; STS64(R(4), 0x17dccefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcd0c; }
    goto L_17dccf3;
L_17dccf3:
    R(1) = (uint32_t)(LDS32((R(5)+0x7full)));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcd8c; }
    goto L_17dcd01;
L_17dcd01:
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17dcd8c; }
    goto L_17dcd0a;
L_17dcd0a:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x17dcd0aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_17dcca3;
L_17dcd0c:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17dcd12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x26ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dcd1f; }
    goto L_17dcd17;
L_17dcd17:
    R(0) = (uint32_t)(LDS32((R(5)+0x7full)));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_17dcd8c;
L_17dcd1f:
    x_XORPS(&x2_, x2_);
    STS64((R(5)+0xffffffffffffffcfull), R(13));
    STS32((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint32_t)R(13));
    STS16((R(5)+0xffffffffffffffdbull), (uint64_t)(uint16_t)R(13));
    x0_ = XLDS((R(5)+0xffffffffffffffcfull), 16);
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffc7ull), R(13));
    x1_ = XLDS((R(5)+0xffffffffffffffbfull), 16);
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(13));
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    STS32((R(5)+0x7ull), 0x5000002ull);
    x0_ = XLDS((R(5)+0x1full), 8);
    memcpy(&x1_, &x0_, 8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    XSTS((R(5)+0xffffffffffffffbfull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffcfull), x0_, 16);
    STS8((R(5)+0xffffffffffffffdbull), 0x1ull);
    STS64((R(5)+0xffffffffffffffc7ull), R(0));
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dcd8c; }
    goto L_17dcd73;
L_17dcd73:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffd7ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcd8c; }
    goto L_17dcd79;
L_17dcd79:
    x0_ = XLDS((R(5)+0xffffffffffffffbfull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffcfull), 16);
    XST((R(6)), x2_, 16);
    XST((R(6)+0x10ull), x0_, 16);
    XST((R(6)+0x20ull), x1_, 16);
    goto L_17dcd8c;
L_17dcd8c:
    R(0) = R(7);
    R(7) = LDS64((R(4)+0xe0ull));
    goto L_17dcd97;
L_17dcd97:
    R(11) = (R(4)+0xb0ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17dcdc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17dcdc0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(13));
    R(14) = R(9);
    STS64((R(5)+0xffffffffffffffc7ull), R(13));
    R(15) = R(8);
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(13));
    R(12) = R(2);
    STS64((R(5)+0xffffffffffffffcfull), R(13));
    x_XORPS(&x3_, x3_);
    STS32((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint32_t)R(13));
    R(1) = 0x1f57308ull;
    STS16((R(5)+0xffffffffffffffdbull), (uint64_t)(uint16_t)R(13));
    x1_ = XLDS((R(5)+0xffffffffffffffbfull), 16);
    { uint64_t a_ = R(3), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dce49; }
    goto L_17dce1b;
L_17dce1b:
    x0_ = XLDS((R(5)+0xffffffffffffffcfull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    STS32((R(5)+0x7ull), 0x1000003ull);
    x0_ = XLDS((R(5)+0x1full), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    STS8((R(5)+0xcull), 0x1ull);
    STS64((R(5)+0xffffffffffffffffull), R(1));
    x2_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    goto L_17dce4d;
L_17dce49:
    x2_ = XLDS((R(5)+0xffffffffffffffcfull), 16);
    goto L_17dce4d;
L_17dce4d:
    R(6) = LDS64((R(5)+0x7full));
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dce74; }
    goto L_17dce57;
L_17dce57:
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dce74; }
    goto L_17dce69;
L_17dce69:
    XST((R(6)), x3_, 16);
    XST((R(6)+0x10ull), x1_, 16);
    XST((R(6)+0x20ull), x2_, 16);
    goto L_17dce74;
L_17dce74:
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffc7ull), R(13));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffcfull), R(13));
    STS32((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint32_t)R(13));
    STS16((R(5)+0xffffffffffffffdbull), (uint64_t)(uint16_t)R(13));
    x2_ = XLDS((R(5)+0xffffffffffffffbfull), 16);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dcec4; }
    goto L_17dce96;
L_17dce96:
    x0_ = XLDS((R(5)+0xffffffffffffffcfull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    STS32((R(5)+0x7ull), 0x1000003ull);
    x0_ = XLDS((R(5)+0x1full), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    STS8((R(5)+0xcull), 0x1ull);
    STS64((R(5)+0xffffffffffffffffull), R(1));
    x1_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    goto L_17dcec8;
L_17dcec4:
    x1_ = XLDS((R(5)+0xffffffffffffffcfull), 16);
    goto L_17dcec8;
L_17dcec8:
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dcef1; }
    goto L_17dcece;
L_17dcece:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dceeb; }
    goto L_17dcee0;
L_17dcee0:
    XST((R(6)), x3_, 16);
    XST((R(6)+0x10ull), x2_, 16);
    XST((R(6)+0x20ull), x1_, 16);
    goto L_17dceeb;
L_17dceeb:
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcef8; }
    goto L_17dcef1;
L_17dcef1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17dcfe8;
L_17dcef8:
    STS64((R(4)+0xe0ull), R(7));
    R(7) = R(13);
    goto L_17dcf03;
L_17dcf03:
    R(1) = R(14);
    R(2) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_17dcfdd; }
    goto L_17dcf14;
L_17dcf14:
    R(0) = (R(7)+R(12));
    STS64((R(5)+0xfull), R(13));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x7full);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS32((R(5)+0x23ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xfull);
    STS64((R(5)+0x17ull), R(13));
    if (CC_A(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    STS64((R(5)+0x27ull), R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x7full), (uint64_t)(uint32_t)R(13));
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(7)+R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14208ull); R(4) -= 8; STS64(R(4), 0x17dcf55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcf6a; }
    goto L_17dcf59;
L_17dcf59:
    R(1) = (uint32_t)(LDS32((R(5)+0x7full)));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcfdd; }
    goto L_17dcf63;
L_17dcf63:
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17dcfdd; }
    goto L_17dcf68;
L_17dcf68:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x17dcf68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_17dcf03;
L_17dcf6a:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17dcf70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x_XORPS(&x2_, x2_);
    STS64((R(5)+0xffffffffffffffcfull), R(13));
    STS32((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint32_t)R(13));
    STS16((R(5)+0xffffffffffffffdbull), (uint64_t)(uint16_t)R(13));
    x0_ = XLDS((R(5)+0xffffffffffffffcfull), 16);
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffc7ull), R(13));
    x1_ = XLDS((R(5)+0xffffffffffffffbfull), 16);
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(13));
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    STS32((R(5)+0x7ull), 0x5000002ull);
    x0_ = XLDS((R(5)+0x1full), 8);
    memcpy(&x1_, &x0_, 8);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffffffull), 16);
    XSTS((R(5)+0xffffffffffffffbfull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffcfull), x0_, 16);
    STS8((R(5)+0xffffffffffffffdbull), 0x1ull);
    STS64((R(5)+0xffffffffffffffc7ull), R(1));
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dcfdd; }
    goto L_17dcfc4;
L_17dcfc4:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffd7ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dcfdd; }
    goto L_17dcfca;
L_17dcfca:
    x0_ = XLDS((R(5)+0xffffffffffffffbfull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffcfull), 16);
    XST((R(6)), x2_, 16);
    XST((R(6)+0x10ull), x0_, 16);
    XST((R(6)+0x20ull), x1_, 16);
    goto L_17dcfdd;
L_17dcfdd:
    R(0) = R(7);
    R(7) = LDS64((R(4)+0xe0ull));
    goto L_17dcfe8;
L_17dcfe8:
    R(11) = (R(4)+0xb0ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17dd010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17dd010:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(8);
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(6));
    R(3) = R(1);
    STS64((R(5)+0xfull), R(6));
    x_XORPS(&x3_, x3_);
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0x17ull), R(6));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(6));
    STS16((R(5)+0x23ull), (uint64_t)(uint16_t)R(6));
    x2_ = XLDS((R(5)+0x7ull), 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd08b; }
    goto L_17dd056;
L_17dd056:
    x0_ = XLDS((R(5)+0x17ull), 16);
    R(0) = 0x1f57308ull;
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(0));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dd08f;
L_17dd08b:
    x1_ = XLDS((R(5)+0x17ull), 16);
    goto L_17dd08f;
L_17dd08f:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd14d; }
    goto L_17dd099;
L_17dd099:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd0b9; }
    goto L_17dd0ab;
L_17dd0ab:
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x2_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17dd0b9;
L_17dd0b9:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd14d; }
    goto L_17dd0c3;
L_17dd0c3:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14308ull); R(4) -= 8; STS64(R(4), 0x17dd0cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd0e0; }
    goto L_17dd0d3;
L_17dd0d3:
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14318ull); R(4) -= 8; STS64(R(4), 0x17dd0dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd14d; }
    goto L_17dd0e0;
L_17dd0e0:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17dd0e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x_XORPS(&x2_, x2_);
    STS64((R(5)+0x17ull), R(6));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(6));
    STS16((R(5)+0x23ull), (uint64_t)(uint16_t)R(6));
    x0_ = XLDS((R(5)+0x17ull), 16);
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfull), R(6));
    x1_ = XLDS((R(5)+0x7ull), 16);
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(6));
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x5000002ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x1_, &x0_, 8);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x7ull), x1_, 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    STS8((R(5)+0x23ull), 0x1ull);
    STS64((R(5)+0xfull), R(1));
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd14d; }
    goto L_17dd135;
L_17dd135:
    { uint64_t a_ = LDS32((R(5)+0x1full)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd14d; }
    goto L_17dd13a;
L_17dd13a:
    x0_ = XLDS((R(5)+0x7ull), 16);
    x1_ = XLDS((R(5)+0x17ull), 16);
    XST((R(7)), x2_, 16);
    XST((R(7)+0x10ull), x0_, 16);
    XST((R(7)+0x20ull), x1_, 16);
    goto L_17dd14d;
L_17dd14d:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17dd170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17dd170:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(2);
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(3));
    x_XORPS(&x3_, x3_);
    STS64((R(5)+0xfull), R(3));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0x17ull), R(3));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(3));
    STS16((R(5)+0x23ull), (uint64_t)(uint16_t)R(3));
    x2_ = XLDS((R(5)+0x7ull), 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd1e3; }
    goto L_17dd1ae;
L_17dd1ae:
    x0_ = XLDS((R(5)+0x17ull), 16);
    R(0) = 0x1f57308ull;
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(0));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dd1e7;
L_17dd1e3:
    x1_ = XLDS((R(5)+0x17ull), 16);
    goto L_17dd1e7;
L_17dd1e7:
    { uint64_t a_ = LD32((R(2)+0x28ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd20e; }
    goto L_17dd1ec;
L_17dd1ec:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd209; }
    goto L_17dd1fe;
L_17dd1fe:
    XST((R(2)), x3_, 16);
    XST((R(2)+0x10ull), x2_, 16);
    XST((R(2)+0x20ull), x1_, 16);
    goto L_17dd209;
L_17dd209:
    { uint64_t a_ = LD32((R(2)+0x28ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd215; }
    goto L_17dd20e;
L_17dd20e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17dd29d;
L_17dd215:
    R(2) = (R(5)+0x67ull);
    STS64((R(5)+0x67ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14468ull); R(4) -= 8; STS64(R(4), 0x17dd223ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd296; }
    goto L_17dd227;
L_17dd227:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17dd22dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x_XORPS(&x2_, x2_);
    STS64((R(5)+0x17ull), R(3));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(3));
    STS16((R(5)+0x23ull), (uint64_t)(uint16_t)R(3));
    x0_ = XLDS((R(5)+0x17ull), 16);
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(3));
    STS64((R(5)+0xfull), R(3));
    x1_ = XLDS((R(5)+0x7ull), 16);
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(3));
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x5000002ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x1_, &x0_, 8);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x7ull), x1_, 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    STS8((R(5)+0x23ull), 0x1ull);
    STS64((R(5)+0xfull), R(1));
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd29a; }
    goto L_17dd27c;
L_17dd27c:
    { uint64_t a_ = LDS32((R(5)+0x1full)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd29a; }
    goto L_17dd281;
L_17dd281:
    x0_ = XLDS((R(5)+0x7ull), 16);
    x1_ = XLDS((R(5)+0x17ull), 16);
    XST((R(7)), x2_, 16);
    XST((R(7)+0x10ull), x0_, 16);
    XST((R(7)+0x20ull), x1_, 16);
    goto L_17dd29a;
L_17dd296:
    R(3) = LDS64((R(5)+0x67ull));
    goto L_17dd29a;
L_17dd29a:
    R(0) = R(3);
    goto L_17dd29d;
L_17dd29d:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17dd2c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17dd2c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(2);
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(7));
    x_XORPS(&x3_, x3_);
    STS64((R(5)+0xfull), R(7));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0x17ull), R(7));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(7));
    STS16((R(5)+0x23ull), (uint64_t)(uint16_t)R(7));
    x2_ = XLDS((R(5)+0x7ull), 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd333; }
    goto L_17dd2fe;
L_17dd2fe:
    x0_ = XLDS((R(5)+0x17ull), 16);
    R(0) = 0x1f57308ull;
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(0));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dd337;
L_17dd333:
    x1_ = XLDS((R(5)+0x17ull), 16);
    goto L_17dd337;
L_17dd337:
    { uint64_t a_ = LD32((R(2)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd3d9; }
    goto L_17dd340;
L_17dd340:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd35d; }
    goto L_17dd352;
L_17dd352:
    XST((R(2)), x3_, 16);
    XST((R(2)+0x10ull), x2_, 16);
    XST((R(2)+0x20ull), x1_, 16);
    goto L_17dd35d;
L_17dd35d:
    { uint64_t a_ = LD32((R(2)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd3d9; }
    goto L_17dd362;
L_17dd362:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14790ull); R(4) -= 8; STS64(R(4), 0x17dd368ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd3d9; }
    goto L_17dd36c;
L_17dd36c:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17dd372ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    x_XORPS(&x2_, x2_);
    STS64((R(5)+0x17ull), R(7));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(7));
    STS16((R(5)+0x23ull), (uint64_t)(uint16_t)R(7));
    x0_ = XLDS((R(5)+0x17ull), 16);
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xfull), R(7));
    x1_ = XLDS((R(5)+0x7ull), 16);
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x5000002ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x1_, &x0_, 8);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x7ull), x1_, 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    STS8((R(5)+0x23ull), 0x1ull);
    STS64((R(5)+0xfull), R(1));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd3d9; }
    goto L_17dd3c1;
L_17dd3c1:
    { uint64_t a_ = LDS32((R(5)+0x1full)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd3d9; }
    goto L_17dd3c6;
L_17dd3c6:
    x0_ = XLDS((R(5)+0x7ull), 16);
    x1_ = XLDS((R(5)+0x17ull), 16);
    XST((R(3)), x2_, 16);
    XST((R(3)+0x10ull), x0_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17dd3d9;
L_17dd3d9:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17dd3f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17dd3f0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(8);
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(6));
    x_XORPS(&x3_, x3_);
    STS64((R(5)+0xfull), R(6));
    R(8) = 0x1f57308ull;
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0x17ull), R(6));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(6));
    STS16((R(5)+0x23ull), (uint64_t)(uint16_t)R(6));
    x2_ = XLDS((R(5)+0x7ull), 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff9cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd463; }
    goto L_17dd435;
L_17dd435:
    x0_ = XLDS((R(5)+0x17ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(8));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dd467;
L_17dd463:
    x1_ = XLDS((R(5)+0x17ull), 16);
    goto L_17dd467;
L_17dd467:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd489; }
    goto L_17dd46c;
L_17dd46c:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd489; }
    goto L_17dd47e;
L_17dd47e:
    XST((R(3)), x3_, 16);
    XST((R(3)+0x10ull), x2_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17dd489;
L_17dd489:
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfull), R(6));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0x17ull), R(6));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(6));
    STS16((R(5)+0x23ull), (uint64_t)(uint16_t)R(6));
    x2_ = XLDS((R(5)+0x7ull), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd4d5; }
    goto L_17dd4a7;
L_17dd4a7:
    x0_ = XLDS((R(5)+0x17ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS32((R(5)+0x4full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    STS8((R(5)+0x54ull), 0x1ull);
    STS64((R(5)+0x47ull), R(8));
    x1_ = XLDS((R(5)+0x47ull), 16);
    goto L_17dd4d9;
L_17dd4d5:
    x1_ = XLDS((R(5)+0x17ull), 16);
    goto L_17dd4d9;
L_17dd4d9:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd500; }
    goto L_17dd4de;
L_17dd4de:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd4fb; }
    goto L_17dd4f0;
L_17dd4f0:
    XST((R(3)), x3_, 16);
    XST((R(3)+0x10ull), x2_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17dd4fb;
L_17dd4fb:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd507; }
    goto L_17dd500;
L_17dd500:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17dd5af;
L_17dd507:
    STS64((R(4)+0xb0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d147c0ull); R(4) -= 8; STS64(R(4), 0x17dd515ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd5a4; }
    goto L_17dd521;
L_17dd521:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17dd527ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(6));
    x_XORPS(&x2_, x2_);
    STS64((R(5)+0xfull), R(6));
    STS64((R(5)+0x17ull), R(6));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(6));
    STS16((R(5)+0x23ull), (uint64_t)(uint16_t)R(6));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(6));
    x0_ = XLDS((R(5)+0x17ull), 16);
    x1_ = XLDS((R(5)+0x7ull), 16);
    XSTS((R(5)+0x47ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 8);
    memcpy(&x1_, &x0_, 8);
    XSTS((R(5)+0x7ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd56e; }
    goto L_17dd55d;
L_17dd55d:
    STS32((R(5)+0x4full), 0x6000001ull);
    STS64((R(5)+0xfull), 0x7full);
    goto L_17dd57b;
L_17dd56e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xfull), R(0));
    STS32((R(5)+0x4full), 0xffffffffull);
    goto L_17dd57b;
L_17dd57b:
    x0_ = XLDS((R(5)+0x47ull), 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    STS8((R(5)+0x23ull), 0x1ull);
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd5a4; }
    goto L_17dd58c;
L_17dd58c:
    { uint64_t a_ = LDS32((R(5)+0x1full)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd5a4; }
    goto L_17dd591;
L_17dd591:
    x0_ = XLDS((R(5)+0x7ull), 16);
    x1_ = XLDS((R(5)+0x17ull), 16);
    XST((R(3)), x2_, 16);
    XST((R(3)+0x10ull), x0_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17dd5a4;
L_17dd5a4:
    R(0) = R(7);
    R(7) = LDS64((R(4)+0xb0ull));
    goto L_17dd5af;
L_17dd5af:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17dd5d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_17dd5d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(1)+0x10ull));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(14), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dd764; }
    goto L_17dd5ec;
L_17dd5ec:
    STS64((R(4)+0x48ull), R(6));
    R(6) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd75f; }
    goto L_17dd5fe;
L_17dd5fe:
    STS64((R(4)+0x40ull), R(5));
    STS64((R(4)+0x50ull), R(15));
    if (CC_AE(&F)) { goto L_17dd6f9; }
    goto L_17dd60e;
L_17dd60e:
    R(5) = 0x7ffffffffffffffeull;
    R(1) = R(2);
    R(0) = R(5);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dd773; }
    goto L_17dd62d;
L_17dd62d:
    R(1) = R(2);
    { uint64_t a_ = R(1), b_ = 0x7ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dd671; }
    goto L_17dd639;
L_17dd639:
    R(2) = R(6);
    R(0) = R(5);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dd671; }
    goto L_17dd64a;
L_17dd64a:
    R(0) = (R(2)+R(6));
    R(5) = R(1);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(5) = R(0);
    }
    R(0) = 0x7fffffffffffffffull;
    R(1) = (R(5)+0x1ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dd779; }
    goto L_17dd66f;
L_17dd66f:
    goto L_17dd67b;
L_17dd671:
    R(1) = 0x7fffffffffffffffull;
    goto L_17dd67b;
L_17dd67b:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17dd683ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_67a8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0x10ull), R(7));
    R(15) = R(0);
    ST64((R(3)+0x18ull), R(5));
    R(8) = (R(14)*2+0x2ull);
    R(1) = R(0);
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dd6e8; }
    goto L_17dd69f;
L_17dd69f:
    R(7) = LD64((R(3)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x17dd6aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (R(6)*2+0x2ull);
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dd6d7; }
    goto L_17dd6bb;
L_17dd6bb:
    R(1) = LD64((R(7)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(7)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dd76d; }
    goto L_17dd6d4;
L_17dd6d4:
    R(7) = R(1);
    goto L_17dd6d7;
L_17dd6d7:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17dd6dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)), R(15));
    ST64((R(3)+0x10ull), R(14));
    goto L_17dd755;
L_17dd6e8:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x17dd6f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)), R(15));
    ST64((R(3)+0x10ull), R(14));
    goto L_17dd755;
L_17dd6f9:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17dd755; }
    goto L_17dd6ff;
L_17dd6ff:
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dd755; }
    goto L_17dd705;
L_17dd705:
    R(7) = LD64((R(1)));
    R(8) = (R(14)*2+0x2ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x17dd718ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(3)+0x18ull));
    R(2) = (R(0)*2+0x2ull);
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dd745; }
    goto L_17dd72d;
L_17dd72d:
    R(1) = LD64((R(7)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(7)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dd76d; }
    goto L_17dd742;
L_17dd742:
    R(7) = R(1);
    goto L_17dd745;
L_17dd745:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17dd74dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0x18ull), 0x7ull);
    goto L_17dd755;
L_17dd755:
    R(5) = LDS64((R(4)+0x40ull));
    R(15) = LDS64((R(4)+0x50ull));
    goto L_17dd75f;
L_17dd75f:
    R(6) = LDS64((R(4)+0x48ull));
    goto L_17dd764;
L_17dd764:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_17dd76d:
    R(4) -= 8; STS64(R(4), 0x17dd772ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cc61f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x17dd772ull, "int3"); return;
L_17dd773:
    R(4) -= 8; STS64(R(4), 0x17dd778ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_7dde40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x17dd778ull, "int3"); return;
L_17dd779:
    R(4) -= 8; STS64(R(4), 0x17dd77eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_67a8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x17dd77eull, "int3"); return;
}

void F_17dd780(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_17dd780:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(1)+0x10ull));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(14), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dd8e1; }
    goto L_17dd79c;
L_17dd79c:
    STS64((R(4)+0x48ull), R(6));
    R(6) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dd8dc; }
    goto L_17dd7ae;
L_17dd7ae:
    STS64((R(4)+0x40ull), R(5));
    STS64((R(4)+0x50ull), R(15));
    if (CC_AE(&F)) { goto L_17dd87f; }
    goto L_17dd7be;
L_17dd7be:
    R(5) = 0x7fffffffffffffffull;
    R(1) = R(2);
    R(0) = R(5);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dd8f0; }
    goto L_17dd7dd;
L_17dd7dd:
    R(1) = R(2);
    { uint64_t a_ = R(1), b_ = 0xfull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dd808; }
    goto L_17dd7e9;
L_17dd7e9:
    R(2) = R(6);
    R(0) = R(5);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dd808; }
    goto L_17dd7fa;
L_17dd7fa:
    R(0) = (R(2)+R(6));
    R(5) = R(1);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(5) = R(0);
    }
    goto L_17dd808;
L_17dd808:
    R(1) = (R(5)+0x1ull);
    R(4) -= 8; STS64(R(4), 0x17dd811ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_67a8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0x10ull), R(7));
    R(15) = R(0);
    ST64((R(3)+0x18ull), R(5));
    R(8) = (R(14)+0x1ull);
    R(1) = R(0);
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dd86e; }
    goto L_17dd829;
L_17dd829:
    R(7) = LD64((R(3)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x17dd834ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (R(6)+0x1ull);
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dd85d; }
    goto L_17dd841;
L_17dd841:
    R(1) = LD64((R(7)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(7)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dd8ea; }
    goto L_17dd85a;
L_17dd85a:
    R(7) = R(1);
    goto L_17dd85d;
L_17dd85d:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17dd865ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)), R(15));
    ST64((R(3)+0x10ull), R(14));
    goto L_17dd8d2;
L_17dd86e:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x17dd876ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)), R(15));
    ST64((R(3)+0x10ull), R(14));
    goto L_17dd8d2;
L_17dd87f:
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17dd8d2; }
    goto L_17dd885;
L_17dd885:
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dd8d2; }
    goto L_17dd88b;
L_17dd88b:
    R(7) = LD64((R(1)));
    R(8) = (R(14)+0x1ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x17dd89aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dd8c2; }
    goto L_17dd8aa;
L_17dd8aa:
    R(1) = LD64((R(7)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(7)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dd8ea; }
    goto L_17dd8bf;
L_17dd8bf:
    R(7) = R(1);
    goto L_17dd8c2;
L_17dd8c2:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17dd8caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0x18ull), 0xfull);
    goto L_17dd8d2;
L_17dd8d2:
    R(5) = LDS64((R(4)+0x40ull));
    R(15) = LDS64((R(4)+0x50ull));
    goto L_17dd8dc;
L_17dd8dc:
    R(6) = LDS64((R(4)+0x48ull));
    goto L_17dd8e1;
L_17dd8e1:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_17dd8ea:
    R(4) -= 8; STS64(R(4), 0x17dd8efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cc61f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x17dd8efull, "int3"); return;
L_17dd8f0:
    R(4) -= 8; STS64(R(4), 0x17dd8f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_7dde40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x17dd8f5ull, "int3"); return;
}

void F_17dd900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_17dd900:
    R(11) = R(2);
    R(10) = R(1);
    goto L_17dd910;
L_17dd910:
    R(8) = (uint32_t)(LD32((R(10)+0x40ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    rt_div_ip = 0x17dd919ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(10)+0x18ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(10)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD32((R(9)+0x38ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dd971; }
    goto L_17dd937;
L_17dd937:
    goto L_17dd940;
L_17dd940:
    R(1) = (uint32_t)((R(8)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(10)+0x40ull), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_17dd97e; }
    goto L_17dd951;
L_17dd951:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_div_ip = 0x17dd956ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(10)+0x18ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(10)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD32((R(9)+0x38ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17dd96full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17dd940; }
    goto L_17dd971;
L_17dd971:
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17dd979ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17dd910; }
    goto L_17dd97b;
L_17dd97b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
L_17dd97e:
    x0_ = XLD((R(9)), 16);
    XST((R(11)), x0_, 16);
    x1_ = XLD((R(9)+0x10ull), 16);
    XST((R(11)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x20ull), 16);
    XST((R(11)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 8);
    XST((R(11)+0x30ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(9)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_17dd9c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_17dd9c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(0) = (uint32_t)(0x2ull);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)(0x40ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x17dd9f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_4ffd70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(7)+0x8ull), R(0));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST64((R(7)+0x10ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x20ull), R(6));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+0x80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dda36; }
    goto L_17dda0e;
L_17dda0e:
    R(1) = LD64((R(7)+0x8ull));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x78ull), (uint64_t)(uint32_t)R(1));
    ST32((R(7)+0x80ull), 0x1ull);
    goto L_17dda59;
L_17dda36:
    R(8) = R(0);
    goto L_17dda40;
L_17dda40:
    R(1) = LD64((R(7)+0x8ull));
    R(8) = (R(8)+0x40ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(8)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x17dda57ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_17dda40; }
    goto L_17dda59;
L_17dda59:
    { uint64_t lk_ = (R(4)), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, b_ = 0x0ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(7);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_17dda80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_17dda80:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(3) = R(9);
    R(9) = (uint32_t)(LD32(0x213e4acull));
    R(12) = R(1);
    R(1) = (uint32_t)(0x10ull);
    R(15) = R(8);
    R(6) = R(2);
    R(9) = LD64((R(0)+R(9)*8));
    R(0) = (uint32_t)(LD32((R(1)+R(9))));
    { uint64_t a_ = LD32(0x21d0650ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17ddbf0; }
    goto L_17ddac3;
L_17ddac3:
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17ddbda; }
    goto L_17ddacc;
L_17ddacc:
    STS64((R(4)+0x40ull), R(5));
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x50ull), R(14));
    goto L_17ddae0;
L_17ddae0:
    R(0) = (uint32_t)(LD16((R(6))));
    { uint64_t a_ = R(6), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint32_t)((R(0)+0xffffffffffff2800ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17ddb23; }
    goto L_17ddaf5;
L_17ddaf5:
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17ddb1b; }
    goto L_17ddafa;
L_17ddafa:
    R(2) = (uint32_t)(LD16((R(6))));
    { uint64_t a_ = R(6), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint32_t)((R(2)+0xffffffffffff2400ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17ddb1b; }
    goto L_17ddb0f;
L_17ddb0f:
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfca02400ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_17ddb36;
L_17ddb1b:
    R(0) = (uint32_t)(LD32(0x21d05c4ull));
    goto L_17ddb36;
L_17ddb23:
    R(1) = (uint32_t)((R(0)+0xffffffffffff2400ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(0) = (uint32_t)(LD32(0x21d05c4ull));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_17ddb36;
L_17ddb36:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17ddbb7; }
    goto L_17ddb3d;
L_17ddb3d:
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x800ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17ddb66; }
    goto L_17ddb53;
L_17ddb53:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0xc0ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(4) -= 8; STS64(R(4), 0x17ddb60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_b3b450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x80ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_17ddbb3;
L_17ddb66:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0xcull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x80ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x80ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x10000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17ddb86; }
    goto L_17ddb80;
L_17ddb80:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0xe0ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_17ddb9e;
L_17ddb86:
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xf0ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x17ddb93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_b3b450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x80ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_17ddb9e;
L_17ddb9e:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(4) -= 8; STS64(R(4), 0x17ddba7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_b3b450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17ddbb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_b3b450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_17ddbb3;
L_17ddbb3:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(5));
    goto L_17ddbb7;
L_17ddbb7:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17ddbc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_b3b450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17ddbc5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17ddae0; }
    goto L_17ddbcb;
L_17ddbcb:
    R(14) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x40ull));
    goto L_17ddbda;
L_17ddbda:
    ST64((R(12)), R(3));
    R(0) = R(12);
    R(3) = LDS64((R(4)+0x58ull));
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_17ddbf0:
    R(1) = 0x21d0650ull;
    R(4) -= 8; STS64(R(4), 0x17ddbfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32(0x21d0650ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17ddc03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17ddac3; }
    goto L_17ddc09;
L_17ddc09:
    R(1) = 0x21d0650ull;
    ST32(0x21d05c4ull, 0xfffdull);
    R(4) -= 8; STS64(R(4), 0x17ddc1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17ddc1full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17ddac3;
}

void F_17ddc30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_17ddc30:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x10ull));
    R(15) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(5) = LD64((R(1)+0x18ull));
    R(3) = R(1);
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17ddc7c; }
    goto L_17ddc51;
L_17ddc51:
    R(0) = (R(6)+0x1ull);
    ST64((R(1)+0x10ull), R(0));
    { uint64_t a_ = R(5), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17ddc62; }
    goto L_17ddc5f;
L_17ddc5f:
    R(3) = LD64((R(1)));
    goto L_17ddc62;
L_17ddc62:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(3)+R(6)*2), (uint64_t)(uint16_t)R(15));
    ST16((R(3)+R(6)*2+0x2ull), (uint64_t)(uint16_t)R(0));
    R(3) = LDS64((R(4)+0x58ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_17ddc7c:
    STS64((R(4)+0x40ull), R(7));
    R(7) = 0x7ffffffffffffffeull;
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17ddd99; }
    goto L_17ddc9b;
L_17ddc9b:
    STS64((R(4)+0x48ull), R(12));
    R(12) = (R(6)+0x1ull);
    R(1) = R(12);
    { uint64_t a_ = R(1), b_ = 0x7ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17ddce8; }
    goto L_17ddcb0;
L_17ddcb0:
    R(2) = R(5);
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17ddce8; }
    goto L_17ddcc1;
L_17ddcc1:
    R(0) = (R(2)+R(5));
    R(7) = R(1);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = R(0);
    }
    R(0) = 0x7fffffffffffffffull;
    R(1) = (R(7)+0x1ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17ddd9f; }
    goto L_17ddce6;
L_17ddce6:
    goto L_17ddcf2;
L_17ddce8:
    R(1) = 0x7fffffffffffffffull;
    goto L_17ddcf2;
L_17ddcf2:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x50ull), R(14));
    R(4) -= 8; STS64(R(4), 0x17ddcffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_67a8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(3)+0x10ull), R(12));
    ST64((R(3)+0x18ull), R(7));
    R(14) = R(0);
    R(8) = R(6);
    R(1) = R(0);
    { uint64_t a_ = R(5), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17ddd64; }
    goto L_17ddd19;
L_17ddd19:
    R(7) = LD64((R(3)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x17ddd24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(6)+R(14)), (uint64_t)(uint16_t)R(15));
    R(2) = (R(5)*2+0x2ull);
    ST16((R(6)+R(14)+0x2ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1000ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17ddd5a; }
    goto L_17ddd42;
L_17ddd42:
    R(1) = LD64((R(7)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(2), b_ = 0x27ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(7)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17ddda5; }
    goto L_17ddd57;
L_17ddd57:
    R(7) = R(1);
    goto L_17ddd5a;
L_17ddd5a:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17ddd62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_17ddd79;
L_17ddd64:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x17ddd6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(6)+R(14)), (uint64_t)(uint16_t)R(15));
    ST16((R(6)+R(14)+0x2ull), (uint64_t)(uint16_t)R(0));
    goto L_17ddd79;
L_17ddd79:
    R(12) = LDS64((R(4)+0x48ull));
    R(7) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(14));
    R(14) = LDS64((R(4)+0x50ull));
    R(3) = LDS64((R(4)+0x58ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_17ddd99:
    R(4) -= 8; STS64(R(4), 0x17ddd9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_7dde40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x17ddd9eull, "int3"); return;
L_17ddd9f:
    R(4) -= 8; STS64(R(4), 0x17ddda4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_67a8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x17ddda4ull, "int3"); return;
L_17ddda5:
    R(4) -= 8; STS64(R(4), 0x17dddaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cc61f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x17dddaaull, "int3"); return;
}

void F_17dddb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_17dddb0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(3) = LD64((R(1)));
    R(6) = R(8);
    R(10) = R(2);
    R(9) = R(1);
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dddd3; }
    goto L_17dddc7;
L_17dddc7:
    R(0) = (uint32_t)(0x1ull);
    R(3) = LDS64((R(4)+0x18ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_17dddd3:
    R(8) = (uint32_t)(LD8((R(3))));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17dddec; }
    goto L_17ddde2;
L_17ddde2:
    R(1) = (uint32_t)(0x1ull);
    goto L_17ddf71;
L_17dddec:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xe0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xc0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dde48; }
    goto L_17dddf6;
L_17dddf6:
    R(0) = (R(3)+0x1ull);
    ST64((R(1)), R(0));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dde13; }
    goto L_17dde02;
L_17dde02:
    R(1) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0x2ull);
    goto L_17ddf5a;
L_17dde13:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(0)))));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xc0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dde30; }
    goto L_17dde1f;
L_17dde1f:
    R(1) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0x2ull);
    goto L_17ddf5a;
L_17dde30:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0x2ull);
    goto L_17ddf71;
L_17dde48:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xf0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xe0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17ddec8; }
    goto L_17dde52;
L_17dde52:
    R(11) = (R(3)+0x1ull);
    R(2) = (uint32_t)(0x3ull);
    ST64((R(1)), R(11));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dde6f; }
    goto L_17dde65;
L_17dde65:
    R(2) = (uint32_t)((R(7)+0xfffffffffffffffeull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_17ddf5a;
L_17dde6f:
    R(1) = (uint32_t)(LD8((R(11))));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xc0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17ddeb6; }
    goto L_17dde7c;
L_17dde7c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0xcull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    ST64((R(9)), R(11));
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17ddea7; }
    goto L_17dde98;
L_17dde98:
    R(1) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    goto L_17ddf5a;
L_17ddea7:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(11)))));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xc0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17ddebe; }
    goto L_17ddeb4;
L_17ddeb4:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_17ddeb6;
L_17ddeb6:
    R(1) = R(7);
    goto L_17ddf5a;
L_17ddebe:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    goto L_17ddf6b;
L_17ddec8:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xf8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xf0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17ddff5; }
    goto L_17dded6;
L_17dded6:
    R(2) = (R(3)+0x1ull);
    ST64((R(1)), R(2));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17ddee9; }
    goto L_17ddee2;
L_17ddee2:
    R(1) = (uint32_t)(0x1ull);
    goto L_17ddf53;
L_17ddee9:
    R(1) = (uint32_t)(LD8((R(2))));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xc0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17ddf4e; }
    goto L_17ddef5;
L_17ddef5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xcull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    ST64((R(9)), R(2));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17ddf18; }
    goto L_17ddf11;
L_17ddf11:
    R(1) = (uint32_t)(0x1ull);
    goto L_17ddf53;
L_17ddf18:
    R(1) = (uint32_t)(LD8((R(2))));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xc0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17ddf4e; }
    goto L_17ddf24;
L_17ddf24:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (R(2)+0x1ull);
    ST64((R(9)), R(0));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17ddf42; }
    goto L_17ddf3b;
L_17ddf3b:
    R(1) = (uint32_t)(0x1ull);
    goto L_17ddf53;
L_17ddf42:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(0)))));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xc0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17ddf64; }
    goto L_17ddf4e;
L_17ddf4e:
    R(1) = (uint32_t)(0x3ull);
    goto L_17ddf53;
L_17ddf53:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0x4ull);
    goto L_17ddf5a;
L_17ddf5a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17ddfe4; }
    goto L_17ddf62;
L_17ddf62:
    goto L_17ddf71;
L_17ddf64:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0x4ull);
    goto L_17ddf6b;
L_17ddf6b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_17ddf71;
L_17ddf71:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x10ffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17ddfdf; }
    goto L_17ddf7a;
L_17ddf7a:
    R(0) = (uint32_t)((R(8)+0xffffffffffff2800ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17ddfdf; }
    goto L_17ddf88;
L_17ddf88:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17ddf97; }
    goto L_17ddf91;
L_17ddf91:
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_17ddfb3;
L_17ddf97:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x800ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17ddfa6; }
    goto L_17ddfa0;
L_17ddfa0:
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_17ddfb3;
L_17ddfa6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x10000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17ddfcb; }
    goto L_17ddfaf;
L_17ddfaf:
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_17ddfb3;
L_17ddfb3:
    if (CC_E(&F)) { goto L_17ddfcb; }
    goto L_17ddfb5;
L_17ddfb5:
    R(7) = LDS64((R(4)+0x10ull));
    R(2) = (uint32_t)(0x4ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(9)), R(3));
    R(3) = LDS64((R(4)+0x18ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_17ddfcb:
    { uint64_t a_ = LD64((R(9))), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(9)), r_);
    }
    R(7) = LDS64((R(4)+0x10ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)), (uint64_t)(uint32_t)R(8));
    R(3) = LDS64((R(4)+0x18ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_17ddfdf:
    R(2) = (uint32_t)(0x5ull);
    goto L_17ddfe4;
L_17ddfe4:
    R(7) = LDS64((R(4)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(9)), R(3));
    R(3) = LDS64((R(4)+0x18ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_17ddff5:
    R(7) = LDS64((R(4)+0x10ull));
    R(0) = (uint32_t)(0x2ull);
    R(3) = LDS64((R(4)+0x18ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_17de010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_17de010:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)(LD32(0x213e4acull));
    R(2) = (uint32_t)(0x10ull);
    R(1) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    { uint64_t a_ = LD32(0x21d0eb0ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17de043; }
    goto L_17de037;
L_17de037:
    R(0) = 0x21d0660ull;
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_17de043:
    R(1) = 0x21d0eb0ull;
    R(4) -= 8; STS64(R(4), 0x17de04full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = LD32(0x21d0eb0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; rt_loop_tick(c, 0x17de056ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  } goto L_17de037; }
    goto L_17de058;
L_17de058:
    R(1) = 0x21d0e68ull;
    ST64(0x21d0e60ull, 0x1ull);
    R(4) -= 8; STS64(R(4), 0x17de06full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_806d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x1d13290ull;
    R(4) -= 8; STS64(R(4), 0x17de07bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_1c976e8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x21d0eb0ull;
    R(4) -= 8; STS64(R(4), 0x17de087ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = 0x21d0660ull;
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_17de0a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_17de0a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(2))));
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17de1a0; }
    goto L_17de0c0;
L_17de0c0:
    if (CC_E(&F)) { goto L_17de194; }
    goto L_17de0c6;
L_17de0c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17de104; }
    goto L_17de0cf;
L_17de0cf:
    if (CC_E(&F)) { goto L_17de0f8; }
    goto L_17de0d1;
L_17de0d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de0ec; }
    goto L_17de0d7;
L_17de0d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de2b9; }
    goto L_17de0e0;
L_17de0e0:
    R(8) = 0x1ee4a18ull;
    goto L_17de2ad;
L_17de0ec:
    R(8) = 0x1f57150ull;
    goto L_17de2ad;
L_17de0f8:
    R(8) = 0x1ecb730ull;
    goto L_17de2ad;
L_17de104:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1000001ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17de2b9; }
    goto L_17de115;
L_17de115:
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0x132e2dcull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x17de12bull: goto L_17de12b;
    case 0x17de13aull: goto L_17de13a;
    case 0x17de149ull: goto L_17de149;
    case 0x17de158ull: goto L_17de158;
    case 0x17de167ull: goto L_17de167;
    case 0x17de176ull: goto L_17de176;
    case 0x17de185ull: goto L_17de185;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_17de12b:
    R(8) = 0x1f571b0ull;
    R(1) = R(3);
    goto L_17de2ad;
L_17de13a:
    R(8) = 0x1f57168ull;
    R(1) = R(3);
    goto L_17de2ad;
L_17de149:
    R(8) = 0x1f57180ull;
    R(1) = R(3);
    goto L_17de2ad;
L_17de158:
    R(8) = 0x1f571e8ull;
    R(1) = R(3);
    goto L_17de2ad;
L_17de167:
    R(8) = 0x1f57200ull;
    R(1) = R(3);
    goto L_17de2ad;
L_17de176:
    R(8) = 0x1f571c8ull;
    R(1) = R(3);
    goto L_17de2ad;
L_17de185:
    R(8) = 0x1f571d8ull;
    R(1) = R(3);
    goto L_17de2ad;
L_17de194:
    R(8) = 0x1f570d0ull;
    goto L_17de2ad;
L_17de1a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4000003ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17de247; }
    goto L_17de1ad;
L_17de1ad:
    if (CC_E(&F)) { goto L_17de23e; }
    goto L_17de1b3;
L_17de1b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17de207; }
    goto L_17de1bc;
L_17de1bc:
    if (CC_E(&F)) { goto L_17de1fb; }
    goto L_17de1be;
L_17de1be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2000001ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17de1ef; }
    goto L_17de1c7;
L_17de1c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17de1e3; }
    goto L_17de1cd;
L_17de1cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de2b9; }
    goto L_17de1d7;
L_17de1d7:
    R(8) = 0x1f570b8ull;
    goto L_17de2ad;
L_17de1e3:
    R(8) = 0x1f570a0ull;
    goto L_17de2ad;
L_17de1ef:
    R(8) = 0x1f570e8ull;
    goto L_17de2ad;
L_17de1fb:
    R(8) = 0x1f57130ull;
    goto L_17de2ad;
L_17de207:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17de235; }
    goto L_17de210;
L_17de210:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17de22c; }
    goto L_17de216;
L_17de216:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de2b9; }
    goto L_17de220;
L_17de220:
    R(8) = 0x1f57250ull;
    goto L_17de2ad;
L_17de22c:
    R(8) = 0x1f57120ull;
    goto L_17de2ad;
L_17de235:
    R(8) = 0x1f57100ull;
    goto L_17de2ad;
L_17de23e:
    R(8) = 0x1f57268ull;
    goto L_17de2ad;
L_17de247:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x5000002ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17de28e; }
    goto L_17de250;
L_17de250:
    if (CC_E(&F)) { goto L_17de285; }
    goto L_17de252;
L_17de252:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4000004ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17de27c; }
    goto L_17de25b;
L_17de25b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17de273; }
    goto L_17de264;
L_17de264:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de2b9; }
    goto L_17de26a;
L_17de26a:
    R(8) = 0x1f57230ull;
    goto L_17de2ad;
L_17de273:
    R(8) = 0x1f57218ull;
    goto L_17de2ad;
L_17de27c:
    R(8) = 0x1ee3580ull;
    goto L_17de2ad;
L_17de285:
    R(8) = 0x1f572c0ull;
    goto L_17de2ad;
L_17de28e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x6000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17de2a6; }
    goto L_17de297;
L_17de297:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de2b9; }
    goto L_17de29d;
L_17de29d:
    R(8) = 0x1f57288ull;
    goto L_17de2ad;
L_17de2a6:
    R(8) = 0x1f572d8ull;
    goto L_17de2ad;
L_17de2ad:
    R(2) = 0x1d9261cull;
    R(4) -= 8; STS64(R(4), 0x17de2b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_17d6380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_17de2b9;
L_17de2b9:
    R(8) = (uint32_t)(LD32((R(7))));
    R(2) = 0x1f572b0ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17de2cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_17d6380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_17de300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_17de300:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(3) = R(1);
    goto L_17de320;
L_17de320:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xc0000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(3)), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x17de338ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_17de320; }
    goto L_17de33a;
L_17de33a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de366; }
    goto L_17de33e;
L_17de33e:
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de366; }
    goto L_17de346;
L_17de346:
    R(1) = LD64((R(3)+0x8ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0xffffffffull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14780ull); R(4) -= 8; STS64(R(4), 0x17de358ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de363; }
    goto L_17de35d;
L_17de35d:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17de363ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_17de363;
L_17de363:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_17de366;
L_17de366:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de3a2; }
    goto L_17de36a;
L_17de36a:
    R(1) = LD64((R(3)));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(7));
    goto L_17de371;
L_17de371:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(2) = LDS64((R(4)+0x30ull));
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(3)), e_, R(2)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_E(&F)) { goto L_17de38f; }
    goto L_17de38a;
L_17de38a:
    R(1) = R(0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x17de38dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_17de371;
L_17de38f:
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17de3a2; }
    goto L_17de397;
L_17de397:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x17de3a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_17dc8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_17de3a2;
L_17de3a2:
    R(3) = LDS64((R(4)+0x38ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_17de3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_17de3c0:
    R(0) = R(4);
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = R(9);
    R(15) = R(8);
    R(14) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de6a6; }
    goto L_17de3e1;
L_17de3e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17de65f; }
    goto L_17de3ea;
L_17de3ea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de6a6; }
    goto L_17de3f3;
L_17de3f3:
    { uint64_t a_ = LD64((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    if (CC_NE(&F)) { goto L_17de4cf; }
    goto L_17de409;
L_17de409:
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = 0xffff0000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de4cf; }
    goto L_17de416;
L_17de416:
    R(8) = (uint32_t)(LD8((R(2)+0x6ull)));
    R(10) = (uint32_t)(LD8((R(2)+0x8ull)));
    R(11) = (uint32_t)(LD8((R(2)+0xfull)));
    R(3) = (uint32_t)(LD8((R(2)+0xeull)));
    R(7) = (uint32_t)(LD8((R(2)+0xdull)));
    R(6) = (uint32_t)(LD8((R(2)+0xcull)));
    R(1) = (uint32_t)(LD8((R(14)+0x2ull)));
    R(9) = (uint32_t)(LD8((R(14))));
    ST64((R(0)+0x10ull), R(5));
    R(0) = (uint32_t)(LD8((R(2)+0xbull)));
    R(5) = (uint32_t)(LD8((R(2)+0xaull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(0) = (uint32_t)(LD8((R(2)+0x9ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(5));
    R(0) = (uint32_t)(LD8((R(2)+0x7ull)));
    R(2) = (uint32_t)(LD8((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(14)+0x5ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(8));
    R(8) = 0x1f57350ull;
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)(LD8((R(14)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD8((R(14)+0x1ull)));
    R(2) = (uint32_t)(0x64ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x17de4c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(5) = LDS64((R(4)+0x108ull));
    goto L_17de57b;
L_17de4cf:
    R(0) = (uint32_t)(LD8((R(2)+0xfull)));
    R(8) = (uint32_t)(LD8((R(2)+0x6ull)));
    R(7) = (uint32_t)(LD8((R(2)+0xeull)));
    R(3) = (uint32_t)(LD8((R(2)+0xcull)));
    R(11) = (uint32_t)(LD8((R(2)+0xaull)));
    R(10) = (uint32_t)(LD8((R(2)+0x8ull)));
    R(1) = (uint32_t)(LD8((R(14)+0x2ull)));
    R(9) = (uint32_t)(LD8((R(14))));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(0) = (uint32_t)(LD8((R(2)+0xdull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD8((R(2)+0xbull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(0) = (uint32_t)(LD8((R(2)+0x9ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD8((R(2)+0x7ull)));
    R(2) = (uint32_t)(LD8((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(14)+0x5ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(8));
    R(8) = 0x1f57338ull;
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)(LD8((R(14)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD8((R(14)+0x1ull)));
    R(2) = (uint32_t)(0x64ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x17de57bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_17de57b;
L_17de57b:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = (uint32_t)((R(6)+0x2ull));
    { uint64_t a_ = LDS8((R(4)+0x70ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de5f5; }
    goto L_17de589;
L_17de589:
    goto L_17de590;
L_17de590:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de59c; }
    goto L_17de595;
L_17de595:
    { uint64_t a_ = LD8((R(4)+R(3)+0x70ull)), b_ = 0x3aull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de5bb; }
    goto L_17de59c;
L_17de59c:
    R(1) = (R(4)+0x70ull);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = 0x1f57334ull;
    R(4) -= 8; STS64(R(4), 0x17de5b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cd7bc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17de5bb; }
    goto L_17de5b5;
L_17de5b5:
    R(6) = R(3);
    R(7) = R(0);
    goto L_17de5bb;
L_17de5bb:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(4)+R(3)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17de5c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17de590; }
    goto L_17de5c5;
L_17de5c5:
    { uint64_t a_ = R(7), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17de5f5; }
    goto L_17de5cb;
L_17de5cb:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST16((R(4)+R(6)+0x70ull), 0x3a3aull);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(7)+R(6));
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x72ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(3)+0x1ull);
    R(4) -= 8; STS64(R(4), 0x17de5f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_17de5f5;
L_17de5f5:
    R(7) = LDS64((R(4)+0x118ull));
    R(1) = (R(4)+0x70ull);
    R(6) = LDS64((R(4)+0x110ull));
    R(0) = 0xffffffffffffffffull;
    R(3) = LDS64((R(4)+0x100ull));
    goto L_17de620;
L_17de620:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17de627ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17de620; }
    goto L_17de629;
L_17de629:
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17de6a6; }
    goto L_17de62e;
L_17de62e:
    R(0) = (R(4)+0x70ull);
    R(2) = R(15);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(4)+0x70ull);
    goto L_17de640;
L_17de640:
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (R(1)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17de64cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17de640; }
    goto L_17de64e;
L_17de64e:
    R(0) = R(15);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_17de65f:
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(8) = 0x1f57328ull;
    R(0) = (uint32_t)(LD8((R(2)+0x3ull)));
    R(2) = (uint32_t)(LD8((R(2)+0x1ull)));
    R(9) = (uint32_t)(LD8((R(14))));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(15);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0x17de68dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_81daa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17de6a6; }
    goto L_17de695;
L_17de695:
    R(0) = R(15);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_17de6a6:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_17de6c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_17de6c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = R(8);
    R(3) = R(2);
    R(9) = (uint32_t)(0xffffffffull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de796; }
    goto L_17de6f9;
L_17de6f9:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_17de700;
L_17de700:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(7) = R(12);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_17de710;
L_17de710:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(7)+R(3)))));
    R(4) -= 8; STS64(R(4), 0x17de719ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cd73d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de735; }
    goto L_17de71d;
L_17de71d:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(7)+R(3)))));
    R(6) = (uint32_t)((R(6)+R(6)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((R(6)+0xffffffffffffffe8ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(6) = (uint32_t)((R(0)+R(6)*2));
    { uint64_t a_ = R(7), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17de733ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17de710; }
    goto L_17de735;
L_17de735:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de9a2; }
    goto L_17de73d;
L_17de73d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17de74b; }
    goto L_17de742;
L_17de742:
    { uint64_t a_ = LD8((R(3))), b_ = 0x30ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de9a2; }
    goto L_17de74b;
L_17de74b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17de9a2; }
    goto L_17de757;
L_17de757:
    ST8((R(14)+R(15)), (uint64_t)(uint8_t)R(6));
    R(0) = (uint32_t)(LD8((R(7)+R(3))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de769; }
    goto L_17de763;
L_17de763:
    { uint64_t a_ = R(14), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de78c; }
    goto L_17de769;
L_17de769:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2eull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de9a2; }
    goto L_17de771;
L_17de771:
    R(0) = (uint32_t)((R(5)+0x1ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17de781ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17de700; }
    goto L_17de787;
L_17de787:
    goto L_17de9a2;
L_17de78c:
    R(0) = (uint32_t)(0x1ull);
    goto L_17de9a4;
L_17de796:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de7a3; }
    goto L_17de79b;
L_17de79b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_17de9a4;
L_17de7a3:
    { uint64_t a_ = LD8((R(2))), b_ = 0x3aull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de7b4; }
    goto L_17de7a8;
L_17de7a8:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD8((R(3))), b_ = 0x3aull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de9a2; }
    goto L_17de7b4;
L_17de7b4:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_17de7b7;
L_17de7b7:
    { uint64_t a_ = LD8((R(3))), b_ = 0x3aull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de7e8; }
    goto L_17de7bc;
L_17de7bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_17de7e8; }
    goto L_17de7c1;
L_17de7c1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST16((R(4)+R(0)*2+0x20ull), (uint64_t)(uint16_t)R(12));
    { uint64_t a_ = LD8((R(3))), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de88a; }
    goto L_17de7db;
L_17de7db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de9a2; }
    goto L_17de7e4;
L_17de7e4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17de7e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17de7b7;
L_17de7e8:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(7) = R(12);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_17de7f1;
L_17de7f1:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(7)+R(3)))));
    R(1) = (uint32_t)((R(0)+0xffffffffffffffd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17de802; }
    goto L_17de7fd;
L_17de7fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffd0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_17de810;
L_17de802:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0xffffffffffffff9full));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17de825; }
    goto L_17de80d;
L_17de80d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffa9ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_17de810;
L_17de810:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_17de825; }
    goto L_17de814;
L_17de814:
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17de823ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17de7f1; }
    goto L_17de825;
L_17de825:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de9a2; }
    goto L_17de82e;
L_17de82e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST16((R(4)+R(0)*2+0x20ull), (uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(LD8((R(7)+R(3))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de85e; }
    goto L_17de840;
L_17de840:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de9a2; }
    goto L_17de849;
L_17de849:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3aull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de868; }
    goto L_17de84d;
L_17de84d:
    R(0) = (uint32_t)((R(8)+0x1ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17de859ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17de7b7;
L_17de85e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_17de88f; }
    goto L_17de863;
L_17de863:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17de8e0; }
    goto L_17de868;
L_17de868:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD8((R(0)+R(3))), b_ = 0x2eull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17de9a2; }
    goto L_17de875;
L_17de875:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17de883; }
    goto L_17de87a;
L_17de87a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_17de9a2; }
    goto L_17de883;
L_17de883:
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_17de88a;
L_17de88a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_17de8e0; }
    goto L_17de88f;
L_17de88f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(7) = (R(4)+0x20ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (R(7)+R(1)*2);
    R(2) = R(7);
    R(0) = (uint32_t)((R(0)*2+0x2ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(4)+0x2eull);
    R(1) = (R(0)+R(1)*2);
    R(4) -= 8; STS64(R(4), 0x17de8c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0x7ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17de8e0; }
    goto L_17de8cc;
L_17de8cc:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(12));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_stos(c, 2, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
    goto L_17de8e0;
L_17de8e0:
    R(1) = (uint32_t)(LDS16((R(4)+0x20ull)));
    R(8) = (R(15)+0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(15)), (uint64_t)(uint8_t)R(0));
    ST8((R(8)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS16((R(4)+0x22ull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(8)+0x1ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x2ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS16((R(4)+0x24ull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(8)+0x3ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x4ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS16((R(4)+0x26ull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(8)+0x5ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x6ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS16((R(4)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(8)+0x7ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x8ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS16((R(4)+0x2aull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(8)+0x9ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0xaull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(8), b_ = 0xbull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LDS16((R(4)+0x2cull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(8)), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS16((R(4)+0x2eull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(8)+0x2ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x3ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17de987ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17de78c; }
    goto L_17de98d;
L_17de98d:
    R(2) = R(3);
    R(1) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x17de99aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_17de6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17de99cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17de78c; }
    goto L_17de9a2;
L_17de9a2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17de9a4;
L_17de9a4:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x68ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_17de9d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17de9d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc1ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = 0x1f57308ull;
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(15));
    R(6) = (uint32_t)((uint64_t)(uint16_t)R(9));
    STS64((R(5)+0xffffffffffffffefull), R(15));
    R(9) = R(8);
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(15));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xfffffffffffffff7ull), R(15));
    R(7) = R(1);
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(15));
    x_XORPS(&x3_, x3_);
    STS16((R(5)+0x3ull), (uint64_t)(uint16_t)R(15));
    x1_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dea5f; }
    goto L_17dea31;
L_17dea31:
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XSTS((R(5)+0x2full), x0_, 16);
    STS32((R(5)+0x37ull), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffcfull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(5)+0x2full), 16);
    XSTS((R(5)+0x2full), x0_, 16);
    STS8((R(5)+0x3cull), 0x1ull);
    STS64((R(5)+0x2full), R(12));
    x2_ = XLDS((R(5)+0x2full), 16);
    goto L_17dea63;
L_17dea5f:
    x2_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    goto L_17dea63;
L_17dea63:
    R(3) = LDS64((R(5)+0x7full));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dec34; }
    goto L_17dea71;
L_17dea71:
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dea8e; }
    goto L_17dea83;
L_17dea83:
    XST((R(3)), x3_, 16);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x20ull), x2_, 16);
    goto L_17dea8e;
L_17dea8e:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dec34; }
    goto L_17dea98;
L_17dea98:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffcfull), R(0));
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffefull), R(15));
    STS64((R(5)+0xfffffffffffffff7ull), R(15));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(15));
    STS16((R(5)+0x3ull), (uint64_t)(uint16_t)R(0));
    x2_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffcfull), 8);
    XST((R(1)+0x10ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17deafd; }
    goto L_17deacf;
L_17deacf:
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XSTS((R(5)+0x2full), x0_, 16);
    STS32((R(5)+0x37ull), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffcfull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x2full), 16);
    XSTS((R(5)+0x2full), x0_, 16);
    STS8((R(5)+0x3cull), 0x1ull);
    STS64((R(5)+0x2full), R(12));
    x1_ = XLDS((R(5)+0x2full), 16);
    goto L_17deb01;
L_17deafd:
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    goto L_17deb01;
L_17deb01:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17deb23; }
    goto L_17deb06;
L_17deb06:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17deb23; }
    goto L_17deb18;
L_17deb18:
    XST((R(3)), x3_, 16);
    XST((R(3)+0x10ull), x2_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17deb23;
L_17deb23:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffefull), R(15));
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff7ull), R(15));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(15));
    STS16((R(5)+0x3ull), (uint64_t)(uint16_t)R(15));
    x2_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17deb76; }
    goto L_17deb48;
L_17deb48:
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    XSTS((R(5)+0x2full), x0_, 16);
    STS32((R(5)+0x37ull), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffcfull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x2full), 16);
    XSTS((R(5)+0x2full), x0_, 16);
    STS8((R(5)+0x3cull), 0x1ull);
    STS64((R(5)+0x2full), R(12));
    x1_ = XLDS((R(5)+0x2full), 16);
    goto L_17deb7a;
L_17deb76:
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    goto L_17deb7a;
L_17deb7a:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dec34; }
    goto L_17deb84;
L_17deb84:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17deba1; }
    goto L_17deb96;
L_17deb96:
    XST((R(3)), x3_, 16);
    XST((R(3)+0x10ull), x2_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17deba1;
L_17deba1:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dec34; }
    goto L_17debab;
L_17debab:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dec28; }
    goto L_17debb0;
L_17debb0:
    R(8) = R(7);
    R(2) = R(9);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x17debbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17de6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dec28; }
    goto L_17debc3;
L_17debc3:
    x_XORPS(&x2_, x2_);
    STS64((R(5)+0xfffffffffffffff7ull), R(15));
    STS32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(15));
    STS16((R(5)+0x3ull), (uint64_t)(uint16_t)R(15));
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 16);
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffefull), R(15));
    x1_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(15));
    XSTS((R(5)+0x2full), x0_, 16);
    STS32((R(5)+0x37ull), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffcfull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(5)+0x2full), 16);
    XSTS((R(5)+0x2full), x0_, 16);
    STS8((R(5)+0x3cull), 0x1ull);
    STS64((R(5)+0x2full), R(12));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dec34; }
    goto L_17dec11;
L_17dec11:
    { uint64_t a_ = LDS32((R(5)+0x37ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dec34; }
    goto L_17dec17;
L_17dec17:
    x0_ = XLDS((R(5)+0x2full), 16);
    XST((R(3)), x2_, 16);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x20ull), x0_, 16);
    goto L_17dec34;
L_17dec28:
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(6), r_;
    unsigned k_ = n_ % 16; r_ = ROL16(a_, k_);
    rt_rotflags(&F, r_, 16, 1);
    R(6) = (R(6) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST16((R(7)+0x10ull), (uint64_t)(uint16_t)R(6));
    ST8((R(7)+0x12ull), (uint64_t)(uint8_t)R(14));
    goto L_17dec34;
L_17dec34:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17dec60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_17dec60:
    R(0) = (uint32_t)(LD16((R(1))));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_17dec70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_17dec70:
    { uint64_t v_ = R(1); uint64_t r_ = v_ ? CTZ64(v_) : 64; rt_setcfzf(&F, v_ == 0, r_ == 0);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_17dec80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_17dec80:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(8));
    ST64((R(11)+0x10ull), R(2));
    ST64((R(11)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(14) = R(8);
    R(8) = R(2);
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17decb5; }
    goto L_17decac;
L_17decac:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST64((R(11)+0x8ull), R(12));
    goto L_17dece3;
L_17decb5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17decc6; }
    goto L_17decb9;
L_17decb9:
    R(10) = R(12);
    STS64((R(4)+0x90ull), R(12));
    goto L_17dece3;
L_17decc6:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x4020ull);
    R(4) -= 8; STS64(R(4), 0x17decd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(10) = LDS64((R(4)+0x90ull));
    R(8) = LDS64((R(4)+0x98ull));
    goto L_17dece3;
L_17dece3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7e000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17decf0; }
    goto L_17deceb;
L_17deceb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_17ded08;
L_17decf0:
    R(0) = (uint32_t)(0x80808081ull);
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_17ded08;
L_17ded08:
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xb0ull)));
    STS64((R(4)+0xa8ull), R(5));
    STS64((R(4)+0x68ull), R(6));
    STS64((R(4)+0x60ull), R(7));
    STS64((R(4)+0x58ull), R(13));
    STS64((R(4)+0x50ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_17df557; }
    goto L_17ded34;
L_17ded34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1000bull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17df11f; }
    goto L_17ded40;
L_17ded40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7e000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dfe92; }
    goto L_17ded4c;
L_17ded4c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17df57b; }
    goto L_17ded54;
L_17ded54:
    R(0) = (uint32_t)(LD32((R(10)+0x4010ull)));
    R(13) = (R(8)+R(3));
    { uint64_t a_ = LD32((R(10)+0x4018ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(10)+0x4018ull), r_);
    }
    R(12) = (R(13)+0xfffffffffffffff5ull);
    R(15) = R(8);
    STS64((R(4)+0x28ull), R(13));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x30ull), R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x38ull), R(15));
    ST32((R(10)+0x4010ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(13)+0xfffffffffffffffbull);
    STS64((R(4)+0x20ull), R(1));
    R(5) = R(8);
    ST32((R(10)+0x4014ull), 0x3ull);
    R(7) = R(14);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_17df0a4; }
    goto L_17dedab;
L_17dedab:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(8))) * (int64_t)(int32_t)0x9e3779b1ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(14) = (R(8)+0x1ull);
    R(3) = LDS64((R(4)+0x90ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x13ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST16((R(10)+R(1)*2), (uint64_t)(uint16_t)R(2));
    goto L_17dedcf;
L_17dedcf:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(14))) * (int64_t)(int32_t)0x9e3779b1ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0x1ull);
    R(1) = R(14);
    R(10) = (uint32_t)((R(9)+0x3full));
    { unsigned n_ = (unsigned)(0x13ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    goto L_17dedf0;
L_17dedf0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(14) = R(1);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17df097; }
    goto L_17dee15;
L_17dee15:
    R(6) = (uint32_t)(LD16((R(3)+R(2)*2)));
    { int64_t p_ = (int64_t)(int32_t)LD32((R(1))) * (int64_t)(int32_t)0x9e3779b1ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST16((R(3)+R(11)*2), (uint64_t)(uint16_t)R(8));
    R(0) = (uint32_t)(LD32((R(14))));
    { unsigned n_ = (unsigned)(0x13ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17dee2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17dedf0; }
    goto L_17dee31;
L_17dee31:
    R(9) = LDS64((R(4)+0x98ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dee7c; }
    goto L_17dee52;
L_17dee52:
    R(0) = (uint32_t)(LD8((R(6)+0xffffffffffffffffull)));
    R(2) = (R(6)+0xffffffffffffffffull);
    { uint64_t a_ = LD8((R(14)+0xffffffffffffffffull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dee7c; }
    goto L_17dee60;
L_17dee60:
    { uint64_t a_ = R(14), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17dee7aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17dee52; }
    goto L_17dee7c;
L_17dee7c:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(15) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17deecd; }
    goto L_17dee8e;
L_17dee8e:
    R(12) = (uint32_t)((R(13)+0xfffffffffffffff1ull));
    ST8((R(15)), 0xf0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_17deec5; }
    goto L_17dee9f;
L_17dee9f:
    R(0) = (uint32_t)(0x80808081ull);
    R(1) = R(7);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(12); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0xffull);
    R(4) -= 8; STS64(R(4), 0x17deeb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)0xffffff01ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_17deec5;
L_17deec5:
    ST8((R(7)), (uint64_t)(uint8_t)R(12));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_17deed7;
L_17deecd:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(13));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    ST8((R(15)), (uint64_t)(uint8_t)R(0));
    goto L_17deed7;
L_17deed7:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    goto L_17deee0;
L_17deee0:
    R(0) = LD64((R(7)+R(5)));
    ST64((R(7)), R(0));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17deeeeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17deee0; }
    goto L_17deef0;
L_17deef0:
    R(8) = LDS64((R(4)+0x20ull));
    R(7) = R(1);
    R(13) = LDS64((R(4)+0x30ull));
    R(12) = (R(8)+0xfffffffffffffff9ull);
    goto L_17def01;
L_17def01:
    R(3) = (R(14)+0x4ull);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (R(6)+0x4ull);
    ST16((R(7)), (uint64_t)(uint16_t)R(0));
    R(6) = R(3);
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17def59; }
    goto L_17def1f;
L_17def1f:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { goto L_17deffe; }
    goto L_17def2b;
L_17def2b:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17def59; }
    goto L_17def38;
L_17def38:
    goto L_17def40;
L_17def40:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { goto L_17df00f; }
    goto L_17def4c;
L_17def4c:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17def57ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17def40; }
    goto L_17def59;
L_17def59:
    R(0) = (R(8)+0xfffffffffffffffdull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17def70; }
    goto L_17def62;
L_17def62:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17def70; }
    goto L_17def68;
L_17def68:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17def70;
L_17def70:
    R(0) = (R(8)+0xffffffffffffffffull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17def89; }
    goto L_17def79;
L_17def79:
    R(0) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = LD16((R(1))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17def89; }
    goto L_17def81;
L_17def81:
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17def89;
L_17def89:
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17def98; }
    goto L_17def8e;
L_17def8e:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17def98; }
    goto L_17def95;
L_17def95:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_17def98;
L_17def98:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_17def9c;
L_17def9c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)(LD8((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df026; }
    goto L_17defae;
L_17defae:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST8((R(15)), (uint64_t)(uint8_t)R(0));
    ST32((R(7)), 0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3fcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17defe6; }
    goto L_17defc4;
L_17defc4:
    R(0) = (uint32_t)(0x80808081ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_17defd0;
L_17defd0:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffc04ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(7)), 0xffffffffull);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17defe4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17defd0; }
    goto L_17defe6;
L_17defe6:
    R(0) = (uint32_t)(0x80808081ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(7)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_17df02b;
L_17deffe:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x17df006ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17dec70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = LDS64((R(4)+0x20ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df00dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17def9c;
L_17df00f:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x17df017ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17dec70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(3)+R(0)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df021ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17def9c;
L_17df026:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(15)), (uint64_t)(uint8_t)R(0));
    goto L_17df02b;
L_17df02b:
    R(5) = R(14);
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17df097; }
    goto L_17df033;
L_17df033:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(14)+0xfffffffffffffffeull)) * (int64_t)(int32_t)0x9e3779b1ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(14)+0xfffffffffffffffeull);
    R(3) = LDS64((R(4)+0x90ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(15) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x13ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST16((R(3)+R(1)*2), (uint64_t)(uint16_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t p_ = (int64_t)(int32_t)LD32((R(14))) * (int64_t)(int32_t)0x9e3779b1ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x13ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(6) = (uint32_t)(LD16((R(3)+R(0)*2)));
    ST16((R(3)+R(0)*2), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17df08c; }
    goto L_17df07d;
L_17df07d:
    R(15) = R(7);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    ST8((R(15)), 0x0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df087ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17def01;
L_17df08c:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(12) = R(13);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df092ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17dedcf;
L_17df097:
    R(13) = LDS64((R(4)+0x28ull));
    R(14) = LDS64((R(4)+0xa0ull));
    goto L_17df0a4;
L_17df0a4:
    { uint64_t a_ = R(13), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(1) = R(7);
    { uint64_t a_ = R(13), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df0f9; }
    goto L_17df0b0;
L_17df0b0:
    ST8((R(7)), 0xf0ull);
    R(6) = (R(13)+0xfffffffffffffff1ull);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df0f1; }
    goto L_17df0c3;
L_17df0c3:
    R(0) = 0x8080808080808081ull;
    R(1) = R(7);
    { uint64_t hi_, lo_ = MULU64(R(0), R(6), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(3) = R(2);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0xffull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x17df0e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0xffffffffffffff01ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_17df0f1;
L_17df0f1:
    R(1) = R(7);
    ST8((R(7)), (uint64_t)(uint8_t)R(6));
    goto L_17df102;
L_17df0f9:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(13));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    ST8((R(7)), (uint64_t)(uint8_t)R(0));
    goto L_17df102;
L_17df102:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    goto L_17df108;
L_17df108:
    R(8) = R(13);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x17df113ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((R(7)+R(13)));
    goto L_17dfe92;
L_17df11f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7e000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dfe92; }
    goto L_17df12b;
L_17df12b:
    R(0) = (uint32_t)(LD32((R(10)+0x4010ull)));
    R(13) = (R(8)+R(3));
    { uint64_t a_ = LD32((R(10)+0x4018ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(10)+0x4018ull), r_);
    }
    R(6) = (R(13)+0xfffffffffffffff5ull);
    ST32((R(10)+0x4014ull), 0x2ull);
    R(5) = 0xcf1bbcdcbb000000ull;
    R(12) = R(8);
    STS64((R(4)+0x28ull), R(13));
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x20ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x30ull), R(12));
    ST32((R(10)+0x4010ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(13), b_ = 0xfffffffffffffffbull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(1) = LD64((R(8)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x38ull), R(13));
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(7) = R(14);
    R(14) = (R(8)+0x1ull);
    R(15) = R(8);
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(14)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    goto L_17df1a3;
L_17df1a3:
    R(9) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = R(14);
    R(11) = (uint32_t)((R(9)+0x3full));
    goto L_17df1c0;
L_17df1c0:
    R(10) = (uint32_t)(LD32((R(10)+R(1)*4)));
    R(3) = (R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(14) = R(2);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17df4d3; }
    goto L_17df1e9;
L_17df1e9:
    R(1) = LD64((R(2)));
    R(6) = (R(12)+R(10));
    R(0) = LDS64((R(4)+0x90ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST32((R(0)+R(3)*4), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((R(10)+0xffffull));
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df217; }
    goto L_17df210;
L_17df210:
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17df226; }
    goto L_17df217;
L_17df217:
    R(6) = LDS64((R(4)+0x20ull));
    R(10) = LDS64((R(4)+0x90ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df224ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df1c0;
L_17df226:
    R(9) = LDS64((R(4)+0x98ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17df27a; }
    goto L_17df247;
L_17df247:
    goto L_17df250;
L_17df250:
    R(0) = (uint32_t)(LD8((R(6)+0xffffffffffffffffull)));
    R(2) = (R(6)+0xffffffffffffffffull);
    { uint64_t a_ = LD8((R(14)+0xffffffffffffffffull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17df27a; }
    goto L_17df25e;
L_17df25e:
    { uint64_t a_ = R(14), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df278ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df250; }
    goto L_17df27a;
L_17df27a:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(12) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df2d0; }
    goto L_17df28b;
L_17df28b:
    R(13) = (uint32_t)((R(5)+0xfffffffffffffff1ull));
    ST8((R(12)), 0xf0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_17df2c3; }
    goto L_17df29d;
L_17df29d:
    R(0) = (uint32_t)(0x80808081ull);
    R(1) = R(7);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(13); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0xffull);
    R(4) -= 8; STS64(R(4), 0x17df2b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)0xffffff01ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_17df2c3;
L_17df2c3:
    ST8((R(7)), (uint64_t)(uint8_t)R(13));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(13) = LDS64((R(4)+0x38ull));
    goto L_17df2db;
L_17df2d0:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(5));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    goto L_17df2db;
L_17df2db:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_17df2f0;
L_17df2f0:
    R(0) = LD64((R(15)+R(7)));
    ST64((R(7)), R(0));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df2feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df2f0; }
    goto L_17df300;
L_17df300:
    R(7) = R(1);
    R(5) = (R(13)+0xfffffffffffffff9ull);
    goto L_17df310;
L_17df310:
    R(3) = (R(14)+0x4ull);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (R(6)+0x4ull);
    ST16((R(7)), (uint64_t)(uint16_t)R(0));
    R(6) = R(3);
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17df369; }
    goto L_17df32e;
L_17df32e:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { goto L_17df41e; }
    goto L_17df33a;
L_17df33a:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17df369; }
    goto L_17df347;
L_17df347:
    goto L_17df350;
L_17df350:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { goto L_17df42a; }
    goto L_17df35c;
L_17df35c:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df367ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df350; }
    goto L_17df369;
L_17df369:
    R(0) = (R(13)+0xfffffffffffffffdull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17df380; }
    goto L_17df372;
L_17df372:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17df380; }
    goto L_17df378;
L_17df378:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17df380;
L_17df380:
    R(0) = (R(13)+0xffffffffffffffffull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17df399; }
    goto L_17df389;
L_17df389:
    R(0) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = LD16((R(1))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17df399; }
    goto L_17df391;
L_17df391:
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17df399;
L_17df399:
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17df3a8; }
    goto L_17df39e;
L_17df39e:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17df3a8; }
    goto L_17df3a5;
L_17df3a5:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_17df3a8;
L_17df3a8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_17df3ac;
L_17df3ac:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df43c; }
    goto L_17df3bf;
L_17df3bf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    ST32((R(7)), 0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3fcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df406; }
    goto L_17df3d6;
L_17df3d6:
    R(0) = (uint32_t)(0x80808081ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_17df3f0;
L_17df3f0:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffc04ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(7)), 0xffffffffull);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df404ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df3f0; }
    goto L_17df406;
L_17df406:
    R(0) = (uint32_t)(0x80808081ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST8((R(7)), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_17df442;
L_17df41e:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x17df426ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17dec70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df428ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df3ac;
L_17df42a:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x17df432ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17dec70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(3)+R(0)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df437ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df3ac;
L_17df43c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    goto L_17df442;
L_17df442:
    R(15) = R(14);
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17df4d3; }
    goto L_17df450;
L_17df450:
    R(0) = LD64((R(14)+0xfffffffffffffffeull));
    R(1) = (R(14)+0xfffffffffffffffeull);
    R(10) = LDS64((R(4)+0x90ull));
    R(8) = 0xcf1bbcdcbb000000ull;
    R(12) = LDS64((R(4)+0x30ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(10)+R(0)*4), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(14)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(10)+R(1)*4)));
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(6) = (R(12)+R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df4bb; }
    goto L_17df4a4;
L_17df4a4:
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17df4bb; }
    goto L_17df4ab;
L_17df4ab:
    R(12) = R(7);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    ST8((R(12)), 0x0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df4b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df310;
L_17df4bb:
    R(1) = LD64((R(14)+0x1ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(6) = LDS64((R(4)+0x20ull));
    R(5) = R(8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df4ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df1a3;
L_17df4d3:
    R(5) = LDS64((R(4)+0x28ull));
    R(1) = R(7);
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df52d; }
    goto L_17df4e4;
L_17df4e4:
    ST8((R(7)), 0xf0ull);
    R(6) = (R(5)+0xfffffffffffffff1ull);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df525; }
    goto L_17df4f7;
L_17df4f7:
    R(0) = 0x8080808080808081ull;
    R(1) = R(7);
    { uint64_t hi_, lo_ = MULU64(R(0), R(6), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(3) = R(2);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0xffull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x17df518ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0xffffffffffffff01ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_17df525;
L_17df525:
    R(1) = R(7);
    ST8((R(7)), (uint64_t)(uint8_t)R(6));
    goto L_17df536;
L_17df52d:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(5));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    ST8((R(7)), (uint64_t)(uint8_t)R(0));
    goto L_17df536;
L_17df536:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(8) = R(5);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x17df547ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LDS32((R(4)+0xa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((R(7)+R(5)));
    goto L_17dfe92;
L_17df557:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1000bull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17df9db; }
    goto L_17df563;
L_17df563:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7e000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dfe92; }
    goto L_17df56f;
L_17df56f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17df589; }
    goto L_17df573;
L_17df573:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17dfe92; }
    goto L_17df57b;
L_17df57b:
    ST8((R(14)), (uint64_t)(uint8_t)R(12));
    R(12) = (uint32_t)(0x1ull);
    goto L_17dfe92;
L_17df589:
    R(0) = (uint32_t)(LD32((R(10)+0x4010ull)));
    R(13) = (R(8)+R(3));
    { uint64_t a_ = LD32((R(10)+0x4018ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(10)+0x4018ull), r_);
    }
    R(12) = (R(13)+0xfffffffffffffff5ull);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x38ull), R(13));
    R(15) = R(8);
    STS64((R(4)+0x30ull), R(12));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x28ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x40ull), R(15));
    ST32((R(10)+0x4010ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(13)+0xfffffffffffffffbull);
    STS64((R(4)+0x20ull), R(2));
    R(5) = R(8);
    ST32((R(10)+0x4014ull), 0x3ull);
    R(7) = R(14);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_17df93e; }
    goto L_17df5e8;
L_17df5e8:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(8))) * (int64_t)(int32_t)0x9e3779b1ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(14) = (R(8)+0x1ull);
    R(3) = LDS64((R(4)+0x90ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x13ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST16((R(10)+R(1)*2), (uint64_t)(uint16_t)R(2));
    goto L_17df60c;
L_17df60c:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(14))) * (int64_t)(int32_t)0x9e3779b1ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0x1ull);
    R(1) = R(14);
    R(11) = (uint32_t)((R(9)+0x3full));
    { unsigned n_ = (unsigned)(0x13ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    goto L_17df630;
L_17df630:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(14) = R(1);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17df931; }
    goto L_17df655;
L_17df655:
    R(6) = (uint32_t)(LD16((R(3)+R(2)*2)));
    { int64_t p_ = (int64_t)(int32_t)LD32((R(1))) * (int64_t)(int32_t)0x9e3779b1ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST16((R(3)+R(10)*2), (uint64_t)(uint16_t)R(8));
    R(0) = (uint32_t)(LD32((R(14))));
    { unsigned n_ = (unsigned)(0x13ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df66full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df630; }
    goto L_17df671;
L_17df671:
    R(8) = LDS64((R(4)+0x98ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17df6bc; }
    goto L_17df692;
L_17df692:
    R(0) = (uint32_t)(LD8((R(6)+0xffffffffffffffffull)));
    R(2) = (R(6)+0xffffffffffffffffull);
    { uint64_t a_ = LD8((R(14)+0xffffffffffffffffull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17df6bc; }
    goto L_17df6a0;
L_17df6a0:
    { uint64_t a_ = R(14), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(6) = R(2);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df6baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df692; }
    goto L_17df6bc;
L_17df6bc:
    R(0) = (uint32_t)(0x80808081ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(15) = R(7);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dfe92; }
    goto L_17df6eb;
L_17df6eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df72f; }
    goto L_17df6f0;
L_17df6f0:
    R(12) = (uint32_t)((R(1)+0xfffffffffffffff1ull));
    ST8((R(15)), 0xf0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_17df727; }
    goto L_17df701;
L_17df701:
    R(0) = (uint32_t)(0x80808081ull);
    R(1) = R(7);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(12); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0xffull);
    R(4) -= 8; STS64(R(4), 0x17df71bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)0xffffff01ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_17df727;
L_17df727:
    ST8((R(7)), (uint64_t)(uint8_t)R(12));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_17df735;
L_17df72f:
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    ST8((R(15)), (uint64_t)(uint8_t)R(1));
    goto L_17df735;
L_17df735:
    R(1) = (R(7)+R(13));
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    goto L_17df740;
L_17df740:
    R(0) = LD64((R(7)+R(5)));
    ST64((R(7)), R(0));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df74eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df740; }
    goto L_17df750;
L_17df750:
    R(10) = LDS64((R(4)+0x20ull));
    R(7) = R(1);
    R(13) = LDS64((R(4)+0x30ull));
    R(12) = (R(10)+0xfffffffffffffff9ull);
    goto L_17df761;
L_17df761:
    R(3) = (R(14)+0x4ull);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (R(6)+0x4ull);
    ST16((R(7)), (uint64_t)(uint16_t)R(0));
    R(6) = R(3);
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17df7b9; }
    goto L_17df77f;
L_17df77f:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { goto L_17df892; }
    goto L_17df78b;
L_17df78b:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17df7b9; }
    goto L_17df798;
L_17df798:
    goto L_17df7a0;
L_17df7a0:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { goto L_17df8a7; }
    goto L_17df7ac;
L_17df7ac:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df7b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df7a0; }
    goto L_17df7b9;
L_17df7b9:
    R(0) = (R(10)+0xfffffffffffffffdull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17df7d0; }
    goto L_17df7c2;
L_17df7c2:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17df7d0; }
    goto L_17df7c8;
L_17df7c8:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17df7d0;
L_17df7d0:
    R(0) = (R(10)+0xffffffffffffffffull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17df7e9; }
    goto L_17df7d9;
L_17df7d9:
    R(0) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = LD16((R(1))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17df7e9; }
    goto L_17df7e1;
L_17df7e1:
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17df7e9;
L_17df7e9:
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17df7f8; }
    goto L_17df7ee;
L_17df7ee:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17df7f8; }
    goto L_17df7f5;
L_17df7f5:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_17df7f8;
L_17df7f8:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_17df7fe;
L_17df7fe:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((R(8)+0xf0ull));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)(0x80808081ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    R(1) = (R(7)+0x6ull);
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dfde2; }
    goto L_17df82d;
L_17df82d:
    R(0) = (uint32_t)(LD8((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df8bf; }
    goto L_17df83b;
L_17df83b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffff1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST8((R(15)), (uint64_t)(uint8_t)R(0));
    ST32((R(7)), 0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3fcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df877; }
    goto L_17df853;
L_17df853:
    R(0) = (uint32_t)(0x80808081ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(8); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_17df860;
L_17df860:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffc04ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(7)), 0xffffffffull);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df875ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df860; }
    goto L_17df877;
L_17df877:
    R(0) = (uint32_t)(0x80808081ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(8); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST8((R(7)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_17df8c5;
L_17df892:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x17df89aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17dec70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(10) = LDS64((R(4)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df8a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df7fe;
L_17df8a7:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x17df8afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17dec70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(10) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(3)+R(0)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df8baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df7fe;
L_17df8bf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(15)), (uint64_t)(uint8_t)R(8));
    goto L_17df8c5;
L_17df8c5:
    R(5) = R(14);
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17df931; }
    goto L_17df8cd;
L_17df8cd:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(14)+0xfffffffffffffffeull)) * (int64_t)(int32_t)0x9e3779b1ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(14)+0xfffffffffffffffeull);
    R(3) = LDS64((R(4)+0x90ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(15) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x13ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST16((R(3)+R(1)*2), (uint64_t)(uint16_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t p_ = (int64_t)(int32_t)LD32((R(14))) * (int64_t)(int32_t)0x9e3779b1ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x13ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(6) = (uint32_t)(LD16((R(3)+R(0)*2)));
    ST16((R(3)+R(0)*2), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17df926; }
    goto L_17df917;
L_17df917:
    R(15) = R(7);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    ST8((R(15)), 0x0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df921ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df761;
L_17df926:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(12) = R(13);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df92cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df60c;
L_17df931:
    R(14) = LDS64((R(4)+0xa0ull));
    R(13) = LDS64((R(4)+0x38ull));
    goto L_17df93e;
L_17df93e:
    { uint64_t a_ = R(13), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(8) = 0x8080808080808081ull;
    R(0) = R(8);
    R(9) = R(7);
    R(1) = (R(13)+0xf0ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(0) = (R(7)+0x1ull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dfde2; }
    goto L_17df974;
L_17df974:
    { uint64_t a_ = R(13), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df9c6; }
    goto L_17df97a;
L_17df97a:
    ST8((R(7)), 0xf0ull);
    R(6) = (R(13)+0xfffffffffffffff1ull);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17df9b4; }
    goto L_17df98d;
L_17df98d:
    R(0) = R(8);
    R(1) = R(7);
    { uint64_t hi_, lo_ = MULU64(R(0), R(6), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(3) = R(2);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0xffull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x17df9a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0xffffffffffffff01ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_17df9b4;
L_17df9b4:
    R(9) = R(7);
    ST8((R(7)), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(1) = (R(9)+0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df9c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df108;
L_17df9c6:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(13));
    R(1) = (R(9)+0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    ST8((R(7)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17df9d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17df108;
L_17df9db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x7e000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dfe92; }
    goto L_17df9e7;
L_17df9e7:
    R(0) = (uint32_t)(LD32((R(10)+0x4010ull)));
    R(15) = (R(14)+R(1));
    { uint64_t a_ = LD32((R(10)+0x4018ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(10)+0x4018ull), r_);
    }
    R(13) = (R(8)+R(3));
    ST32((R(10)+0x4014ull), 0x2ull);
    R(6) = (R(13)+0xfffffffffffffff5ull);
    R(2) = (R(13)+0xfffffffffffffffbull);
    STS64((R(4)+0x38ull), R(13));
    R(13) = 0xcf1bbcdcbb000000ull;
    STS64((R(4)+0x20ull), R(6));
    R(12) = R(8);
    STS64((R(4)+0x28ull), R(2));
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x30ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x40ull), R(12));
    ST32((R(10)+0x4010ull), (uint64_t)(uint32_t)R(0));
    R(7) = R(14);
    R(1) = LD64((R(8)));
    R(14) = (R(8)+0x1ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = R(8);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(14)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    goto L_17dfa68;
L_17dfa68:
    R(9) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = R(14);
    R(11) = (uint32_t)((R(9)+0x3full));
    goto L_17dfa80;
L_17dfa80:
    R(10) = (uint32_t)(LD32((R(10)+R(1)*4)));
    R(3) = (R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(14) = R(2);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dfdef; }
    goto L_17dfaa9;
L_17dfaa9:
    R(1) = LD64((R(2)));
    R(6) = (R(12)+R(10));
    R(0) = LDS64((R(4)+0x90ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    ST32((R(0)+R(3)*4), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((R(10)+0xffffull));
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dfad7; }
    goto L_17dfad0;
L_17dfad0:
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dfae6; }
    goto L_17dfad7;
L_17dfad7:
    R(6) = LDS64((R(4)+0x20ull));
    R(10) = LDS64((R(4)+0x90ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17dfae4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17dfa80;
L_17dfae6:
    R(9) = LDS64((R(4)+0x98ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17dfb3a; }
    goto L_17dfb07;
L_17dfb07:
    goto L_17dfb10;
L_17dfb10:
    R(0) = (uint32_t)(LD8((R(6)+0xffffffffffffffffull)));
    R(2) = (R(6)+0xffffffffffffffffull);
    { uint64_t a_ = LD8((R(14)+0xffffffffffffffffull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dfb3a; }
    goto L_17dfb1e;
L_17dfb1e:
    { uint64_t a_ = R(14), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17dfb38ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17dfb10; }
    goto L_17dfb3a;
L_17dfb3a:
    R(0) = (uint32_t)(0x80808081ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(12) = R(7);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dfde2; }
    goto L_17dfb67;
L_17dfb67:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dfbac; }
    goto L_17dfb6c;
L_17dfb6c:
    R(15) = (uint32_t)((R(1)+0xfffffffffffffff1ull));
    ST8((R(12)), 0xf0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_17dfba4; }
    goto L_17dfb7e;
L_17dfb7e:
    R(0) = (uint32_t)(0x80808081ull);
    R(1) = R(7);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(15); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0xffull);
    R(4) -= 8; STS64(R(4), 0x17dfb98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)0xffffff01ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    goto L_17dfba4;
L_17dfba4:
    ST8((R(7)), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_17dfbb3;
L_17dfbac:
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    ST8((R(12)), (uint64_t)(uint8_t)R(1));
    goto L_17dfbb3;
L_17dfbb3:
    R(1) = (R(7)+R(13));
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    goto L_17dfbc0;
L_17dfbc0:
    R(0) = LD64((R(7)+R(5)));
    ST64((R(7)), R(0));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17dfbceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17dfbc0; }
    goto L_17dfbd0;
L_17dfbd0:
    R(10) = LDS64((R(4)+0x28ull));
    R(7) = R(1);
    R(13) = LDS64((R(4)+0x20ull));
    R(15) = (R(10)+0xfffffffffffffff9ull);
    goto L_17dfbe1;
L_17dfbe1:
    R(3) = (R(14)+0x4ull);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (R(6)+0x4ull);
    ST16((R(7)), (uint64_t)(uint16_t)R(0));
    R(6) = R(3);
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17dfc39; }
    goto L_17dfbff;
L_17dfbff:
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { goto L_17dfd14; }
    goto L_17dfc0b;
L_17dfc0b:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17dfc39; }
    goto L_17dfc18;
L_17dfc18:
    goto L_17dfc20;
L_17dfc20:
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { goto L_17dfd29; }
    goto L_17dfc2c;
L_17dfc2c:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17dfc37ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17dfc20; }
    goto L_17dfc39;
L_17dfc39:
    R(0) = (R(10)+0xfffffffffffffffdull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17dfc50; }
    goto L_17dfc42;
L_17dfc42:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dfc50; }
    goto L_17dfc48;
L_17dfc48:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17dfc50;
L_17dfc50:
    R(0) = (R(10)+0xffffffffffffffffull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17dfc69; }
    goto L_17dfc59;
L_17dfc59:
    R(0) = (uint32_t)(LD16((R(3))));
    { uint64_t a_ = LD16((R(1))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dfc69; }
    goto L_17dfc61;
L_17dfc61:
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17dfc69;
L_17dfc69:
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17dfc78; }
    goto L_17dfc6e;
L_17dfc6e:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dfc78; }
    goto L_17dfc75;
L_17dfc75:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    goto L_17dfc78;
L_17dfc78:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_17dfc7e;
L_17dfc7e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((R(8)+0xf0ull));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)(0x80808081ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    R(1) = (R(7)+0x6ull);
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17dfde2; }
    goto L_17dfcad;
L_17dfcad:
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dfd41; }
    goto L_17dfcbc;
L_17dfcbc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffff1ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    ST32((R(7)), 0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3fcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dfcf9; }
    goto L_17dfcd5;
L_17dfcd5:
    R(0) = (uint32_t)(0x80808081ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(8); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_17dfce2;
L_17dfce2:
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffc04ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(7)), 0xffffffffull);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17dfcf7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17dfce2; }
    goto L_17dfcf9;
L_17dfcf9:
    R(0) = (uint32_t)(0x80808081ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(8); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST8((R(7)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_17dfd48;
L_17dfd14:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x17dfd1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17dec70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(10) = LDS64((R(4)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17dfd24ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17dfc7e;
L_17dfd29:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x17dfd31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17dec70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(10) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(3)+R(0)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17dfd3cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17dfc7e;
L_17dfd41:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(12)), (uint64_t)(uint8_t)R(8));
    goto L_17dfd48;
L_17dfd48:
    R(5) = R(14);
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17dfdea; }
    goto L_17dfd54;
L_17dfd54:
    R(0) = LD64((R(14)+0xfffffffffffffffeull));
    R(1) = (R(14)+0xfffffffffffffffeull);
    R(9) = LDS64((R(4)+0x90ull));
    R(8) = 0xcf1bbcdcbb000000ull;
    R(12) = LDS64((R(4)+0x40ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST32((R(9)+R(0)*4), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(14)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x34ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint32_t)(LD32((R(9)+R(1)*4)));
    ST32((R(9)+R(1)*4), (uint64_t)(uint32_t)R(2));
    R(6) = (R(12)+R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dfdbf; }
    goto L_17dfda8;
L_17dfda8:
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dfdbf; }
    goto L_17dfdaf;
L_17dfdaf:
    R(12) = R(7);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    ST8((R(12)), 0x0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17dfdbaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17dfbe1;
L_17dfdbf:
    R(1) = LD64((R(14)+0x1ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(15) = LDS64((R(4)+0x30ull));
    R(6) = R(13);
    R(10) = LDS64((R(4)+0x90ull));
    R(13) = R(8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17dfdddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17dfa68;
L_17dfde2:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17dfe92;
L_17dfdea:
    R(15) = LDS64((R(4)+0x30ull));
    goto L_17dfdef;
L_17dfdef:
    R(13) = LDS64((R(4)+0x38ull));
    R(8) = 0x8080808080808081ull;
    { uint64_t a_ = R(13), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(0) = R(8);
    R(9) = R(7);
    R(1) = (R(13)+0xf0ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(0) = (R(7)+0x1ull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17dfe22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17dfde2; }
    goto L_17dfe24;
L_17dfe24:
    { uint64_t a_ = R(13), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dfe6c; }
    goto L_17dfe2a;
L_17dfe2a:
    ST8((R(7)), 0xf0ull);
    R(6) = (R(13)+0xfffffffffffffff1ull);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17dfe64; }
    goto L_17dfe3d;
L_17dfe3d:
    R(0) = R(8);
    R(1) = R(7);
    { uint64_t hi_, lo_ = MULU64(R(0), R(6), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(3) = R(2);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0xffull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x17dfe57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0xffffffffffffff01ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_17dfe64;
L_17dfe64:
    R(9) = R(7);
    ST8((R(7)), (uint64_t)(uint8_t)R(6));
    goto L_17dfe75;
L_17dfe6c:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(13));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    ST8((R(7)), (uint64_t)(uint8_t)R(0));
    goto L_17dfe75;
L_17dfe75:
    R(1) = (R(9)+0x1ull);
    R(8) = R(13);
    R(2) = R(5);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17dfe87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(4)+0xa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((R(7)+R(13)));
    goto L_17dfe92;
L_17dfe92:
    R(15) = LDS64((R(4)+0x50ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(13) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_17dfec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_17dfec0:
    R(0) = (uint32_t)(0x4058ull);
    R(4) -= 8; STS64(R(4), 0x17dfecaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS32((R(4)+0x28ull), 0x1ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = R(2);
    R(2) = R(1);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x17dfeedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_17dec80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x4058ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_17dff00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_17dff00:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = R(2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17e0616; }
    goto L_17dff19;
L_17dff19:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_17e0616; }
    goto L_17dff22;
L_17dff22:
    ST64((R(0)+0x10ull), R(3));
    R(3) = R(1);
    ST64((R(0)+0xfffffffffffffff0ull), R(7));
    R(7) = R(13);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(10), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST64((R(0)+0xffffffffffffffe8ull), R(12));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    STS64((R(4)+0x28ull), R(2));
    STS64((R(4)+0x30ull), R(10));
    R(15) = (R(2)+0xfffffffffffffff0ull);
    STS64((R(4)+0x40ull), R(15));
    R(11) = (R(10)+0xffffffffffffffe0ull);
    STS64((R(4)+0x38ull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dff7b; }
    goto L_17dff65;
L_17dff65:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dff80; }
    goto L_17dff6b;
L_17dff6b:
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dff80; }
    goto L_17dff70;
L_17dff70:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_17e03f3;
L_17dff7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17dff8a; }
    goto L_17dff80;
L_17dff80:
    R(0) = (uint32_t)(0xffffffffull);
    goto L_17e03f3;
L_17dff8a:
    STS64((R(4)+0x90ull), R(5));
    R(0) = R(10);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x98ull), R(6));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(14));
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_17e02cf; }
    goto L_17dffb2;
L_17dffb2:
    goto L_17dffc0;
L_17dffc0:
    R(5) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17e0073; }
    goto L_17dffd9;
L_17dffd9:
    R(1) = (R(2)+0xfffffffffffffff1ull);
    R(6) = R(12);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17e03d2; }
    goto L_17dffe9;
L_17dffe9:
    goto L_17dfff0;
L_17dfff0:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17e03d2; }
    goto L_17e0002;
L_17e0002:
    { uint64_t a_ = R(0), b_ = 0xffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e0008ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17dfff0; }
    goto L_17e000a;
L_17e000a:
    { uint64_t a_ = R(6), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17e03d2; }
    goto L_17e0014;
L_17e0014:
    { uint64_t a_ = R(6), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(15) = (R(6)+R(7));
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17e03d2; }
    goto L_17e0025;
L_17e0025:
    R(1) = (R(6)+R(3));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17e03d2; }
    goto L_17e0032;
L_17e0032:
    { uint64_t a_ = R(15), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17e041f; }
    goto L_17e003b;
L_17e003b:
    R(0) = (R(2)+0xffffffffffffffe0ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17e041f; }
    goto L_17e0048;
L_17e0048:
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_17e0050;
L_17e0050:
    x0_ = XLD((R(3)), 16);
    R(3) = (R(3)+0x20ull);
    R(0) = (R(7)+R(3));
    XST((R(7)+R(3)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(3)+0xfffffffffffffff0ull), 16);
    XST((R(7)+R(3)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e006cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e0050; }
    goto L_17e006e;
L_17e006e:
    R(3) = R(1);
    goto L_17e008d;
L_17e0073:
    R(0) = (R(2)+0xffffffffffffffefull);
    R(15) = (R(6)+R(7));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17e041f; }
    goto L_17e0084;
L_17e0084:
    x0_ = XLD((R(3)), 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(7)), x0_, 16);
    goto L_17e008d;
L_17e008d:
    R(1) = R(3);
    R(7) = R(15);
    R(4) -= 8; STS64(R(4), 0x17e0098ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_17dec60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17e0187; }
    goto L_17e00b3;
L_17e00b3:
    R(8) = LDS64((R(4)+0x28ull));
    R(14) = R(12);
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_17e00c0;
L_17e00c0:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17e03d2; }
    goto L_17e00d2;
L_17e00d2:
    { uint64_t a_ = R(0), b_ = 0xffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e00d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e00c0; }
    goto L_17e00da;
L_17e00da:
    { uint64_t a_ = R(14), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17e03d2; }
    goto L_17e00e4;
L_17e00e4:
    { uint64_t a_ = R(14), b_ = 0x13ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(8) = (R(15)+R(14));
    { uint64_t a_ = R(8), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17e03d2; }
    goto L_17e00f5;
L_17e00f5:
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17e03d2; }
    goto L_17e00fe;
L_17e00fe:
    R(10) = LDS64((R(4)+0x30ull));
    R(0) = (R(10)+0xffffffffffffffc0ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17e04c8; }
    goto L_17e0110;
L_17e0110:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17e0291; }
    goto L_17e011a;
L_17e011a:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_17e0234; }
    goto L_17e0127;
L_17e0127:
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_17e021d; }
    goto L_17e0131;
L_17e0131:
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17e0211; }
    goto L_17e013b;
L_17e013b:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17e01dc; }
    goto L_17e0145;
L_17e0145:
    ST32((R(7)), (uint64_t)(uint32_t)R(12));
    R(11) = 0x4b0000ull;
    R(0) = (uint32_t)(LD8((R(1))));
    R(9) = (uint32_t)(LD32((R(11)+R(2)*4+0x1aa7390ull)));
    ST8((R(7)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    ST8((R(7)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x2ull)));
    ST8((R(7)+0x2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x3ull)));
    ST8((R(7)+0x3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+R(2)*4+0x1aa7370ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_17e01e6;
L_17e0187:
    R(10) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(8) = (R(15)+R(14));
    R(0) = (R(10)+0xffffffffffffffc0ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17e04bf; }
    goto L_17e01a1;
L_17e01a1:
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17e03d2; }
    goto L_17e01aa;
L_17e01aa:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e01aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e0110; }
    goto L_17e01b4;
L_17e01b4:
    R(0) = LD64((R(1)));
    R(11) = (R(10)+0xffffffffffffffe0ull);
    R(2) = LDS64((R(4)+0x28ull));
    R(7) = R(8);
    ST64((R(15)), R(0));
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(15)+0x8ull), R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x10ull)));
    ST16((R(15)+0x10ull), (uint64_t)(uint16_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e01d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17dffc0;
L_17e01dc:
    R(0) = LD64((R(1)));
    R(9) = (R(1)+0x8ull);
    ST64((R(7)), R(0));
    goto L_17e01e6;
L_17e01e6:
    R(1) = (R(15)+0x8ull);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_17e01f0;
L_17e01f0:
    R(0) = LD64((R(9)+R(1)));
    ST64((R(1)), R(0));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e01feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e01f0; }
    goto L_17e0200;
L_17e0200:
    R(2) = LDS64((R(4)+0x28ull));
    R(11) = (R(10)+0xffffffffffffffe0ull);
    R(7) = R(8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e020cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17dffc0;
L_17e0211:
    R(0) = (uint32_t)(LD32((R(1))));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    goto L_17e0257;
L_17e021d:
    R(0) = (uint32_t)(LD16((R(1))));
    STS16((R(4)+0x20ull), (uint64_t)(uint16_t)R(0));
    STS16((R(4)+0x22ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(0));
    goto L_17e0257;
L_17e0234:
    R(0) = (uint32_t)(LD8((R(1))));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x21ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x22ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x23ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x24ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x25ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x26ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x27ull), (uint64_t)(uint8_t)R(0));
    goto L_17e0257;
L_17e0257:
    R(0) = LDS64((R(4)+0x20ull));
    R(1) = R(8);
    ST64((R(7)), R(0));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(1) = R(12);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17e02be; }
    goto L_17e027d;
L_17e027d:
    R(2) = LDS64((R(4)+0x28ull));
    R(11) = (R(10)+0xffffffffffffffe0ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_stos(c, 8, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; 
    R(7) = R(8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e028cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17dffc0;
L_17e0291:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_17e02a0;
L_17e02a0:
    x0_ = XLD((R(1)), 16);
    R(1) = (R(1)+0x20ull);
    R(0) = (R(7)+R(1));
    XST((R(7)+R(1)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    XST((R(7)+R(1)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e02bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e02a0; }
    goto L_17e02be;
L_17e02be:
    R(2) = LDS64((R(4)+0x28ull));
    R(11) = (R(10)+0xffffffffffffffe0ull);
    R(7) = R(8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e02caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17dffc0;
L_17e02cf:
    R(5) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17e0391; }
    goto L_17e02e8;
L_17e02e8:
    goto L_17e02f0;
L_17e02f0:
    { uint64_t a_ = R(7), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17e0411; }
    goto L_17e030a;
L_17e030a:
    x0_ = XLD((R(3)), 16);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(1) = R(3);
    XST((R(7)), x0_, 16);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17e0322ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_17dec60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(1) = R(7);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17e0475; }
    goto L_17e0339;
L_17e0339:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17e04b6; }
    goto L_17e0343;
L_17e0343:
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17e04b6; }
    goto L_17e034c;
L_17e034c:
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(11) = LDS64((R(4)+0x38ull));
    ST64((R(7)), R(0));
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(7)+0x8ull), R(0));
    R(0) = (uint32_t)(LD16((R(1)+0x10ull)));
    ST16((R(7)+0x10ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(5) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e0381ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e02f0; }
    goto L_17e0387;
L_17e0387:
    R(2) = LDS64((R(4)+0x28ull));
    R(10) = LDS64((R(4)+0x30ull));
    goto L_17e0391;
L_17e0391:
    R(1) = (R(2)+0xfffffffffffffff1ull);
    R(6) = R(12);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17e03d2; }
    goto L_17e039d;
L_17e039d:
    goto L_17e03a0;
L_17e03a0:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17e03d2; }
    goto L_17e03ae;
L_17e03ae:
    { uint64_t a_ = R(0), b_ = 0xffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e03b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e03a0; }
    goto L_17e03b6;
L_17e03b6:
    { uint64_t a_ = R(6), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17e03d2; }
    goto L_17e03bc;
L_17e03bc:
    { uint64_t a_ = R(6), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (R(6)+R(7));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17e03d2; }
    goto L_17e03c9;
L_17e03c9:
    R(0) = (R(6)+R(3));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17e041b; }
    goto L_17e03d2;
L_17e03d2:
    R(0) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_17e03de;
L_17e03de:
    R(14) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x98ull));
    R(5) = LDS64((R(4)+0x90ull));
    goto L_17e03f3;
L_17e03f3:
    R(7) = LDS64((R(4)+0x68ull));
    R(12) = LDS64((R(4)+0x60ull));
    R(3) = LDS64((R(4)+0x88ull));
    R(15) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_17e0411:
    R(2) = LDS64((R(4)+0x28ull));
    R(10) = LDS64((R(4)+0x30ull));
    goto L_17e041b;
L_17e041b:
    R(15) = (R(6)+R(7));
    goto L_17e041f;
L_17e041f:
    R(0) = (R(10)+0xfffffffffffffff4ull);
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17e05e7; }
    goto L_17e042c;
L_17e042c:
    R(1) = (R(6)+R(3));
    R(0) = (R(2)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17e05e7; }
    goto L_17e043d;
L_17e043d:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_17e0440;
L_17e0440:
    R(0) = LD64((R(3)+R(7)));
    ST64((R(7)), R(0));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e044eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e0440; }
    goto L_17e0450;
L_17e0450:
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x17e0458ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_17dec60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(7) = R(15);
    { uint64_t a_ = R(14), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17e04b6; }
    goto L_17e0475;
L_17e0475:
    R(8) = LDS64((R(4)+0x28ull));
    R(14) = R(12);
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_17e0481;
L_17e0481:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e048dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e03d2; }
    goto L_17e0493;
L_17e0493:
    { uint64_t a_ = R(0), b_ = 0xffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e0499ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e0481; }
    goto L_17e049b;
L_17e049b:
    { uint64_t a_ = R(14), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e049full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e03d2; }
    goto L_17e04a5;
L_17e04a5:
    { uint64_t a_ = R(14), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (R(14)+R(7));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e04b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e03d2; }
    goto L_17e04b6;
L_17e04b6:
    R(10) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_17e04bf;
L_17e04bf:
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e04c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e03d2; }
    goto L_17e04c8;
L_17e04c8:
    R(8) = (R(14)+R(7));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17e0513; }
    goto L_17e04d2;
L_17e04d2:
    ST32((R(7)), (uint64_t)(uint32_t)R(12));
    R(9) = 0x4b0000ull;
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(7)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    ST8((R(7)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x2ull)));
    ST8((R(7)+0x2ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x3ull)));
    ST8((R(7)+0x3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)*4+0x1aa7390ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(2)*4+0x1aa7370ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17e051d;
L_17e0513:
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)), R(0));
    goto L_17e051d;
L_17e051d:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(10)+0xfffffffffffffff4ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17e05a7; }
    goto L_17e052a;
L_17e052a:
    R(0) = (R(10)+0xfffffffffffffffbull);
    R(9) = (R(10)+0xfffffffffffffff9ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e0535ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e03d2; }
    goto L_17e053b;
L_17e053b:
    { uint64_t a_ = R(7), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17e0571; }
    goto L_17e0540;
L_17e0540:
    R(10) = R(1);
    R(2) = R(7);
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_17e0550;
L_17e0550:
    R(0) = LD64((R(10)+R(2)));
    ST64((R(2)), R(0));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e055eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e0550; }
    goto L_17e0560;
L_17e0560:
    R(10) = LDS64((R(4)+0x30ull));
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = R(9);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17e0571;
L_17e0571:
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17e05d1; }
    goto L_17e0576;
L_17e0576:
    goto L_17e0580;
L_17e0580:
    R(0) = (uint32_t)(LD8((R(1))));
    R(1) = (R(1)+0x1ull);
    ST8((R(7)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e058full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e0580; }
    goto L_17e0591;
L_17e0591:
    R(2) = LDS64((R(4)+0x28ull));
    R(11) = (R(10)+0xffffffffffffffe0ull);
    R(15) = LDS64((R(4)+0x40ull));
    R(7) = R(8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e05a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e02cf;
L_17e05a7:
    R(0) = LD64((R(1)));
    ST64((R(7)), R(0));
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17e05d1; }
    goto L_17e05b3;
L_17e05b3:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17e05c0;
L_17e05c0:
    R(0) = LD64((R(1)+R(7)+0x8ull));
    ST64((R(7)), R(0));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e05cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e05c0; }
    goto L_17e05d1;
L_17e05d1:
    R(2) = LDS64((R(4)+0x28ull));
    R(11) = (R(10)+0xffffffffffffffe0ull);
    R(15) = LDS64((R(4)+0x40ull));
    R(7) = R(8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e05e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e02cf;
L_17e05e7:
    R(0) = (R(6)+R(3));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e05eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e03d2; }
    goto L_17e05f4;
L_17e05f4:
    { uint64_t a_ = R(15), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e05f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e03d2; }
    goto L_17e05fd;
L_17e05fd:
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17e060bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(7)+R(6)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17e0611ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17e03de;
L_17e0616:
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}
