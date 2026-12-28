#define LIFTED 1
#include "rt.h"
void F_67ef450(CPU* __restrict);
void F_67efd50(CPU* __restrict);
void F_67f0020(CPU* __restrict);
void F_67f0130(CPU* __restrict);
void F_67f0220(CPU* __restrict);
void F_67f0280(CPU* __restrict);
void F_67f0310(CPU* __restrict);
void F_67f0400(CPU* __restrict);
void F_67f0460(CPU* __restrict);
void F_67f0550(CPU* __restrict);
void F_67f05b0(CPU* __restrict);
void F_67f05d0(CPU* __restrict);
void F_67f0680(CPU* __restrict);
void F_67f0770(CPU* __restrict);
void F_67f07d0(CPU* __restrict);
void F_67f1700(CPU* __restrict);
void F_67f17f0(CPU* __restrict);
void F_67f1850(CPU* __restrict);
void F_67f1960(CPU* __restrict);
void F_67f1a50(CPU* __restrict);
void F_67f1ab0(CPU* __restrict);
void F_67f1b00(CPU* __restrict);
void F_67f1bf0(CPU* __restrict);
void F_67f1c50(CPU* __restrict);
void F_67f1d70(CPU* __restrict);
void F_67f1e60(CPU* __restrict);
void F_67f1ec0(CPU* __restrict);
void F_67f1fb0(CPU* __restrict);
void F_67f2010(CPU* __restrict);
void F_67f2020(CPU* __restrict);
void F_67f24e0(CPU* __restrict);
void F_67f25a0(CPU* __restrict);
void F_67f2690(CPU* __restrict);
void F_67f26f0(CPU* __restrict);
void F_67f27e0(CPU* __restrict);
void F_67f2840(CPU* __restrict);
void F_67f2c70(CPU* __restrict);
void F_67f2d60(CPU* __restrict);
void F_67f2dc0(CPU* __restrict);
void F_67f2dd0(CPU* __restrict);
void F_67f31e0(CPU* __restrict);
void F_67f3490(CPU* __restrict);
void F_67f3580(CPU* __restrict);
void F_67f35e0(CPU* __restrict);
void F_67f3a30(CPU* __restrict);
void F_67f71d0(CPU* __restrict);
void F_67f8200(CPU* __restrict);
void F_67f8fd0(CPU* __restrict);
void F_67f9210(CPU* __restrict);

void F_67f0020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14], r15_ = c->r[15];
L_67f0020:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(6) = LD64((R(1)));
    R(14) = (uint32_t)(LD16((R(1)+0x8ull)));
    R(3) = (uint32_t)((uint64_t)(uint16_t)R(14));
    R(15) = (uint32_t)(LD16((R(1)+0xaull)));
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(15));
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f009c; }
    goto L_67f004e;
L_67f004e:
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67f00f2; }
    goto L_67f0059;
L_67f0059:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(14));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(15));
    STS32((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    R(0) = 0x100000001ull;
    STS64((R(5)+0xfffffffffffffff8ull), R(0));
    R(0) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(1) = LD64((R(0)+R(3)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(3))); R(4) -= 8; STS64(R(4), 0x67f009aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_67f00a6;
L_67f009c:
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_67f0107; }
    goto L_67f00a3;
L_67f00a3:
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_67f00a6;
L_67f00a6:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(14));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(15));
    STS32((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(6));
    R(0) = 0x100002040ull;
    STS64((R(5)+0xfffffffffffffff8ull), R(0));
    R(0) = LD64(0x6800a10ull);
    R(1) = LD64((R(0)+R(3)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(3))); R(4) -= 8; STS64(R(4), 0x67f00e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; return;
L_67f00f2:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = LD64(0x6800a40ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x67f0102ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = R(3);
    goto L_67f0113;
L_67f0107:
    R(0) = LD64(0x6800a40ull);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_67f0113;
L_67f0113:
    R(1) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_67f0130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67f0130:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0147ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0157ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0167ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0177ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0187ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0197ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f01a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f01b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f01c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f01d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f01e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f01f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0207ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67f0220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67f0220:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67f0255ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67f0280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8];
L_67f0280:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(0) = R(1);
    R(1) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f02ea; }
    goto L_67f0295;
L_67f0295:
    R(2) = (uint32_t)(LD16((R(0)+0x8ull)));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(0) = (uint32_t)(LD16((R(0)+0xaull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67f02f1; }
    goto L_67f02a8;
L_67f02a8:
    STS64((R(5)+0xfffffffffffffff8ull), 0x6ull);
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(8));
    STS16((R(5)+0xffffffffffffffeeull), (uint64_t)(uint16_t)R(0));
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    R(0) = 0x100000001ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = LD64((R(0)+R(8)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(8))); R(4) -= 8; STS64(R(4), 0x67f02eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_67f02ea;
L_67f02ea:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; return;
L_67f02f1:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64(0x6800a40ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_67f0310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67f0310:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0327ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0337ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0347ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0357ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0367ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0377ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0387ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0397ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f03a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f03b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f03c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f03d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f03e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67f0400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67f0400:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67f0435ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67f0460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67f0460:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0477ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0487ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0497ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f04a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f04b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f04c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f04d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f04e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f04f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0507ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0517ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0527ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0537ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67f0550(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67f0550:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67f0585ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67f05b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5];
L_67f05b0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(0); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(1));
    c->mxcsr = (uint32_t)LDS32((R(5)+0x4ull));
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_67f05d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_67f05d0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(0) = LD64((R(1)+0x10ull));
    R(7) = (uint32_t)(LD32((R(0))));
    R(0) = (uint32_t)((R(7)*8));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = LD64((R(1)));
    R(0) = (uint32_t)(LD16((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(LD16((R(1)+0xaull)));
    if (CC_BE(&F)) { goto L_67f0646; }
    goto L_67f0600;
L_67f0600:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(1));
    STS32((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xfffffffffffffffcull), 0x0ull);
    R(8) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(8)+R(0)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+R(0))); R(4) -= 8; STS64(R(4), 0x67f0640ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_67f0662;
L_67f0646:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(6);
    R(2) = (uint32_t)(0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a60ull); R(4) -= 8; STS64(R(4), 0x67f065full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = R(0);
    goto L_67f0662;
L_67f0662:
    ST64((R(3)+0x20ull), R(1));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x67f0676ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_67ef450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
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

void F_67f0680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67f0680:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0697ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f06a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f06b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f06c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f06d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f06e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f06f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0707ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0717ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0727ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0737ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0747ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f0757ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67f0770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67f0770:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67f07a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67f07d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67f07d0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x178ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0xe0ull), x15_, 16);
    XSTS((R(5)+0xd0ull), x14_, 16);
    XSTS((R(5)+0xc0ull), x13_, 16);
    XSTS((R(5)+0xb0ull), x12_, 16);
    XSTS((R(5)+0xa0ull), x11_, 16);
    XSTS((R(5)+0x90ull), x10_, 16);
    XSTS((R(5)+0x80ull), x9_, 16);
    XSTS((R(5)+0x70ull), x8_, 16);
    XSTS((R(5)+0x60ull), x7_, 16);
    XSTS((R(5)+0x50ull), x6_, 16);
    R(15) = R(9);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    R(14) = (uint32_t)(LDS32((R(5)+0x160ull)));
    STS32((R(5)+0x4cull), 0x0ull);
    STS32((R(5)+0x48ull), 0x0ull);
    R(3) = LD64((R(2)));
    R(7) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800ae0ull); R(4) -= 8; STS64(R(4), 0x67f085dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800af0ull); R(4) -= 8; STS64(R(4), 0x67f086aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67f0fa9; }
    goto L_67f0877;
L_67f0877:
    R(8) = (R(5)+0x4cull);
    R(9) = (R(5)+0x48ull);
    R(1) = R(15);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a70ull); R(4) -= 8; STS64(R(4), 0x67f088bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f16a1; }
    goto L_67f0893;
L_67f0893:
    R(0) = LD64(0x6800ac0ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64(0x6800a70ull);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(14) = (R(5)+0xffffffffffffffd0ull);
    R(3) = (R(5)+0x8ull);
    { XMM t_ = x6_; x_XORPS(&t_, x6_); x6_ = t_; }
    x9_ = XLDS(0x67fc010ull, 4);
    x10_ = XLDS(0x67fc070ull, 16);
    x_MOVDDUP(&x11_, XLDS(0x67fc408ull, 8));
    x12_ = XLDS(0x67fc090ull, 16);
    x13_ = XLDS(0x67fc0e0ull, 4);
    STS64((R(5)+0xffffffffffffffb0ull), R(15));
    R(15) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_67f090d;
L_67f08f0:
    R(1) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(2) = (uint32_t)(LDS32((R(5)+0x160ull)));
    R(8) = (R(5)+0x4cull);
    R(9) = (R(5)+0x48ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffb8ull)); R(4) -= 8; STS64(R(4), 0x67f0905ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f16a1; }
    goto L_67f090d;
L_67f090d:
    R(0) = (uint32_t)(LDS32((R(5)+0x48ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f0916ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f08f0; }
    goto L_67f0918;
L_67f0918:
    R(1) = LD64(0x6800ad0ull);
    STS64((R(5)+0xfffffffffffffff8ull), R(1));
    R(1) = LD64(0x6800aa0ull);
    STS64((R(5)+0xffffffffffffffa0ull), R(1));
    R(1) = LD64(0x6800ab0ull);
    STS64((R(5)+0xffffffffffffffa8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    goto L_67f0c5e;
L_67f0950:
    { XMM t_ = x0_; x_XORPS(&t_, x0_); x0_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f0954ull, "VMOVUPS: ymm"); return;
L_67f0a8d:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f0a8dull, "VMOVLHPS: no handler"); return;
L_67f0c43:
    R(2) = LDS64((R(5)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(5))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(14) = (R(5)+0xffffffffffffffd0ull);
    R(3) = (R(5)+0x8ull);
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f0c58ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f08f0; }
    goto L_67f0c5e;
L_67f0c5e:
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(2))));
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    STS64((R(5)+0xfffffffffffffff0ull), R(2));
    x0_ = XLD((R(0)+R(2)*4), 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    STS64((R(5)+0x8ull), 0x0ull);
    STS32((R(5)+0x10ull), 0x0ull);
    R(1) = R(14);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffe0ull)); R(4) -= 8; STS64(R(4), 0x67f0c93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLDS((R(5)+0xcull), 8);
    x1_ = XLDS((R(5)+0x8ull), 4);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f0c9dull, "VMOVLHPS: no handler"); return;
L_67f0ce5:
    STS64((R(5)+0x8ull), 0x0ull);
    STS32((R(5)+0x10ull), 0x0ull);
    R(1) = R(14);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffe0ull)); R(4) -= 8; STS64(R(4), 0x67f0cfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLDS((R(5)+0xcull), 8);
    x1_ = XLDS((R(5)+0x8ull), 4);
    { XMM t_ = x1_; x_INSERTPS(&t_, x0_, 28); x1_ = t_; }
    R(0) = LD64((R(15)));
    ST32((R(0)+R(12)*4+0x8ull), XLANE32(x0_, 1));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f0d18ull, "VMOVLPS: no handler"); return;
L_67f0d1e:
    XSTS((R(5)+0x8ull), x6_, 16);
    R(1) = R(14);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xfffffffffffffff8ull)); R(4) -= 8; STS64(R(4), 0x67f0d2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(15)+0x10ull));
    R(6) = R(13);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    x0_ = XLD((R(0)+R(13)), 16);
    { XMM t_ = x0_; x_SUBPS(&t_, XLDS((R(5)+0x8ull), 16)); x0_ = t_; }
    { XMM t_ = x0_; x_MULPS(&t_, x0_); x0_ = t_; }
    x_MOVSHDUP(&x1_, x0_);
    { XMM t_ = x0_; x_ADDPS(&t_, x1_); x0_ = t_; }
    { XMM t_ = x0_; x_SHUFPD(&t_, x0_, 1); x1_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, x1_); x7_ = t_; }
    x8_ = XLD((R(15)+0x90ull), 4);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_67f0d84; }
    goto L_67f0d67;
L_67f0d67:
    XSTS((R(5)+0x8ull), x6_, 16);
    R(1) = R(14);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xfffffffffffffff8ull)); R(4) -= 8; STS64(R(4), 0x67f0d75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLDS((R(5)+0x8ull), 16);
    R(0) = LD64((R(15)+0x10ull));
    XST((R(0)+R(13)), x0_, 16);
    goto L_67f0d84;
L_67f0d84:
    STS64((R(5)+0x8ull), 0x0ull);
    STS32((R(5)+0x10ull), 0x0ull);
    R(1) = R(14);
    R(2) = R(3);
    R(7) = LDS64((R(5)+0xffffffffffffffa0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x67f0d9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLDS((R(5)+0xcull), 8);
    x1_ = XLDS((R(5)+0x8ull), 4);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f0da9ull, "VMOVLHPS: no handler"); return;
L_67f0dec:
    STS64((R(5)+0x8ull), 0x0ull);
    STS32((R(5)+0x10ull), 0x0ull);
    R(1) = R(14);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x67f0e03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLDS((R(5)+0xcull), 8);
    x1_ = XLDS((R(5)+0x8ull), 4);
    { XMM t_ = x1_; x_INSERTPS(&t_, x0_, 28); x1_ = t_; }
    R(0) = LD64((R(15)+0x20ull));
    ST32((R(0)+R(12)*4+0x8ull), XLANE32(x0_, 1));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f0e1full, "VMOVLPS: no handler"); return;
L_67f0e25:
    R(0) = LD64((R(15)+0x40ull));
    { uint64_t a_ = LD32((R(0)+R(6)*4)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f0e2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f0950; }
    goto L_67f0e33;
L_67f0e33:
    XSTS((R(5)+0x8ull), x6_, 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = (R(5)+0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xfffffffffffffff8ull)); R(4) -= 8; STS64(R(4), 0x67f0e43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLDS((R(5)+0x8ull), 16);
    R(0) = x0_.q[0];
    R(1) = XLANE64(x0_, 1);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), b_ = R(0), r_;
    r_ = ((a_ << n_) | (b_ >> (64 - n_))) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f0e58ull, "VBROADCASTSS: no handler"); return;
L_67f0f80:
    rt_ucomi(&F, x15_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f0f85ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f0e25; }
    goto L_67f0f8b;
L_67f0f8b:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f0f90ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f0e25; }
    goto L_67f0f96;
L_67f0f96:
    R(0) = LD64((R(15)+0x30ull));
    { uint64_t a_ = LD8((R(0)+R(6))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f0f9eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f0c43; }
    goto L_67f0fa4;
L_67f0fa4:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f0fa4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f0e25;
L_67f0fa9:
    R(0) = LD64((R(15)+0x10ull));
    R(1) = (uint32_t)((R(14)+R(14)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (uint32_t)((R(14)+R(14)+0x1ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(13) = (uint32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f16a1; }
    goto L_67f0fcd;
L_67f0fcd:
    R(0) = LD64(0x6800ad0ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(15) = LD64(0x6800aa0ull);
    R(0) = LD64(0x6800ab0ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    R(7) = (R(5)+0x8ull);
    { XMM t_ = x6_; x_XORPS(&t_, x6_); x6_ = t_; }
    x9_ = XLDS(0x67fc010ull, 4);
    x10_ = XLDS(0x67fc070ull, 16);
    x_MOVDDUP(&x11_, XLDS(0x67fc408ull, 8));
    x12_ = XLDS(0x67fc090ull, 16);
    x13_ = XLDS(0x67fc0e0ull, 4);
    STS64((R(5)+0xfffffffffffffff8ull), R(15));
    goto L_67f1332;
L_67f1030:
    { XMM t_ = x0_; x_XORPS(&t_, x0_); x0_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f1034ull, "VMOVUPS: ymm"); return;
L_67f116c:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f116cull, "VMOVLHPS: no handler"); return;
L_67f1325:
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_67f16a1; }
    goto L_67f1332;
L_67f1332:
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(12))));
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    x0_ = XLD((R(0)+R(12)*4), 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    STS64((R(5)+0x8ull), 0x0ull);
    STS32((R(5)+0x10ull), 0x0ull);
    R(15) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(15);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800ac0ull); R(4) -= 8; STS64(R(4), 0x67f1368ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLDS((R(5)+0xcull), 8);
    x1_ = XLDS((R(5)+0x8ull), 4);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f1372ull, "VMOVLHPS: no handler"); return;
L_67f13c0:
    STS64((R(5)+0x8ull), 0x0ull);
    STS32((R(5)+0x10ull), 0x0ull);
    R(1) = R(15);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800ac0ull); R(4) -= 8; STS64(R(4), 0x67f13dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLDS((R(5)+0xcull), 8);
    x1_ = XLDS((R(5)+0x8ull), 4);
    { XMM t_ = x1_; x_INSERTPS(&t_, x0_, 28); x1_ = t_; }
    R(0) = LD64((R(6)));
    ST32((R(0)+R(14)*4+0x8ull), XLANE32(x0_, 1));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f13f6ull, "VMOVLPS: no handler"); return;
L_67f13fc:
    XSTS((R(5)+0x8ull), x6_, 16);
    R(1) = R(15);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xfffffffffffffff0ull)); R(4) -= 8; STS64(R(4), 0x67f140aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(6)+0x10ull));
    R(3) = LDS64((R(5)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    x0_ = XLD((R(0)+R(3)), 16);
    { XMM t_ = x0_; x_SUBPS(&t_, XLDS((R(5)+0x8ull), 16)); x0_ = t_; }
    { XMM t_ = x0_; x_MULPS(&t_, x0_); x0_ = t_; }
    x_MOVSHDUP(&x1_, x0_);
    { XMM t_ = x0_; x_ADDPS(&t_, x1_); x0_ = t_; }
    { XMM t_ = x0_; x_SHUFPD(&t_, x0_, 1); x1_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, x1_); x7_ = t_; }
    x8_ = XLD((R(6)+0x90ull), 4);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_67f1460; }
    goto L_67f1444;
L_67f1444:
    XSTS((R(5)+0x8ull), x6_, 16);
    R(1) = R(15);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xfffffffffffffff0ull)); R(4) -= 8; STS64(R(4), 0x67f1452ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLDS((R(5)+0x8ull), 16);
    R(0) = LD64((R(6)+0x10ull));
    XST((R(0)+R(3)), x0_, 16);
    goto L_67f1460;
L_67f1460:
    STS64((R(5)+0x8ull), 0x0ull);
    STS32((R(5)+0x10ull), 0x0ull);
    R(1) = R(15);
    R(2) = R(7);
    R(15) = LDS64((R(5)+0xfffffffffffffff8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x67f147cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLDS((R(5)+0xcull), 8);
    x1_ = XLDS((R(5)+0x8ull), 4);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f1486ull, "VMOVLHPS: no handler"); return;
L_67f14c8:
    STS64((R(5)+0x8ull), 0x0ull);
    STS32((R(5)+0x10ull), 0x0ull);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x67f14e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLDS((R(5)+0xcull), 8);
    x1_ = XLDS((R(5)+0x8ull), 4);
    { XMM t_ = x1_; x_INSERTPS(&t_, x0_, 28); x1_ = t_; }
    R(0) = LD64((R(6)+0x20ull));
    ST32((R(0)+R(14)*4+0x8ull), XLANE32(x0_, 1));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f14fdull, "VMOVLPS: no handler"); return;
L_67f1503:
    R(6) = LDS64((R(5)+0xffffffffffffffe8ull));
    R(0) = LD64((R(6)+0x40ull));
    R(1) = LDS64((R(5)));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f1513ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f1030; }
    goto L_67f1519;
L_67f1519:
    XSTS((R(5)+0x8ull), x6_, 16);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xfffffffffffffff0ull)); R(4) -= 8; STS64(R(4), 0x67f1528ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLDS((R(5)+0x8ull), 16);
    R(0) = x0_.q[0];
    R(1) = XLANE64(x0_, 1);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), b_ = R(0), r_;
    r_ = ((a_ << n_) | (b_ >> (64 - n_))) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f153dull, "VBROADCASTSS: no handler"); return;
L_67f1670:
    rt_ucomi(&F, x15_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f1675ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f1503; }
    goto L_67f167b;
L_67f167b:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f1680ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f1503; }
    goto L_67f1686;
L_67f1686:
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    R(0) = LD64((R(0)+0x30ull));
    R(1) = LDS64((R(5)));
    { uint64_t a_ = LD8((R(0)+R(1))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f1696ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f1325; }
    goto L_67f169c;
L_67f169c:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f169cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f1503;
L_67f16a1:
    x6_ = XLDS((R(5)+0x50ull), 16);
    x7_ = XLDS((R(5)+0x60ull), 16);
    x8_ = XLDS((R(5)+0x70ull), 16);
    x9_ = XLDS((R(5)+0x80ull), 16);
    x10_ = XLDS((R(5)+0x90ull), 16);
    x11_ = XLDS((R(5)+0xa0ull), 16);
    x12_ = XLDS((R(5)+0xb0ull), 16);
    x13_ = XLDS((R(5)+0xc0ull), 16);
    x14_ = XLDS((R(5)+0xd0ull), 16);
    x15_ = XLDS((R(5)+0xe0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x178ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_67f1700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67f1700:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1717ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1727ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1737ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1747ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1757ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1767ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1777ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1787ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1797ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f17a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f17b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f17c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f17d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67f17f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67f17f0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67f1825ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67f1850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14], r15_ = c->r[15];
L_67f1850:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(6) = LD64((R(1)));
    R(14) = (uint32_t)(LD16((R(1)+0x8ull)));
    R(3) = (uint32_t)((uint64_t)(uint16_t)R(14));
    R(15) = (uint32_t)(LD16((R(1)+0xaull)));
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(15));
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f18cc; }
    goto L_67f187e;
L_67f187e:
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67f1922; }
    goto L_67f1889;
L_67f1889:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(14));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(15));
    STS32((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    R(0) = 0x100000001ull;
    STS64((R(5)+0xfffffffffffffff8ull), R(0));
    R(0) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(1) = LD64((R(0)+R(3)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(3))); R(4) -= 8; STS64(R(4), 0x67f18caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_67f18d6;
L_67f18cc:
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_67f1937; }
    goto L_67f18d3;
L_67f18d3:
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_67f18d6;
L_67f18d6:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(14));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(15));
    STS32((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(6));
    R(0) = 0x100002040ull;
    STS64((R(5)+0xfffffffffffffff8ull), R(0));
    R(0) = LD64(0x6800a10ull);
    R(1) = LD64((R(0)+R(3)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(3))); R(4) -= 8; STS64(R(4), 0x67f1914ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; return;
L_67f1922:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = LD64(0x6800a40ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(3); R(4) -= 8; STS64(R(4), 0x67f1932ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = R(3);
    goto L_67f1943;
L_67f1937:
    R(0) = LD64(0x6800a40ull);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_67f1943;
L_67f1943:
    R(1) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_67f1960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67f1960:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1977ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1987ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1997ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f19a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f19b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f19c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f19d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f19e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f19f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1a07ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1a17ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1a27ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1a37ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67f1a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67f1a50:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67f1a85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67f1ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_67f1ab0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f1adf; }
    goto L_67f1abc;
L_67f1abc:
    R(1) = LD64((R(1)));
    { XMM t_ = x0_; x_XORPS(&t_, x0_); x0_ = t_; }
    R(8) = R(0);
    goto L_67f1ad0;
L_67f1ad0:
    { XMM t_ = x0_; x_ADDSS(&t_, XLD((R(1)), 4)); x0_ = t_; }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x67f1adbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_67f1ad0; }
    goto L_67f1add;
L_67f1add:
    goto L_67f1ae3;
L_67f1adf:
    { XMM t_ = x0_; x_XORPS(&t_, x0_); x0_ = t_; }
    goto L_67f1ae3;
L_67f1ae3:
    x1_ = x1_;
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    { XMM t_ = x0_; x_DIVSS(&t_, x1_); x0_ = t_; }
    XST((R(2)), x0_, 4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_67f1b00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67f1b00:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1b17ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1b27ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1b37ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1b47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1b57ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1b67ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1b77ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1b87ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1b97ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1ba7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1bb7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1bc7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1bd7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67f1bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67f1bf0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67f1c25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67f1c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_67f1c50:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(0) = R(1);
    R(6) = LD64((R(1)));
    R(3) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(7) = (uint32_t)(LD16((R(1)+0x12ull)));
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f1ce5; }
    goto L_67f1c79;
L_67f1c79:
    R(14) = LD64((R(0)+0x8ull));
    R(15) = LD64(0x6800a40ull);
    goto L_67f1ca0;
L_67f1c90:
    R(2) = (uint32_t)(0x4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x67f1c98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_67f1c98;
L_67f1c98:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = R(12);
    if (CC_E(&F)) { goto L_67f1ce5; }
    goto L_67f1ca0;
L_67f1ca0:
    R(12) = LD64((R(1)));
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f1cc3; }
    goto L_67f1cad;
L_67f1cad:
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(14)+0x8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f1cbcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f1c90; }
    goto L_67f1cbe;
L_67f1cbe:
    { uint64_t lk_ = (R(14)+0x8ull), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    goto L_67f1cc3;
L_67f1cc3:
    R(2) = LD64((R(14)));
    goto L_67f1cd0;
L_67f1cd0:
    ST64((R(1)), R(2));
    R(0) = R(2);
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(14)), e_, R(1)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = R(0);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f1ce1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f1cd0; }
    goto L_67f1ce3;
L_67f1ce3:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f1ce3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f1c98;
L_67f1ce5:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67f1d3e; }
    goto L_67f1cee;
L_67f1cee:
    STS64((R(5)+0xfffffffffffffff8ull), 0x6ull);
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(0));
    STS16((R(5)+0xffffffffffffffeeull), (uint64_t)(uint16_t)R(7));
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(6));
    R(1) = 0x100000020ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(1));
    R(8) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(8)+R(0)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+R(0))); R(4) -= 8; STS64(R(4), 0x67f1d2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_67f1d3e:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64(0x6800a40ull);
    R(1) = R(6);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_67f1d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67f1d70:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1d87ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1d97ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1da7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1db7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1dc7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1dd7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1de7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1df7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1e07ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1e17ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1e27ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1e37ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1e47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67f1e60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67f1e60:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67f1e95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67f1ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67f1ec0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1ed7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1ee7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1ef7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1f07ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1f17ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1f27ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1f37ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1f47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1f57ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1f67ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1f77ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1f87ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f1f97ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67f1fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67f1fb0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67f1fe5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67f2010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r5_ = c->r[5];
L_67f2010:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[4] = r4_; c->r[5] = r5_; TAIL F_67f2020(c); return;
}

void F_67f2020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_67f2020:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    R(6) = R(9);
    R(7) = R(8);
    { XMM t_ = x0_; x_PXOR(&t_, x0_); x0_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f2045ull, "VMOVDQU: ymm"); return;
L_67f20b4:
    R(9) = (R(1)+0x20ull);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f20bbull, "VPBROADCASTQ: no handler"); return;
L_67f20d0:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f20d0ull, "VMOVDQU: reg NONE"); return;
L_67f213a:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0xaull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(14) = (R(9)+R(11));
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(11) = R(2);
    }
    R(15) = 0xffffffffffffff80ull;
    R(12) = R(11);
    goto L_67f218e;
L_67f2160:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f2160ull, "VPXOR: non-xmm dst"); return;
L_67f218e:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(13) = R(12);
    if (CC_E(&F)) {
    R(13) = R(11);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f2198ull, "VMOVDQU: reg NONE"); return;
L_67f21b1:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f21b1ull, "VMOVDQU: ymm"); return;
L_67f21b7:
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f21baull, "VPSHUFD: non-xmm dst"); return;
L_67f21ee:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f21eeull, "VMOVDQU: ymm"); return;
L_67f21f9:
    { unsigned n_ = (unsigned)(0xaull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (R(8)+0x3full);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(9) = R(8);
    }
    R(10) = (R(2)+R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = R(2);
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_67f22c7; }
    goto L_67f2220;
L_67f2220:
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (uint32_t)(0x1ull);
    goto L_67f225b;
L_67f2230:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f2230ull, "VPXOR: non-xmm dst"); return;
L_67f225b:
    R(11) = (uint32_t)((R(8)+0xffffffffffffffffull));
    R(15) = R(11);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(14) = (R(10)+R(15));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(14) = R(10);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f2271ull, "VMOVDQU: reg NONE"); return;
L_67f2282:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f2282ull, "VMOVDQU: ymm"); return;
L_67f2287:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f228aull, "VPSHUFD: non-xmm dst"); return;
L_67f22b8:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f22b8ull, "VMOVDQU: ymm"); return;
L_67f22c3:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f22c3ull, "VMOVDQU: reg NONE"); return;
L_67f22c7:
    R(14) = LDS64((R(5)+0x70ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f22ceull, "VMOVDQU: reg NONE"); return;
L_67f231e:
    R(0) = (R(7)+0x3full);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffc0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = R(7);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_E(&F)) { goto L_67f235e; }
    goto L_67f2335;
L_67f2335:
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(1) = R(2);
    R(2) = R(0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x67f2355ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; F_67efd50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f2355ull, "VMOVDQU: reg NONE"); return;
L_67f235e:
    R(0) = 0x9e3779b185ebca87ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { XMM t_ = x1_; x_PXOR(&t_, XLD((R(6)+0xbull), 16)); x2_ = t_; }
    R(1) = x2_.q[0];
    R(2) = XLANE64(x2_, 1);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; rt_trap(c, 0x67f237cull, "MULX: no handler"); return;
}

void F_67f24e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_67f24e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(0) = LD64((R(1)+0x10ull));
    R(7) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(0) = (uint32_t)((R(7)*8));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = LD64((R(1)));
    R(0) = (uint32_t)(LD16((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(LD16((R(1)+0xaull)));
    if (CC_BE(&F)) { goto L_67f2557; }
    goto L_67f2511;
L_67f2511:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(1));
    STS32((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xfffffffffffffffcull), 0x0ull);
    R(8) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(8)+R(0)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+R(0))); R(4) -= 8; STS64(R(4), 0x67f2551ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_67f2573;
L_67f2557:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(6);
    R(2) = (uint32_t)(0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a60ull); R(4) -= 8; STS64(R(4), 0x67f2570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = R(0);
    goto L_67f2573;
L_67f2573:
    ST64((R(3)+0x20ull), R(1));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x67f2587ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_67ef450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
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

void F_67f25a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67f25a0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f25b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f25c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f25d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f25e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f25f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2607ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2617ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2627ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2637ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2647ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2657ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2667ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2677ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67f2690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67f2690:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67f26c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67f26f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67f26f0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2707ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2717ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2727ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2737ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2747ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2757ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2767ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2777ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2787ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2797ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f27a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f27b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f27c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67f27e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67f27e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67f2815ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67f2840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67f2840:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0x50ull), x15_, 16);
    XSTS((R(5)+0x40ull), x14_, 16);
    XSTS((R(5)+0x30ull), x13_, 16);
    XSTS((R(5)+0x20ull), x12_, 16);
    XSTS((R(5)+0x10ull), x11_, 16);
    XSTS((R(5)), x10_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x9_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x8_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x6_, 16);
    R(6) = R(9);
    R(7) = R(1);
    R(3) = (uint32_t)(LDS32((R(5)+0xd0ull)));
    STS32((R(5)+0xffffffffffffffbcull), 0x0ull);
    STS32((R(5)+0xffffffffffffffb8ull), 0x0ull);
    R(12) = LD64(0x6800a70ull);
    R(8) = (R(5)+0xffffffffffffffbcull);
    R(9) = (R(5)+0xffffffffffffffb8ull);
    R(1) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0x67f28beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f2c28; }
    goto L_67f28c6;
L_67f28c6:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f28c6ull, "VBROADCASTSS: no handler"); return;
L_67f28e0:
    R(1) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = R(14);
    R(9) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(12); R(4) -= 8; STS64(R(4), 0x67f28eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f2c28; }
    goto L_67f28f6;
L_67f28f6:
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffb8ull)));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f2900ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f28e0; }
    goto L_67f2902;
L_67f2902:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(10) = (uint32_t)(LD32((R(7)+0x88ull)));
    R(11) = LD64((R(7)+0x80ull));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(7)+0x90ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_67f29c4;
L_67f2930:
    x4_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    { XMM t_ = x4_; x_MINSS(&t_, x8_); x2_ = t_; }
    { XMM t_ = x8_; x_CMPSS(&t_, x8_, 3); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f2940ull, "VBLENDVPS: no handler"); return;
L_67f29c4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x67f29c7ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, (uint64_t)(uint32_t)R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(13) = R(2);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    R(2) = (R(13)+R(2)*8);
    x0_ = XLD((R(11)+R(2)+0x4ull), 8);
    x5_ = XLD((R(11)+R(2)+0x10ull), 8);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x4_ = XLD((R(7)+R(0)+0x8ull), 4);
    x3_ = XLD((R(7)+R(0)+0x18ull), 4);
    x2_ = XLD((R(7)+R(0)+0x28ull), 4);
    x1_ = XLD((R(7)+R(0)+0x38ull), 4);
    x7_ = XLD((R(11)+R(2)), 4);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f2a0bull, "VMOVLHPS: no handler"); return;
L_67f2a9f:
    { XMM t_ = x0_; x_MAXSS(&t_, x8_); x0_ = t_; }
    goto L_67f2aa4;
L_67f2aa4:
    { XMM t_ = x7_; x_MULPS(&t_, XLDS(0x67fc120ull, 16)); x9_ = t_; }
    { XMM t_ = x15_; x_ADDPS(&t_, x9_); x9_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x4_); x10_ = t_; }
    x_MOVSHDUP(&x11_, x9_);
    { XMM t_ = x11_; x_MULSS(&t_, x3_); x11_ = t_; }
    { XMM t_ = x10_; x_ADDSS(&t_, x11_); x10_ = t_; }
    { XMM t_ = x9_; x_SHUFPD(&t_, x9_, 1); x9_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x2_); x9_ = t_; }
    { XMM t_ = x9_; x_ADDSS(&t_, x10_); x9_ = t_; }
    { XMM t_ = x9_; x_ADDSS(&t_, x1_); x9_ = t_; }
    { XMM t_ = x9_; x_XORPS(&t_, x6_); x9_ = t_; }
    rt_ucomi(&F, x9_.f[0], (x9_).f[0]);
    if (CC_P(&F)) { goto L_67f2ae6; }
    goto L_67f2ae1;
L_67f2ae1:
    { XMM t_ = x0_; x_MAXSS(&t_, x9_); x0_ = t_; }
    goto L_67f2ae6;
L_67f2ae6:
    { XMM t_ = x7_; x_MULPS(&t_, XLDS(0x67fc130ull, 16)); x10_ = t_; }
    { XMM t_ = x15_; x_ADDPS(&t_, x10_); x10_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x4_); x11_ = t_; }
    x_MOVSHDUP(&x12_, x10_);
    { XMM t_ = x12_; x_MULSS(&t_, x3_); x12_ = t_; }
    { XMM t_ = x11_; x_ADDSS(&t_, x12_); x11_ = t_; }
    { XMM t_ = x10_; x_SHUFPD(&t_, x10_, 1); x10_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x2_); x10_ = t_; }
    { XMM t_ = x10_; x_ADDSS(&t_, x11_); x10_ = t_; }
    { XMM t_ = x10_; x_ADDSS(&t_, x1_); x10_ = t_; }
    { XMM t_ = x10_; x_XORPS(&t_, x6_); x10_ = t_; }
    rt_ucomi(&F, x10_.f[0], (x10_).f[0]);
    if (CC_P(&F)) { goto L_67f2b28; }
    goto L_67f2b23;
L_67f2b23:
    { XMM t_ = x0_; x_MAXSS(&t_, x10_); x0_ = t_; }
    goto L_67f2b28;
L_67f2b28:
    { XMM t_ = x7_; x_MULPS(&t_, XLDS(0x67fc140ull, 16)); x11_ = t_; }
    { XMM t_ = x15_; x_ADDPS(&t_, x11_); x11_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x4_); x12_ = t_; }
    x_MOVSHDUP(&x13_, x11_);
    { XMM t_ = x13_; x_MULSS(&t_, x3_); x13_ = t_; }
    { XMM t_ = x12_; x_ADDSS(&t_, x13_); x12_ = t_; }
    { XMM t_ = x11_; x_SHUFPD(&t_, x11_, 1); x11_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x2_); x11_ = t_; }
    { XMM t_ = x11_; x_ADDSS(&t_, x12_); x11_ = t_; }
    { XMM t_ = x11_; x_ADDSS(&t_, x1_); x11_ = t_; }
    { XMM t_ = x11_; x_XORPS(&t_, x6_); x11_ = t_; }
    rt_ucomi(&F, x11_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_67f2b6a; }
    goto L_67f2b65;
L_67f2b65:
    { XMM t_ = x0_; x_MAXSS(&t_, x11_); x0_ = t_; }
    goto L_67f2b6a;
L_67f2b6a:
    { XMM t_ = x7_; x_MULPS(&t_, XLDS(0x67fc150ull, 16)); x12_ = t_; }
    { XMM t_ = x15_; x_ADDPS(&t_, x12_); x12_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, x4_); x13_ = t_; }
    x_MOVSHDUP(&x14_, x12_);
    { XMM t_ = x14_; x_MULSS(&t_, x3_); x14_ = t_; }
    { XMM t_ = x13_; x_ADDSS(&t_, x14_); x13_ = t_; }
    { XMM t_ = x12_; x_SHUFPD(&t_, x12_, 1); x12_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, x2_); x12_ = t_; }
    { XMM t_ = x12_; x_ADDSS(&t_, x13_); x12_ = t_; }
    { XMM t_ = x12_; x_ADDSS(&t_, x1_); x12_ = t_; }
    { XMM t_ = x12_; x_XORPS(&t_, x6_); x12_ = t_; }
    rt_ucomi(&F, x12_.f[0], (x12_).f[0]);
    if (CC_P(&F)) { goto L_67f2bac; }
    goto L_67f2ba7;
L_67f2ba7:
    { XMM t_ = x0_; x_MAXSS(&t_, x12_); x0_ = t_; }
    goto L_67f2bac;
L_67f2bac:
    { XMM t_ = x7_; x_MULPS(&t_, XLDS(0x67fc160ull, 16)); x13_ = t_; }
    { XMM t_ = x15_; x_ADDPS(&t_, x13_); x13_ = t_; }
    { XMM t_ = x13_; x_MULSS(&t_, x4_); x14_ = t_; }
    x_MOVSHDUP(&x5_, x13_);
    { XMM t_ = x3_; x_MULSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x14_; x_ADDSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x13_; x_SHUFPD(&t_, x13_, 1); x13_ = t_; }
    { XMM t_ = x13_; x_MULSS(&t_, x2_); x13_ = t_; }
    { XMM t_ = x13_; x_ADDSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x5_; x_XORPS(&t_, x6_); x13_ = t_; }
    rt_ucomi(&F, x13_.f[0], (x13_).f[0]);
    if (CC_P(&F)) { goto L_67f2bec; }
    goto L_67f2be7;
L_67f2be7:
    { XMM t_ = x0_; x_MAXSS(&t_, x13_); x0_ = t_; }
    goto L_67f2bec;
L_67f2bec:
    { XMM t_ = x15_; x_ADDPS(&t_, x7_); x5_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, x5_); x4_ = t_; }
    x_MOVSHDUP(&x7_, x5_);
    { XMM t_ = x3_; x_MULSS(&t_, x7_); x3_ = t_; }
    { XMM t_ = x4_; x_ADDSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x5_; x_SHUFPD(&t_, x5_, 1); x4_ = t_; }
    { XMM t_ = x2_; x_MULSS(&t_, x4_); x2_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, x2_); x1_ = t_; }
    { XMM t_ = x1_; x_XORPS(&t_, x6_); x1_ = t_; }
    rt_ucomi(&F, x1_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f2c19ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f2930; }
    goto L_67f2c1f;
L_67f2c1f:
    { XMM t_ = x0_; x_MAXSS(&t_, x1_); x0_ = t_; }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f2c23ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f2930;
L_67f2c28:
    x6_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x7_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x8_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x9_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x10_ = XLDS((R(5)), 16);
    x11_ = XLDS((R(5)+0x10ull), 16);
    x12_ = XLDS((R(5)+0x20ull), 16);
    x13_ = XLDS((R(5)+0x30ull), 16);
    x14_ = XLDS((R(5)+0x40ull), 16);
    x15_ = XLDS((R(5)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_67f2c70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67f2c70:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2c87ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2c97ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2ca7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2cb7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2cc7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2cd7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2ce7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2cf7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2d07ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2d17ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2d27ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2d37ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f2d47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67f2d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67f2d60:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67f2d95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67f2dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r5_ = c->r[5];
L_67f2dc0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[4] = r4_; c->r[5] = r5_; TAIL F_67f2dd0(c); return;
}

void F_67f2dd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_67f2dd0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    { uint64_t a_ = LD64((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f2e81; }
    goto L_67f2def;
L_67f2def:
    R(8) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67f31cb; }
    goto L_67f2dff;
L_67f2dff:
    { uint64_t a_ = LD8((R(1)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f2f2b; }
    goto L_67f2e09;
L_67f2e09:
    R(8) = (uint32_t)(0x1ull);
    goto L_67f2e10;
L_67f2e10:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(1)), e_, (uint64_t)(uint32_t)R(8)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67f2e17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67f2e10; }
    goto L_67f2e19;
L_67f2e19:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    R(0) = LD64((R(1)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = LD64((R(2)));
    R(9) = LD64((R(0)+R(8)));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_67f2e5d; }
    goto L_67f2e34;
L_67f2e34:
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67f2e5d; }
    goto L_67f2e40;
L_67f2e40:
    { uint64_t lk_ = (R(0)+0x18ull), ov_, nv_; do { ov_ = LD64(lk_);
    { uint64_t a_ = ov_, r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK64(lk_, ov_, nv_)); }
    if (CC_NE(&F)) { goto L_67f2e5d; }
    goto L_67f2e47;
L_67f2e47:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    R(2) = LD64((R(1)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x0_; x_XORPS(&t_, x0_); x0_ = t_; }
    XST((R(2)+R(0)+0x10ull), x0_, 16);
    goto L_67f2e5d;
L_67f2e5d:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67f2e70;
L_67f2e70:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(1)), e_, (uint64_t)(uint32_t)R(8)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67f2e7aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67f2e70; }
    goto L_67f2e7c;
L_67f2e7c:
    goto L_67f31cb;
L_67f2e81:
    R(0) = (uint32_t)(LD8((R(2)+0x18ull)));
    R(8) = (uint32_t)(0x1ull);
    c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x67f2e8bull, "SHLX: no handler"); return;
L_67f2ef0:
    R(7) = (R(0)+R(11));
    { uint64_t a_ = R(7), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(2)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(9)+R(8)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_67f2f33; }
    goto L_67f2f0b;
L_67f2f0b:
    R(3) = (R(0)+R(6));
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(9)+R(8)+0x10ull), e_, R(3)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67f2f16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67f2ef0; }
    goto L_67f2f18;
L_67f2f18:
    { uint64_t a_ = R(7), b_ = LD64((R(9)+R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(2)), R(7));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t lk_ = (R(9)+R(8)+0x18ull), ov_, nv_; do { ov_ = LD64(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK64(lk_, ov_, nv_)); }
    goto L_67f2f2b;
L_67f2f2b:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67f31cb;
L_67f2f33:
    R(8) = (uint32_t)(0x1ull);
    goto L_67f2f40;
L_67f2f40:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(1)), e_, (uint64_t)(uint32_t)R(8)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67f2f47ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67f2f40; }
    goto L_67f2f49;
L_67f2f49:
    { uint64_t a_ = LD32((R(1)+0x1cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(11) = (uint32_t)(LD32((R(2)+0x10ull)));
    if (CC_S(&F)) { goto L_67f3061; }
    goto L_67f2f5e;
L_67f2f5e:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x1ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67f2f69;
L_67f2f69:
    R(0) = (uint32_t)(LD8((R(2)+0x18ull)));
    c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x67f2f6dull, "SHLX: no handler"); return;
L_67f2fd0:
    R(8) = (R(0)+R(15));
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(10) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(11) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(9) = (R(8)+R(12));
    { uint64_t a_ = R(9), b_ = LD64((R(6)+R(3)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_67f3003; }
    goto L_67f2ff4;
L_67f2ff4:
    R(10) = (R(0)+R(13));
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(6)+R(3)+0x10ull), e_, R(10)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67f2fffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67f2fd0; }
    goto L_67f3001;
L_67f3001:
    goto L_67f301c;
L_67f3003:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(1)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)(0x0ull);
    R(8) = (uint32_t)(0x1ull);
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67f3014ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67f2f69; }
    goto L_67f301a;
L_67f301a:
    goto L_67f306a;
L_67f301c:
    { uint64_t a_ = R(8), b_ = LD64((R(6)+R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(2)), R(8));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t lk_ = (R(6)+R(3)+0x18ull), ov_, nv_; do { ov_ = LD64(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK64(lk_, ov_, nv_)); }
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67f3050;
L_67f3050:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(1)), e_, (uint64_t)(uint32_t)R(8)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67f305aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67f3050; }
    goto L_67f305c;
L_67f305c:
    goto L_67f31cb;
L_67f3061:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67f306a;
L_67f306a:
    R(14) = LD64((R(1)+0x8ull));
    c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x67f306eull, "SHLX: no handler"); return;
L_67f3160:
    R(6) = (R(0)+R(10));
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(14) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)LD32((R(2)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(14) = (uint32_t)(r_);
    }
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = LD64((R(8)+R(3)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_67f31a2; }
    goto L_67f317d;
L_67f317d:
    R(14) = (R(0)+R(11));
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(8)+R(3)+0x10ull), e_, R(14)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67f3188ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67f3160; }
    goto L_67f318a;
L_67f318a:
    { uint64_t a_ = R(6), b_ = LD64((R(8)+R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(2)), R(6));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t lk_ = (R(8)+R(3)+0x18ull), ov_, nv_; do { ov_ = LD64(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK64(lk_, ov_, nv_)); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67f31a8;
L_67f31a2:
    R(8) = (uint32_t)(0xffffffffull);
    goto L_67f31a8;
L_67f31a8:
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67f31c0;
L_67f31c0:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(1)), e_, (uint64_t)(uint32_t)R(2)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x67f31c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_67f31c0; }
    goto L_67f31cb;
L_67f31cb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_67f31e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_67f31e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x70ull);
    { uint64_t a_ = R(4), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(9);
    R(7) = R(1);
    R(2) = (uint32_t)(LDS32((R(5)+0x70ull)));
    STS32((R(4)+0x38ull), 0x0ull);
    STS32((R(4)+0x3cull), 0x0ull);
    R(8) = (R(4)+0x38ull);
    R(9) = (R(4)+0x3cull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a70ull); R(4) -= 8; STS64(R(4), 0x67f3225ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f3471; }
    goto L_67f322d;
L_67f322d:
    R(13) = LD64(0x6800a70ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x67f3234ull, "VBROADCASTSS: no handler"); return;
L_67f3250:
    R(1) = R(6);
    R(2) = (uint32_t)(LDS32((R(5)+0x70ull)));
    R(8) = (R(4)+0x38ull);
    R(9) = (R(4)+0x3cull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(13); R(4) -= 8; STS64(R(4), 0x67f3266ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x67f3266ull, "VMOVAPS: reg NONE"); return;
L_67f327d:
    R(3) = (uint32_t)(LDS32((R(4)+0x3cull)));
    R(12) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_67f32b2; }
    goto L_67f328b;
L_67f328b:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f328bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f3250;
L_67f3290:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x67f329bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_67f8200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_67f329b;
L_67f329b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x67f32a1ull, "VBROADCASTSS: no handler"); return;
L_67f32b2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x67f32b6ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_idiv32(c, LD32((R(7)+0x30ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    ST32((R(7)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(7)+0x34ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(7)+0x10cull), (uint64_t)(uint32_t)R(8));
    ST32((R(7)+0x106ull), 0x80007fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f3313; }
    goto L_67f32de;
L_67f32de:
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_67f3340; }
    goto L_67f32e7;
L_67f32e7:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67f32ea;
L_67f32ea:
    R(9) = R(1);
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_67f3300;
L_67f3300:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(0)+R(8)*4), 0x80007fffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f3311ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f3300; }
    goto L_67f3313;
L_67f3313:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f3316ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f3290; }
    goto L_67f331c;
L_67f331c:
    { uint64_t a_ = LD8((R(7)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f338e; }
    goto L_67f3325;
L_67f3325:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x67f3330ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_67f71d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f3330ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f329b;
L_67f3340:
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (R(0)+R(10)*4);
    R(10) = (R(0)+R(10)*4+0x2ull);
    R(11) = (R(9)+R(1)*4+0xfffffffffffffffeull);
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f3354ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f32e7; }
    goto L_67f3356;
L_67f3356:
    R(10) = (R(9)+R(1)*4+0xfffffffffffffffcull);
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f335eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f32e7; }
    goto L_67f3360;
L_67f3360:
    R(9) = (R(1)+0xffffffffffffffffull);
    R(10) = (uint32_t)((R(8)+R(9)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f336bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f32e7; }
    goto L_67f3371;
L_67f3371:
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (uint32_t)(0x0ull);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f337bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f32ea; }
    goto L_67f3381;
L_67f3381:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_67f339e; }
    goto L_67f3386;
L_67f3386:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67f342b;
L_67f338e:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x67f3399ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_67f3a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f3399ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f329b;
L_67f339e:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7fffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = R(8);
    goto L_67f33c0;
L_67f33c0:
    R(11) = (uint32_t)((R(10)+0x10ull));
    R(14) = (uint32_t)((R(10)+0x20ull));
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x30ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x67f33d8ull, "VMOVUPS: ymm"); return;
L_67f3419:
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f341cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f3313; }
    goto L_67f3422;
L_67f3422:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x38ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f3425ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f32ea; }
    goto L_67f342b;
L_67f342b:
    R(9) = R(8);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(10) = R(9);
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_67f3450;
L_67f3450:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x67f3453ull, "VMOVUPS: ymm"); return;
L_67f3463:
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f3466ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f32ea; }
    goto L_67f346c;
L_67f346c:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67f346cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67f3313;
L_67f3471:
    R(4) = (R(5)+0x8ull);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_67f3490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67f3490:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f34a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f34b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f34c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f34d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f34e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f34f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f3507ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f3517ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f3527ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f3537ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f3547ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f3557ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67f3567ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67f3580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67f3580:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67f35b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67f35e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r5_ = c->r[5]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67f35e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0x40ull), x15_, 16);
    XSTS((R(5)+0x30ull), x14_, 16);
    XSTS((R(5)+0x20ull), x13_, 16);
    XSTS((R(5)+0x10ull), x12_, 16);
    XSTS((R(5)), x11_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x10_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x9_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x8_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x6_, 16);
    x8_ = x5_;
    x11_ = x3_;
    XSTS((R(5)+0xffffffffffffffa4ull), x3_, 4);
    x10_ = x2_;
    x2_ = x0_;
    x15_ = XLDS((R(5)+0x90ull), 4);
    x_MOVSHDUP(&x5_, x10_);
    { XMM t_ = x5_; x_MULSS(&t_, x5_); x3_ = t_; }
    x6_ = x5_;
    XSTS((R(5)+0xffffffffffffff80ull), x5_, 16);
    { XMM t_ = x1_; x_SHUFPD(&t_, x1_, 1); x7_ = t_; }
    { XMM t_ = x7_; x_MULSS(&t_, x7_); x9_ = t_; }
    XSTS((R(5)+0xffffffffffffffacull), x9_, 4);
    { XMM t_ = x3_; x_ADDSS(&t_, x3_); x5_ = t_; }
    { XMM t_ = x7_; x_MULSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x5_; x_MULSS(&t_, x0_); x5_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x3_); x9_ = t_; }
    { XMM t_ = x5_; x_SUBSS(&t_, x9_); x5_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, x0_); x9_ = t_; }
    XSTS((R(5)+0xffffffffffffffa0ull), x9_, 4);
    { XMM t_ = x9_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x5_; x_SUBSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x6_; x_ADDSS(&t_, x6_); x5_ = t_; }
    { XMM t_ = x10_; x_SHUFPD(&t_, x10_, 1); x6_ = t_; }
    { XMM t_ = x6_; x_MULSS(&t_, x5_); x5_ = t_; }
    x9_ = x6_;
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 16);
    x_MOVSHDUP(&x6_, x1_);
    { XMM t_ = x6_; x_MULSS(&t_, x5_); x1_ = t_; }
    { XMM t_ = x7_; x_MULSS(&t_, x1_); x10_ = t_; }
    { XMM t_ = x10_; x_ADDSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, x0_); x1_ = t_; }
    { XMM t_ = x3_; x_SUBSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x7_; x_MULSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x15_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x1_; x_SUBSS(&t_, x3_); x1_ = t_; }
    { XMM t_ = x15_; x_MULSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x3_; x_MULSS(&t_, x0_); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x9_); x3_ = t_; }
    { XMM t_ = x6_; x_MULSS(&t_, x6_); x5_ = t_; }
    { XMM t_ = x5_; x_MULSS(&t_, x3_); x10_ = t_; }
    { XMM t_ = x1_; x_SUBSS(&t_, x10_); x1_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x3_); x10_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x6_); x10_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x15_); x10_ = t_; }
    { XMM t_ = x10_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x15_; x_MULSS(&t_, x15_); x9_ = t_; }
    XSTS((R(5)+0xffffffffffffffa8ull), x9_, 4);
    { XMM t_ = x9_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x1_; x_SUBSS(&t_, x3_); x1_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x11_); x13_ = t_; }
    { XMM t_ = x13_; x_MULSS(&t_, x5_); x12_ = t_; }
    { XMM t_ = x4_; x_SHUFPD(&t_, x4_, 1); x11_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x11_); x9_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, x9_); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x8_; x_SHUFPD(&t_, x8_, 1); x10_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x10_); x5_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, x5_); x12_ = t_; }
    { XMM t_ = x12_; x_ADDSS(&t_, x1_); x3_ = t_; }
    { XMM t_ = x6_; x_ADDSS(&t_, x6_); x1_ = t_; }
    { XMM t_ = x7_; x_MULSS(&t_, x1_); x12_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, x13_); x0_ = t_; }
    x_MOVSHDUP(&x12_, x4_);
    { XMM t_ = x12_; x_MULSS(&t_, x0_); x4_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x3_; x_SUBSS(&t_, x4_); x3_ = t_; }
    x_MOVSHDUP(&x4_, x8_);
    { XMM t_ = x0_; x_MULSS(&t_, x4_); x0_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x3_; x_SUBSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x15_; x_MULSS(&t_, x1_); x3_ = t_; }
    { XMM t_ = x13_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x3_); x8_ = t_; }
    { XMM t_ = x0_; x_SUBSS(&t_, x8_); x0_ = t_; }
    { XMM t_ = x5_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x0_; x_SUBSS(&t_, x3_); x0_ = t_; }
    { XMM t_ = x13_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, x1_); x3_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x3_; x_MULSS(&t_, x2_); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, x4_); x1_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, x2_); x1_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x13_; x_MULSS(&t_, XLDS((R(5)+0xffffffffffffffacull), 4)); x3_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, x12_); x8_ = t_; }
    { XMM t_ = x8_; x_MULSS(&t_, x3_); x1_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, x4_); x1_ = t_; }
    { XMM t_ = x3_; x_MULSS(&t_, x1_); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x7_; x_ADDSS(&t_, x7_); x3_ = t_; }
    { XMM t_ = x15_; x_MULSS(&t_, x3_); x15_ = t_; }
    { XMM t_ = x13_; x_MULSS(&t_, x15_); x15_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, x15_); x14_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x14_); x14_ = t_; }
    { XMM t_ = x14_; x_ADDSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x15_; x_MULSS(&t_, x4_); x14_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x14_); x14_ = t_; }
    { XMM t_ = x14_; x_ADDSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x13_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x8_; x_MULSS(&t_, x3_); x14_ = t_; }
    { XMM t_ = x14_; x_MULSS(&t_, x2_); x14_ = t_; }
    { XMM t_ = x0_; x_SUBSS(&t_, x14_); x0_ = t_; }
    { XMM t_ = x3_; x_MULSS(&t_, x1_); x3_ = t_; }
    { XMM t_ = x3_; x_MULSS(&t_, x2_); x3_ = t_; }
    { XMM t_ = x0_; x_SUBSS(&t_, x3_); x0_ = t_; }
    { XMM t_ = x13_; x_MULSS(&t_, XLDS((R(5)+0xffffffffffffffa8ull), 4)); x3_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x3_); x9_ = t_; }
    { XMM t_ = x9_; x_ADDSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x5_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x0_); x0_ = t_; }
    x9_ = XLDS((R(5)+0x90ull), 4);
    { XMM t_ = x9_; x_ADDSS(&t_, x9_); x3_ = t_; }
    { XMM t_ = x13_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, x3_); x5_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x5_; x_MULSS(&t_, x2_); x5_ = t_; }
    { XMM t_ = x0_; x_SUBSS(&t_, x5_); x0_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x3_; x_MULSS(&t_, x2_); x3_ = t_; }
    { XMM t_ = x0_; x_SUBSS(&t_, x3_); x0_ = t_; }
    { XMM t_ = x13_; x_MULSS(&t_, x8_); x3_ = t_; }
    x5_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    { XMM t_ = x5_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x13_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x5_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, x0_); x0_ = t_; }
    x3_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x7_; x_MULSS(&t_, x3_); x1_ = t_; }
    { XMM t_ = x3_; x_MULSS(&t_, x2_); x3_ = t_; }
    { XMM t_ = x1_; x_SUBSS(&t_, x3_); x1_ = t_; }
    x5_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    { XMM t_ = x6_; x_MULSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x1_; x_SUBSS(&t_, x3_); x1_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, x3_); x1_ = t_; }
    x5_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    { XMM t_ = x6_; x_MULSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x7_; x_MULSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x1_; x_SUBSS(&t_, x3_); x1_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x1_; x_SUBSS(&t_, x3_); x1_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, x5_); x3_ = t_; }
    x8_ = x5_;
    { XMM t_ = x3_; x_MULSS(&t_, x2_); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x6_); x3_ = t_; }
    { XMM t_ = x7_; x_MULSS(&t_, x4_); x5_ = t_; }
    { XMM t_ = x3_; x_SUBSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x0_; x_SQRTSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x9_); x5_ = t_; }
    { XMM t_ = x3_; x_SUBSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x8_; x_MULSS(&t_, x2_); x2_ = t_; }
    c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f38e6ull, "VBROADCASTSS: no handler"); return;
}

void F_67f3a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67f3a30:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x3f8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0x360ull), x15_, 16);
    XSTS((R(5)+0x350ull), x14_, 16);
    XSTS((R(5)+0x340ull), x13_, 16);
    XSTS((R(5)+0x330ull), x12_, 16);
    XSTS((R(5)+0x320ull), x11_, 16);
    XSTS((R(5)+0x310ull), x10_, 16);
    XSTS((R(5)+0x300ull), x9_, 16);
    XSTS((R(5)+0x2f0ull), x8_, 16);
    XSTS((R(5)+0x2e0ull), x7_, 16);
    XSTS((R(5)+0x2d0ull), x6_, 16);
    R(6) = R(1);
    R(1) = LD64((R(1)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x74ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(7) = (uint32_t)(LD32((R(1)+R(2))));
    x3_ = XLD((R(1)+R(2)+0x44ull), 4);
    x2_ = XLD((R(1)+R(2)+0x48ull), 4);
    x1_ = XLD((R(1)+R(2)+0x4cull), 4);
    x0_ = XLD((R(1)+R(2)+0x64ull), 4);
    XSTS((R(5)+0x220ull), x0_, 16);
    x0_ = XLD((R(1)+R(2)+0x68ull), 4);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x110ull)));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x5_ = XLD((R(6)+R(0)+0x58ull), 16);
    x4_ = XLD((R(6)+R(0)+0x68ull), 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f3aebull, "VBROADCASTSS: no handler"); return;
L_67f3b63:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f3b63ull, "VBROADCASTSS: no handler"); return;
L_67f3bf6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f3c49; }
    goto L_67f3bfb;
L_67f3bfb:
    R(8) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f3c49; }
    goto L_67f3c04;
L_67f3c04:
    { XMM t_ = {0}; t_.q[0] = R(2) & ~0ull; x6_ = t_; }
    R(2) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f3c49; }
    goto L_67f3c12;
L_67f3c12:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(1)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)(LD16((R(2)+R(1)*4)));
    R(10) = (uint32_t)(LD16((R(2)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(8) = (uint32_t)R(8); }
    ST16((R(2)+R(1)*4), (uint64_t)(uint16_t)R(9));
    ST16((R(2)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(8));
    goto L_67f3c49;
L_67f3c49:
    XSTS((R(5)+0x270ull), x8_, 16);
    x_MOVSHDUP(&x15_, x8_);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f3c56ull, "VBROADCASTSS: no handler"); return;
L_67f3d7a:
    { XMM t_ = x15_; x_SUBSS(&t_, x13_); x3_ = t_; }
    { XMM t_ = x3_; x_INSERTPS(&t_, XLDS((R(5)+0x2b0ull), 4), 16); x3_ = t_; }
    goto L_67f3d93;
L_67f3d8b:
    x_MOVDDUP(&x3_, XLDS(0x67fc458ull, 8));
    goto L_67f3d93;
L_67f3d93:
    { XMM t_ = x5_; x_MULPS(&t_, x6_); x6_ = t_; }
    { XMM t_ = x8_; x_MULPS(&t_, x7_); x5_ = t_; }
    XSTS((R(5)+0x260ull), x5_, 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f3da3ull, "VBROADCASTSS: no handler"); return;
L_67f3daa:
    { XMM t_ = x15_; x_ADDSS(&t_, XLDS((R(5)+0x2ccull), 4)); x5_ = t_; }
    { XMM t_ = x5_; x_INSERTPS(&t_, XLDS((R(5)+0x2b0ull), 4), 16); x5_ = t_; }
    goto L_67f3dc6;
L_67f3dbe:
    x_MOVDDUP(&x5_, XLDS(0x67fc460ull, 8));
    goto L_67f3dc6;
L_67f3dc6:
    x_MOVSHDUP(&x7_, x6_);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f3dcaull, "VPERMILPD: no handler"); return;
L_67f3df8:
    { XMM t_ = x12_; x_XORPS(&t_, x7_); x10_ = t_; }
    { XMM t_ = x10_; x_INSERTPS(&t_, x6_, 28); x10_ = t_; }
    { XMM t_ = x10_; x_MULPS(&t_, x9_); x10_ = t_; }
    { XMM t_ = x10_; x_ADDPS(&t_, x8_); x10_ = t_; }
    x_MOVSHDUP(&x11_, x10_);
    rt_ucomi(&F, x11_.f[0], (XLDS((R(5)+0x2b0ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67f3e37; }
    goto L_67f3e1b;
L_67f3e1b:
    { XMM t_ = x5_; x_CMPPS(&t_, x10_, 5); x11_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f3e21ull, "VBROADCASTSS: no handler"); return;
L_67f3e2d:
    x3_ = x10_;
    goto L_67f3e31;
L_67f3e31:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f3e31ull, "VBLENDVPS: no handler"); return;
L_67f3e37:
    x11_ = XLDS(0x67fc010ull, 4);
    goto L_67f3e3f;
L_67f3e3f:
    { XMM t_ = x12_; x_XORPS(&t_, XLDS((R(5)+0x210ull), 16)); x10_ = t_; }
    rt_ucomi(&F, x4_.f[0], (XLDS((R(5)+0x1d0ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67f3e8f; }
    goto L_67f3e51;
L_67f3e51:
    { XMM t_ = x6_; x_XORPS(&t_, XLDS((R(5)+0x280ull), 16)); x4_ = t_; }
    { XMM t_ = x7_; x_INSERTPS(&t_, x4_, 16); x4_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x8_; x_ADDPS(&t_, x4_); x4_ = t_; }
    x_MOVSHDUP(&x6_, x4_);
    rt_ucomi(&F, x6_.f[0], (XLDS((R(5)+0x2b0ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67f3e8f; }
    goto L_67f3e75;
L_67f3e75:
    { XMM t_ = x5_; x_CMPPS(&t_, x4_, 5); x6_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f3e7aull, "VBROADCASTSS: no handler"); return;
L_67f3e85:
    x3_ = x4_;
    goto L_67f3e89;
L_67f3e89:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f3e89ull, "VBLENDVPS: no handler"); return;
L_67f3e8f:
    x4_ = XLDS((R(5)+0x260ull), 16);
    { XMM t_ = x4_; x_INSERTPS(&t_, x10_, 32); x9_ = t_; }
    x1_ = XLDS((R(5)+0x270ull), 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f3ea5ull, "VMOVLHPS: no handler"); return;
L_67f3ec4:
    { XMM t_ = x6_; x_SUBPS(&t_, XLDS((R(5)+0x290ull), 16)); x7_ = t_; }
    { XMM t_ = x7_; x_MULPS(&t_, x7_); x8_ = t_; }
    x_MOVSHDUP(&x9_, x8_);
    { XMM t_ = x8_; x_ADDSS(&t_, x9_); x9_ = t_; }
    { XMM t_ = x8_; x_SHUFPD(&t_, x8_, 1); x8_ = t_; }
    { XMM t_ = x8_; x_ADDSS(&t_, x9_); x8_ = t_; }
    x9_ = XLDS((R(5)+0x1e0ull), 16);
    { XMM t_ = x8_; x_SQRTSS(&t_, x8_); x8_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x8_); x8_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f3ef7ull, "VBROADCASTSS: no handler"); return;
L_67f3f23:
    x_MOVSHDUP(&x5_, x5_);
    { XMM t_ = x6_; x_DIVPS(&t_, x5_); x5_ = t_; }
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { XMM t_ = x5_; x_MULPS(&t_, XLD((R(6)+R(2)+0xd8ull), 16)); x5_ = t_; }
    x_MOVDDUP(&x6_, XLD((R(6)+R(2)+0xe0ull), 8));
    { XMM t_ = x6_; x_ADDPS(&t_, x5_); x5_ = t_; }
    x6_ = XLD((R(6)+0xb8ull), 8);
    { XMM t_ = x6_; x_MULPS(&t_, x5_); x8_ = t_; }
    x_MOVSHDUP(&x5_, x8_);
    R(10) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    R(0) = LD64((R(6)+0xf8ull));
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x5_ = t_; }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f3f82ull, "ANDN: no handler"); return;
L_67f3fbb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f400d; }
    goto L_67f3fc0;
L_67f3fc0:
    R(11) = (uint32_t)(CVTT32((double)(x8_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f400d; }
    goto L_67f3fca;
L_67f3fca:
    R(14) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f400d; }
    goto L_67f3fd4;
L_67f3fd4:
    R(14) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(10) = (uint32_t)((R(10)+R(14)+0x1ull));
    R(14) = LD64((R(6)+0x20ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(15) = (uint32_t)(LD16((R(14)+R(10)*4)));
    R(12) = (uint32_t)(LD16((R(14)+R(10)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(11) = (uint32_t)R(11); }
    ST16((R(14)+R(10)*4), (uint64_t)(uint16_t)R(15));
    ST16((R(14)+R(10)*4+0x2ull), (uint64_t)(uint16_t)R(11));
    goto L_67f400d;
L_67f400d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f4099; }
    goto L_67f4016;
L_67f4016:
    { XMM t_ = x4_; x_SUBPS(&t_, XLDS((R(5)+0x290ull), 16)); x5_ = t_; }
    { XMM t_ = x5_; x_MULPS(&t_, x5_); x6_ = t_; }
    x_MOVSHDUP(&x7_, x6_);
    { XMM t_ = x6_; x_ADDSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x6_; x_SHUFPD(&t_, x6_, 1); x6_ = t_; }
    { XMM t_ = x6_; x_ADDSS(&t_, x7_); x6_ = t_; }
    { XMM t_ = x6_; x_SQRTSS(&t_, x6_); x6_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x6_); x6_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f403bull, "VBROADCASTSS: no handler"); return;
L_67f4067:
    x6_ = XLD((R(6)+0xb8ull), 8);
    R(0) = LD64((R(6)+0xf8ull));
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x5_ = t_; }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (uint32_t)(LD16((R(6)+0x106ull)));
    R(1) = (uint32_t)(LD16((R(6)+0x108ull)));
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_67f4099;
L_67f4099:
    x_MOVSHDUP(&x3_, x3_);
    { XMM t_ = x4_; x_DIVPS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x3_; x_MULPS(&t_, XLD((R(6)+R(2)+0xd8ull), 16)); x3_ = t_; }
    x_MOVDDUP(&x4_, XLD((R(6)+R(2)+0xe0ull), 8));
    { XMM t_ = x4_; x_ADDPS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x6_; x_MULPS(&t_, x3_); x3_ = t_; }
    x_MOVSHDUP(&x4_, x3_);
    R(2) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f40d1ull, "ANDN: no handler"); return;
L_67f40f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f4143; }
    goto L_67f40fd;
L_67f40fd:
    R(0) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f4143; }
    goto L_67f4105;
L_67f4105:
    R(1) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f4143; }
    goto L_67f410d;
L_67f410d:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(2)+R(1)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD16((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(2)+R(1)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    goto L_67f4143;
L_67f4143:
    x1_ = XLDS((R(5)+0x2b0ull), 16);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f414full, "VPERMILPS: no handler"); return;
L_67f4198:
    x0_ = XLDS((R(5)+0x270ull), 16);
    { XMM t_ = x0_; x_SUBSS(&t_, XLDS((R(5)+0x2ccull), 4)); x0_ = t_; }
    { XMM t_ = x0_; x_INSERTPS(&t_, XLDS((R(5)+0x2b0ull), 4), 16); x0_ = t_; }
    { XMM t_ = x3_; x_MULPS(&t_, x1_); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f41b6ull, "VBROADCASTSS: no handler"); return;
L_67f41bd:
    x_MOVDDUP(&x1_, XLDS(0x67fc460ull, 8));
    goto L_67f41f4;
L_67f41c7:
    x_MOVDDUP(&x0_, XLDS(0x67fc458ull, 8));
    { XMM t_ = x3_; x_MULPS(&t_, x1_); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f41d3ull, "VBROADCASTSS: no handler"); return;
L_67f41da:
    x1_ = XLDS((R(5)+0x270ull), 16);
    { XMM t_ = x1_; x_ADDSS(&t_, XLDS((R(5)+0x2ccull), 4)); x1_ = t_; }
    { XMM t_ = x1_; x_INSERTPS(&t_, XLDS((R(5)+0x2b0ull), 4), 16); x1_ = t_; }
    goto L_67f41f4;
L_67f41f4:
    x_MOVSHDUP(&x5_, x3_);
    { XMM t_ = x3_; x_MULPS(&t_, x4_); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f41fcull, "VBROADCASTSS: no handler"); return;
L_67f420b:
    { XMM t_ = x5_; x_XORPS(&t_, XLDS((R(5)+0x280ull), 16)); x7_ = t_; }
    { XMM t_ = x7_; x_INSERTPS(&t_, x3_, 28); x7_ = t_; }
    { XMM t_ = x7_; x_MULPS(&t_, x6_); x7_ = t_; }
    { XMM t_ = x7_; x_ADDPS(&t_, x4_); x7_ = t_; }
    x_MOVSHDUP(&x8_, x7_);
    rt_ucomi(&F, x8_.f[0], (XLDS((R(5)+0x2b0ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67f4249; }
    goto L_67f422f;
L_67f422f:
    { XMM t_ = x1_; x_CMPPS(&t_, x7_, 5); x8_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f4234ull, "VBROADCASTSS: no handler"); return;
L_67f423f:
    x0_ = x7_;
    goto L_67f4243;
L_67f4243:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f4243ull, "VBLENDVPS: no handler"); return;
L_67f4249:
    rt_ucomi(&F, x2_.f[0], (XLDS((R(5)+0x1d0ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67f4291; }
    goto L_67f4253;
L_67f4253:
    { XMM t_ = x3_; x_XORPS(&t_, XLDS((R(5)+0x280ull), 16)); x2_ = t_; }
    { XMM t_ = x5_; x_INSERTPS(&t_, x2_, 16); x2_ = t_; }
    { XMM t_ = x2_; x_MULPS(&t_, x6_); x2_ = t_; }
    { XMM t_ = x2_; x_ADDPS(&t_, x4_); x2_ = t_; }
    x_MOVSHDUP(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (XLDS((R(5)+0x2b0ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67f4291; }
    goto L_67f4277;
L_67f4277:
    { XMM t_ = x1_; x_CMPPS(&t_, x2_, 5); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f427cull, "VBROADCASTSS: no handler"); return;
L_67f428d:
    x0_ = x2_;
    goto L_67f4291;
L_67f4291:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = x1_; x_INSERTPS(&t_, x15_, 16); x2_ = t_; }
    if (CC_E(&F)) { goto L_67f42f3; }
    goto L_67f429c;
L_67f429c:
    { XMM t_ = x2_; x_INSERTPS(&t_, x1_, 104); x3_ = t_; }
    { XMM t_ = x3_; x_SUBPS(&t_, XLDS((R(5)+0x290ull), 16)); x3_ = t_; }
    { XMM t_ = x3_; x_MULPS(&t_, x3_); x4_ = t_; }
    x_MOVSHDUP(&x5_, x4_);
    { XMM t_ = x4_; x_ADDSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x4_; x_SHUFPD(&t_, x4_, 1); x4_ = t_; }
    { XMM t_ = x4_; x_ADDSS(&t_, x5_); x4_ = t_; }
    { XMM t_ = x4_; x_SQRTSS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x4_); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f42c7ull, "VBROADCASTSS: no handler"); return;
L_67f42f3:
    x_MOVSHDUP(&x1_, x1_);
    { XMM t_ = x2_; x_DIVPS(&t_, x1_); x1_ = t_; }
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { XMM t_ = x1_; x_MULPS(&t_, XLD((R(6)+R(2)+0xd8ull), 16)); x1_ = t_; }
    x_MOVDDUP(&x2_, XLD((R(6)+R(2)+0xe0ull), 8));
    { XMM t_ = x2_; x_ADDPS(&t_, x1_); x1_ = t_; }
    x2_ = XLD((R(6)+0xb8ull), 8);
    { XMM t_ = x2_; x_MULPS(&t_, x1_); x3_ = t_; }
    x_MOVSHDUP(&x1_, x3_);
    R(10) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    R(0) = LD64((R(6)+0xf8ull));
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x1_ = t_; }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f4351ull, "ANDN: no handler"); return;
L_67f438a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f43db; }
    goto L_67f438f;
L_67f438f:
    R(11) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f43db; }
    goto L_67f4398;
L_67f4398:
    R(14) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f43db; }
    goto L_67f43a2;
L_67f43a2:
    R(14) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(10) = (uint32_t)((R(10)+R(14)+0x1ull));
    R(14) = LD64((R(6)+0x20ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(15) = (uint32_t)(LD16((R(14)+R(10)*4)));
    R(12) = (uint32_t)(LD16((R(14)+R(10)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(11) = (uint32_t)R(11); }
    ST16((R(14)+R(10)*4), (uint64_t)(uint16_t)R(15));
    ST16((R(14)+R(10)*4+0x2ull), (uint64_t)(uint16_t)R(11));
    goto L_67f43db;
L_67f43db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f4472; }
    goto L_67f43e4;
L_67f43e4:
    { XMM t_ = x0_; x_SHUFPS(&t_, x0_, 84); x1_ = t_; }
    { XMM t_ = x1_; x_INSERTPS(&t_, x15_, 16); x1_ = t_; }
    { XMM t_ = x1_; x_SUBPS(&t_, XLDS((R(5)+0x290ull), 16)); x1_ = t_; }
    { XMM t_ = x1_; x_MULPS(&t_, x1_); x2_ = t_; }
    x_MOVSHDUP(&x3_, x2_);
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x2_; x_SHUFPD(&t_, x2_, 1); x2_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x2_; x_SQRTSS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x2_); x2_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f4414ull, "VBROADCASTSS: no handler"); return;
L_67f4440:
    x2_ = XLD((R(6)+0xb8ull), 8);
    R(0) = LD64((R(6)+0xf8ull));
    { XMM t_ = {0}; t_.q[0] = R(0) & ~0ull; x1_ = t_; }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (uint32_t)(LD16((R(6)+0x106ull)));
    R(1) = (uint32_t)(LD16((R(6)+0x108ull)));
    R(2) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_67f4472;
L_67f4472:
    { XMM t_ = x0_; x_INSERTPS(&t_, x15_, 16); x3_ = t_; }
    x_MOVSHDUP(&x0_, x0_);
    { XMM t_ = x3_; x_DIVPS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x0_; x_MULPS(&t_, XLD((R(6)+R(2)+0xd8ull), 16)); x0_ = t_; }
    x_MOVDDUP(&x3_, XLD((R(6)+R(2)+0xe0ull), 8));
    { XMM t_ = x3_; x_ADDPS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x2_; x_MULPS(&t_, x0_); x0_ = t_; }
    x_MOVSHDUP(&x2_, x0_);
    R(2) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f44b0ull, "ANDN: no handler"); return;
L_67f44d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f4522; }
    goto L_67f44dc;
L_67f44dc:
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f4522; }
    goto L_67f44e4;
L_67f44e4:
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f4522; }
    goto L_67f44ec;
L_67f44ec:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(2)+R(1)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD16((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(2)+R(1)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    goto L_67f4522;
L_67f4522:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x3_ = XLDS((R(5)+0x270ull), 16);
    XSTS((R(5)+0x110ull), x12_, 16);
    if (CC_E(&F)) { goto L_67f4542; }
    goto L_67f4536;
L_67f4536:
    R(2) = (uint32_t)(LD16((R(6)+0x108ull)));
    goto L_67f6bbe;
L_67f4542:
    XSTS((R(5)+0x1f0ull), x10_, 16);
    x0_ = XLDS((R(5)+0x220ull), 16);
    { XMM t_ = x0_; x_MULSS(&t_, XLDS((R(5)+0x2c8ull), 4)); x2_ = t_; }
    { XMM t_ = x2_; x_MULSS(&t_, x2_); x0_ = t_; }
    x1_ = XLDS((R(5)+0x1d0ull), 16);
    { XMM t_ = x1_; x_SUBSS(&t_, x0_); x1_ = t_; }
    { XMM t_ = x3_; x_INSERTPS(&t_, XLDS((R(5)+0x100ull), 4), 32); x13_ = t_; }
    XSTS((R(5)+0x230ull), x2_, 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f457cull, "VBROADCASTSS: no handler"); return;
L_67f45b6:
    x_MOVDDUP(&x10_, XLDS(0x67fc408ull, 8));
    goto L_67f4603;
L_67f45c0:
    { XMM t_ = x9_; x_MULPS(&t_, XLDS(0x67fc090ull, 16)); x5_ = t_; }
    x6_ = XLDS(0x67fc010ull, 4);
    { XMM t_ = x0_; x_MULPS(&t_, x6_); x6_ = t_; }
    { XMM t_ = x5_; x_SUBPS(&t_, x6_); x5_ = t_; }
    { XMM t_ = x5_; x_SHUFPS(&t_, x5_, 201); x6_ = t_; }
    { XMM t_ = x5_; x_MULPS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x5_; x_SHUFPS(&t_, x5_, 170); x7_ = t_; }
    { XMM t_ = x5_; x_ADDPS(&t_, x7_); x7_ = t_; }
    x_MOVSHDUP(&x7_, x7_);
    { XMM t_ = x5_; x_ADDSS(&t_, x7_); x5_ = t_; }
    { XMM t_ = x5_; x_SQRTSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x5_); x5_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f45faull, "VBROADCASTSS: no handler"); return;
L_67f4603:
    { XMM t_ = x13_; x_ADDPS(&t_, x4_); x12_ = t_; }
    { XMM t_ = x1_; x_SQRTSS(&t_, x1_); x8_ = t_; }
    { XMM t_ = x10_; x_SHUFPS(&t_, x10_, 201); x1_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x10_; x_MULPS(&t_, x0_); x4_ = t_; }
    { XMM t_ = x1_; x_SUBPS(&t_, x4_); x1_ = t_; }
    { XMM t_ = x1_; x_SHUFPS(&t_, x1_, 201); x2_ = t_; }
    { XMM t_ = x1_; x_MULPS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_SHUFPD(&t_, x1_, 1); x4_ = t_; }
    { XMM t_ = x4_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_SQRTSS(&t_, x1_); x1_ = t_; }
    rt_ucomi(&F, x14_.f[0], (x1_).f[0]);
    XSTS((R(5)+0x140ull), x10_, 16);
    XSTS((R(5)+0x150ull), x12_, 16);
    XSTS((R(5)+0x190ull), x8_, 16);
    if (CC_A(&F)) { goto L_67f47b5; }
    goto L_67f4655;
L_67f4655:
    { XMM t_ = x2_; x_SHUFPS(&t_, x2_, 233); x4_ = t_; }
    { XMM t_ = x10_; x_SHUFPS(&t_, x10_, 233); x5_ = t_; }
    { XMM t_ = x12_; x_SHUFPS(&t_, x12_, 233); x6_ = t_; }
    { XMM t_ = x10_; x_MULPS(&t_, x10_); x7_ = t_; }
    x10_ = x8_;
    { XMM t_ = x7_; x_SHUFPS(&t_, x7_, 170); x8_ = t_; }
    { XMM t_ = x8_; x_ADDPS(&t_, x7_); x7_ = t_; }
    x_MOVSHDUP(&x7_, x7_);
    { XMM t_ = x7_; x_SQRTSS(&t_, x7_); x8_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x1_); x9_ = t_; }
    x12_ = XLDS((R(5)+0x280ull), 16);
    { XMM t_ = x12_; x_XORPS(&t_, x6_); x6_ = t_; }
    { XMM t_ = x10_; x_INSERTPS(&t_, x9_, 16); x9_ = t_; }
    { XMM t_ = x9_; x_SQRTSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x8_; x_INSERTPS(&t_, x1_, 16); x1_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f46a5ull, "VBROADCASTSS: no handler"); return;
L_67f47b5:
    { XMM t_ = x1_; x_XORPS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_BLENDPS(&t_, x8_, 1); x5_ = t_; }
    { XMM t_ = x8_; x_XORPS(&t_, XLDS((R(5)+0x280ull), 16)); x4_ = t_; }
    { XMM t_ = x1_; x_BLENDPS(&t_, x4_, 1); x4_ = t_; }
    goto L_67f47cd;
L_67f47cd:
    x_MOVSHDUP(&x1_, XLDS((R(5)+0x260ull), 16));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f47d5ull, "VBROADCASTSS: no handler"); return;
L_67f4829:
    { XMM t_ = x6_; x_SHUFPS(&t_, x6_, 170); x7_ = t_; }
    { XMM t_ = x6_; x_DIVPS(&t_, x7_); x6_ = t_; }
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x6_; x_MULPS(&t_, XLD((R(6)+R(0)+0xd8ull), 16)); x6_ = t_; }
    x_MOVDDUP(&x7_, XLD((R(6)+R(0)+0xe0ull), 8));
    { XMM t_ = x7_; x_ADDPS(&t_, x6_); x6_ = t_; }
    x7_ = XLD((R(6)+0xb8ull), 8);
    { XMM t_ = x7_; x_MULPS(&t_, x6_); x6_ = t_; }
    x_MOVSHDUP(&x7_, x6_);
    R(0) = (uint32_t)(CVTT32((double)(x7_).f[0]));
    R(1) = LD64((R(6)+0xf8ull));
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f4883ull, "ANDN: no handler"); return;
L_67f48bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f490a; }
    goto L_67f48c0;
L_67f48c0:
    R(2) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f490a; }
    goto L_67f48c8;
L_67f48c8:
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x6_ = t_; }
    R(1) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f490a; }
    goto L_67f48d5;
L_67f48d5:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(1)+0x1ull));
    R(1) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(1)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(1)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(1)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67f490a;
L_67f490a:
    rt_ucomi(&F, x5_.f[0], (XLDS((R(5)+0x2b0ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67f49f9; }
    goto L_67f4918;
L_67f4918:
    { XMM t_ = x4_; x_SHUFPS(&t_, x4_, 170); x5_ = t_; }
    { XMM t_ = x4_; x_DIVPS(&t_, x5_); x4_ = t_; }
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x4_; x_MULPS(&t_, XLD((R(6)+R(0)+0xd8ull), 16)); x4_ = t_; }
    x_MOVDDUP(&x5_, XLD((R(6)+R(0)+0xe0ull), 8));
    { XMM t_ = x5_; x_ADDPS(&t_, x4_); x4_ = t_; }
    x5_ = XLD((R(6)+0xb8ull), 8);
    { XMM t_ = x5_; x_MULPS(&t_, x4_); x4_ = t_; }
    x_MOVSHDUP(&x5_, x4_);
    R(0) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    R(1) = LD64((R(6)+0xf8ull));
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f4972ull, "ANDN: no handler"); return;
L_67f49ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f49f9; }
    goto L_67f49af;
L_67f49af:
    R(2) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f49f9; }
    goto L_67f49b7;
L_67f49b7:
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x4_ = t_; }
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f49f9; }
    goto L_67f49c4;
L_67f49c4:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(1)+0x1ull));
    R(1) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(1)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(1)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(1)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67f49f9;
L_67f49f9:
    { XMM t_ = x1_; x_ANDPS(&t_, x3_); x4_ = t_; }
    { XMM t_ = x4_; x_ADDSS(&t_, XLDS(0x67fc00cull, 4)); x4_ = t_; }
    { XMM t_ = x4_; x_ANDPS(&t_, x3_); x3_ = t_; }
    rt_ucomi(&F, x14_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_67f4a19; }
    goto L_67f4a0f;
L_67f4a0f:
    x3_ = XLDS(0x67fc010ull, 4);
    goto L_67f4a5c;
L_67f4a19:
    x3_ = XLDS(0x67fc010ull, 4);
    { XMM t_ = x9_; x_MULPS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x0_; x_MULPS(&t_, XLDS(0x67fc2a0ull, 16)); x4_ = t_; }
    { XMM t_ = x3_; x_ADDPS(&t_, x4_); x3_ = t_; }
    { XMM t_ = x3_; x_SHUFPS(&t_, x3_, 201); x4_ = t_; }
    { XMM t_ = x3_; x_MULPS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x3_; x_SHUFPS(&t_, x3_, 170); x5_ = t_; }
    { XMM t_ = x3_; x_ADDPS(&t_, x5_); x5_ = t_; }
    x_MOVSHDUP(&x5_, x5_);
    { XMM t_ = x3_; x_ADDSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x3_; x_SQRTSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x3_); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f4a53ull, "VBROADCASTSS: no handler"); return;
L_67f4a5c:
    { XMM t_ = x3_; x_SHUFPS(&t_, x3_, 201); x4_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x0_; x_MULPS(&t_, x3_); x5_ = t_; }
    { XMM t_ = x4_; x_SUBPS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x5_; x_SHUFPS(&t_, x5_, 201); x4_ = t_; }
    { XMM t_ = x5_; x_MULPS(&t_, x5_); x5_ = t_; }
    x_MOVSHDUP(&x6_, x5_);
    { XMM t_ = x6_; x_ADDSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x5_; x_SQRTSS(&t_, x5_); x5_ = t_; }
    rt_ucomi(&F, x14_.f[0], (x5_).f[0]);
    XSTS((R(5)+0x160ull), x13_, 16);
    if (CC_A(&F)) { goto L_67f4c04; }
    goto L_67f4a94;
L_67f4a94:
    { XMM t_ = x4_; x_SHUFPS(&t_, x4_, 232); x6_ = t_; }
    { XMM t_ = x3_; x_SHUFPS(&t_, x3_, 232); x7_ = t_; }
    { XMM t_ = x12_; x_SHUFPS(&t_, x12_, 232); x2_ = t_; }
    { XMM t_ = x3_; x_MULPS(&t_, x3_); x8_ = t_; }
    { XMM t_ = x8_; x_SHUFPD(&t_, x8_, 1); x9_ = t_; }
    { XMM t_ = x8_; x_ADDSS(&t_, x9_); x8_ = t_; }
    { XMM t_ = x8_; x_SQRTSS(&t_, x8_); x8_ = t_; }
    x12_ = XLDS((R(5)+0x190ull), 16);
    { XMM t_ = x12_; x_MULSS(&t_, x5_); x9_ = t_; }
    x13_ = XLDS((R(5)+0x280ull), 16);
    { XMM t_ = x13_; x_XORPS(&t_, x2_); x10_ = t_; }
    { XMM t_ = x12_; x_INSERTPS(&t_, x9_, 16); x2_ = t_; }
    { XMM t_ = x2_; x_BLENDPS(&t_, x8_, 1); x9_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x2_); x9_ = t_; }
    { XMM t_ = x8_; x_INSERTPS(&t_, x5_, 16); x2_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f4ae6ull, "VBROADCASTSS: no handler"); return;
L_67f4c04:
    { XMM t_ = x2_; x_XORPS(&t_, x2_); x2_ = t_; }
    x5_ = XLDS((R(5)+0x190ull), 16);
    { XMM t_ = x2_; x_BLENDPS(&t_, x5_, 1); x6_ = t_; }
    { XMM t_ = x5_; x_XORPS(&t_, XLDS((R(5)+0x280ull), 16)); x5_ = t_; }
    { XMM t_ = x2_; x_BLENDPS(&t_, x5_, 1); x5_ = t_; }
    goto L_67f4c24;
L_67f4c24:
    { XMM t_ = x12_; x_SHUFPD(&t_, x12_, 1); x2_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f4c2aull, "VBROADCASTSS: no handler"); return;
L_67f4c76:
    { XMM t_ = x6_; x_SHUFPS(&t_, x6_, 170); x5_ = t_; }
    { XMM t_ = x6_; x_DIVPS(&t_, x5_); x5_ = t_; }
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x5_; x_MULPS(&t_, XLD((R(6)+R(0)+0xd8ull), 16)); x5_ = t_; }
    x_MOVDDUP(&x6_, XLD((R(6)+R(0)+0xe0ull), 8));
    { XMM t_ = x6_; x_ADDPS(&t_, x5_); x5_ = t_; }
    x6_ = XLD((R(6)+0xb8ull), 8);
    { XMM t_ = x6_; x_MULPS(&t_, x5_); x5_ = t_; }
    x_MOVSHDUP(&x6_, x5_);
    R(0) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(1) = LD64((R(6)+0xf8ull));
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f4cd0ull, "ANDN: no handler"); return;
L_67f4d09:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f4d57; }
    goto L_67f4d0d;
L_67f4d0d:
    R(2) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f4d57; }
    goto L_67f4d15;
L_67f4d15:
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x5_ = t_; }
    R(1) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f4d57; }
    goto L_67f4d22;
L_67f4d22:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(1)+0x1ull));
    R(1) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(1)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(1)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(1)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67f4d57;
L_67f4d57:
    rt_ucomi(&F, x4_.f[0], (XLDS((R(5)+0x2b0ull), 4)).f[0]);
    x8_ = XLDS((R(5)+0x190ull), 16);
    if (CC_B(&F)) { goto L_67f4e4e; }
    goto L_67f4d6d;
L_67f4d6d:
    { XMM t_ = x3_; x_SHUFPS(&t_, x3_, 170); x4_ = t_; }
    { XMM t_ = x3_; x_DIVPS(&t_, x4_); x3_ = t_; }
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x3_; x_MULPS(&t_, XLD((R(6)+R(0)+0xd8ull), 16)); x3_ = t_; }
    x_MOVDDUP(&x4_, XLD((R(6)+R(0)+0xe0ull), 8));
    { XMM t_ = x4_; x_ADDPS(&t_, x3_); x3_ = t_; }
    x4_ = XLD((R(6)+0xb8ull), 8);
    { XMM t_ = x4_; x_MULPS(&t_, x3_); x3_ = t_; }
    x_MOVSHDUP(&x4_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    R(1) = LD64((R(6)+0xf8ull));
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f4dc7ull, "ANDN: no handler"); return;
L_67f4e00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f4e4e; }
    goto L_67f4e04;
L_67f4e04:
    R(2) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f4e4e; }
    goto L_67f4e0c;
L_67f4e0c:
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x3_ = t_; }
    R(1) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f4e4e; }
    goto L_67f4e19;
L_67f4e19:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(1)+0x1ull));
    R(1) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(1)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(1)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(1)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67f4e4e;
L_67f4e4e:
    { XMM t_ = x9_; x_MULPS(&t_, XLDS(0x67fc080ull, 16)); x3_ = t_; }
    { XMM t_ = x0_; x_MULPS(&t_, XLDS(0x67fc2b0ull, 16)); x4_ = t_; }
    { XMM t_ = x3_; x_ADDPS(&t_, x4_); x3_ = t_; }
    { XMM t_ = x3_; x_SHUFPS(&t_, x3_, 201); x4_ = t_; }
    { XMM t_ = x3_; x_MULPS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x3_; x_SHUFPS(&t_, x3_, 170); x5_ = t_; }
    { XMM t_ = x3_; x_ADDPS(&t_, x5_); x5_ = t_; }
    x_MOVSHDUP(&x5_, x5_);
    { XMM t_ = x3_; x_ADDSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x3_; x_SQRTSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x3_); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f4e84ull, "VBROADCASTSS: no handler"); return;
L_67f4edc:
    { XMM t_ = x5_; x_SHUFPS(&t_, x5_, 201); x5_ = t_; }
    { XMM t_ = x5_; x_MULPS(&t_, x6_); x5_ = t_; }
    { XMM t_ = x12_; x_ADDPS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, x4_); x4_ = t_; }
    x6_ = XLDS((R(5)+0x25cull), 4);
    { XMM t_ = x6_; x_SUBSS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x4_; x_SQRTSS(&t_, x4_); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f4efdull, "VBROADCASTSS: no handler"); return;
L_67f4fab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f4ff7; }
    goto L_67f4fb0;
L_67f4fb0:
    R(14) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f4ff7; }
    goto L_67f4fb9;
L_67f4fb9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f4ff7; }
    goto L_67f4fbe;
L_67f4fbe:
    R(15) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(11) = (uint32_t)((R(11)+R(15)+0x1ull));
    R(15) = LD64((R(6)+0x20ull));
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(12) = (uint32_t)(LD16((R(15)+R(11)*4)));
    R(13) = (uint32_t)(LD16((R(15)+R(11)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(14) = (uint32_t)R(14); }
    ST16((R(15)+R(11)*4), (uint64_t)(uint16_t)R(12));
    ST16((R(15)+R(11)*4+0x2ull), (uint64_t)(uint16_t)R(14));
    goto L_67f4ff7;
L_67f4ff7:
    { XMM t_ = x3_; x_SHUFPS(&t_, x3_, 170); x5_ = t_; }
    { XMM t_ = x3_; x_DIVPS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x3_; x_MULPS(&t_, XLD((R(6)+R(2)+0xd8ull), 16)); x3_ = t_; }
    x_MOVDDUP(&x5_, XLD((R(6)+R(2)+0xe0ull), 8));
    { XMM t_ = x5_; x_ADDPS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x4_; x_MULPS(&t_, x3_); x3_ = t_; }
    x_MOVSHDUP(&x4_, x3_);
    R(2) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f5030ull, "ANDN: no handler"); return;
L_67f5058:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f509f; }
    goto L_67f505c;
L_67f505c:
    R(0) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f509f; }
    goto L_67f5064;
L_67f5064:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f509f; }
    goto L_67f5069;
L_67f5069:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(2)+R(1)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD16((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(2)+R(1)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    goto L_67f509f;
L_67f509f:
    x3_ = XLDS((R(5)+0x210ull), 16);
    { XMM t_ = x3_; x_MULSS(&t_, x3_); x3_ = t_; }
    XSTS((R(5)+0x120ull), x3_, 4);
    { XMM t_ = x11_; x_SUBSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x3_; x_SQRTSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x8_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x2_; x_SUBSS(&t_, x3_); x5_ = t_; }
    x6_ = XLDS((R(5)+0x100ull), 16);
    { XMM t_ = x5_; x_MINSS(&t_, x6_); x7_ = t_; }
    { XMM t_ = x6_; x_CMPSS(&t_, x6_, 3); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f50d4ull, "VBLENDVPS: no handler"); return;
L_67f50e8:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67f5107;
L_67f50ed:
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x2_; x_MAXSS(&t_, x6_); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f50f5ull, "VBLENDVPS: no handler"); return;
L_67f5107:
    { XMM t_ = x13_; x_SHUFPS(&t_, x13_, 201); x2_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x13_; x_MULPS(&t_, x0_); x3_ = t_; }
    { XMM t_ = x2_; x_SUBPS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x2_; x_SHUFPS(&t_, x2_, 170); x3_ = t_; }
    { XMM t_ = x2_; x_ADDPS(&t_, x3_); x3_ = t_; }
    x_MOVSHDUP(&x3_, x3_);
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x4_; x_XORPS(&t_, x4_); x4_ = t_; }
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_NE(&F)) { goto L_67f5136; }
    goto L_67f5134;
L_67f5134:
    if (CC_NP(&F)) { goto L_67f5163; }
    goto L_67f5136;
L_67f5136:
    { XMM t_ = x2_; x_SHUFPS(&t_, x2_, 201); x3_ = t_; }
    { XMM t_ = x2_; x_MULPS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x2_; x_SHUFPS(&t_, x2_, 170); x4_ = t_; }
    { XMM t_ = x2_; x_ADDPS(&t_, x4_); x4_ = t_; }
    x_MOVSHDUP(&x4_, x4_);
    { XMM t_ = x2_; x_ADDSS(&t_, x4_); x2_ = t_; }
    { XMM t_ = x2_; x_SQRTSS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x2_); x2_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f5158ull, "VBROADCASTSS: no handler"); return;
L_67f5163:
    x4_ = XLDS(0x67fc010ull, 4);
    goto L_67f516b;
L_67f516b:
    { XMM t_ = x4_; x_SHUFPS(&t_, x4_, 201); x2_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x0_; x_MULPS(&t_, x4_); x0_ = t_; }
    { XMM t_ = x2_; x_SUBPS(&t_, x0_); x2_ = t_; }
    { XMM t_ = x2_; x_SHUFPS(&t_, x2_, 201); x0_ = t_; }
    XSTS((R(5)+0xf0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    { XMM t_ = x4_; x_SHUFPD(&t_, x4_, 1); x0_ = t_; }
    XSTS((R(5)+0x200ull), x0_, 16);
    XSTS((R(5)+0x170ull), x2_, 16);
    x_MOVSHDUP(&x0_, x2_);
    XSTS((R(5)+0x130ull), x0_, 16);
    XSTS((R(5)+0x180ull), x4_, 16);
    XSTS((R(5)+0xe0ull), x15_, 16);
    if (CC_E(&F)) { goto L_67f5def; }
    goto L_67f51c3;
L_67f51c3:
    { XMM t_ = x8_; x_DIVSS(&t_, XLDS((R(5)+0x230ull), 4)); x6_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, x1_); x0_ = t_; }
    x11_ = XLDS((R(5)+0x200ull), 16);
    { XMM t_ = x11_; x_MULSS(&t_, x11_); x8_ = t_; }
    { XMM t_ = x8_; x_MULSS(&t_, x0_); x2_ = t_; }
    x10_ = XLDS((R(5)+0x170ull), 16);
    { XMM t_ = x10_; x_MULPS(&t_, x10_); x9_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, x0_); x2_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, x1_); x0_ = t_; }
    x12_ = XLDS((R(5)+0x1f0ull), 16);
    { XMM t_ = x12_; x_MULSS(&t_, x0_); x3_ = t_; }
    x_MOVSHDUP(&x0_, x4_);
    { XMM t_ = x3_; x_MULSS(&t_, x0_); x4_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x2_; x_SUBSS(&t_, x4_); x2_ = t_; }
    { XMM t_ = x10_; x_SHUFPD(&t_, x10_, 1); x4_ = t_; }
    { XMM t_ = x3_; x_MULSS(&t_, x4_); x3_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x2_; x_SUBSS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, x0_); x3_ = t_; }
    x7_ = XLDS((R(5)+0x120ull), 4);
    { XMM t_ = x7_; x_MULSS(&t_, x3_); x5_ = t_; }
    { XMM t_ = x5_; x_ADDSS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, x4_); x5_ = t_; }
    { XMM t_ = x7_; x_MULSS(&t_, x5_); x7_ = t_; }
    { XMM t_ = x7_; x_ADDSS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x6_; x_MULSS(&t_, x6_); x7_ = t_; }
    { XMM t_ = x7_; x_MULSS(&t_, x3_); x3_ = t_; }
    XSTS((R(5)+0xffffffffffffffe0ull), x9_, 16);
    { XMM t_ = x9_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x2_; x_SUBSS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x7_; x_ADDSS(&t_, x7_); x3_ = t_; }
    XSTS((R(5)+0x1c8ull), x3_, 4);
    { XMM t_ = x3_; x_MULSS(&t_, x0_); x3_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x3_; x_MULSS(&t_, x4_); x3_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x2_); x2_ = t_; }
    XSTS((R(5)+0x1c0ull), x8_, 4);
    XSTS((R(5)+0x1c4ull), x7_, 4);
    { XMM t_ = x8_; x_MULSS(&t_, x7_); x3_ = t_; }
    XSTS((R(5)+0x1ccull), x3_, 4);
    { XMM t_ = x3_; x_MULSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x2_; x_SUBSS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x2_; x_SQRTSS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x1_); x3_ = t_; }
    x7_ = XLDS((R(5)+0x210ull), 16);
    { XMM t_ = x7_; x_MULSS(&t_, x4_); x5_ = t_; }
    x9_ = x7_;
    { XMM t_ = x3_; x_ADDSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x6_; x_MULSS(&t_, x0_); x5_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x3_; x_SUBSS(&t_, x5_); x3_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x6_); x15_ = t_; }
    { XMM t_ = x15_; x_MULSS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x4_; x_ADDSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x0_; x_SUBSS(&t_, x1_); x0_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f52e0ull, "VBROADCASTSS: no handler"); return;
L_67f55b4:
    { XMM t_ = x6_; x_MULPS(&t_, x3_); x3_ = t_; }
    x_MOVSHDUP(&x4_, x3_);
    { XMM t_ = x3_; x_ADDSS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x3_; x_SHUFPD(&t_, x3_, 1); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x4_); x3_ = t_; }
    x4_ = XLDS((R(5)+0x230ull), 16);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_67f56c5; }
    goto L_67f55db;
L_67f55db:
    { XMM t_ = x9_; x_SHUFPS(&t_, x9_, 170); x3_ = t_; }
    x4_ = XLDS((R(5)+0xc0ull), 16);
    { XMM t_ = x4_; x_DIVPS(&t_, x3_); x3_ = t_; }
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x3_; x_MULPS(&t_, XLD((R(6)+R(0)+0xd8ull), 16)); x3_ = t_; }
    x_MOVDDUP(&x4_, XLD((R(6)+R(0)+0xe0ull), 8));
    { XMM t_ = x4_; x_ADDPS(&t_, x3_); x3_ = t_; }
    x4_ = XLD((R(6)+0xb8ull), 8);
    { XMM t_ = x4_; x_MULPS(&t_, x3_); x3_ = t_; }
    x_MOVSHDUP(&x4_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    R(1) = LD64((R(6)+0xf8ull));
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f563eull, "ANDN: no handler"); return;
L_67f5677:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f56c5; }
    goto L_67f567b;
L_67f567b:
    R(2) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f56c5; }
    goto L_67f5683;
L_67f5683:
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x3_ = t_; }
    R(1) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f56c5; }
    goto L_67f5690;
L_67f5690:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(1)+0x1ull));
    R(1) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(1)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(1)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(1)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67f56c5;
L_67f56c5:
    { XMM t_ = x1_; x_SUBPS(&t_, XLDS((R(5)+0x290ull), 16)); x3_ = t_; }
    { XMM t_ = x3_; x_MULPS(&t_, x3_); x4_ = t_; }
    x_MOVSHDUP(&x5_, x4_);
    { XMM t_ = x4_; x_ADDSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x4_; x_SHUFPD(&t_, x4_, 1); x4_ = t_; }
    { XMM t_ = x4_; x_ADDSS(&t_, x5_); x4_ = t_; }
    { XMM t_ = x4_; x_SQRTSS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x4_); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f56eaull, "VBROADCASTSS: no handler"); return;
L_67f5712:
    { XMM t_ = x6_; x_MULPS(&t_, x3_); x2_ = t_; }
    x_MOVSHDUP(&x3_, x2_);
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x2_; x_SHUFPD(&t_, x2_, 1); x2_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x2_ = t_; }
    x3_ = XLDS((R(5)+0x230ull), 16);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_67f581a; }
    goto L_67f5739;
L_67f5739:
    { XMM t_ = x1_; x_SHUFPS(&t_, x1_, 170); x1_ = t_; }
    { XMM t_ = x0_; x_DIVPS(&t_, x1_); x0_ = t_; }
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x0_; x_MULPS(&t_, XLD((R(6)+R(0)+0xd8ull), 16)); x0_ = t_; }
    x_MOVDDUP(&x1_, XLD((R(6)+R(0)+0xe0ull), 8));
    { XMM t_ = x1_; x_ADDPS(&t_, x0_); x0_ = t_; }
    x1_ = XLD((R(6)+0xb8ull), 8);
    { XMM t_ = x1_; x_MULPS(&t_, x0_); x0_ = t_; }
    x_MOVSHDUP(&x1_, x0_);
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    R(1) = LD64((R(6)+0xf8ull));
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f5793ull, "ANDN: no handler"); return;
L_67f57cc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f581a; }
    goto L_67f57d0;
L_67f57d0:
    R(2) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f581a; }
    goto L_67f57d8;
L_67f57d8:
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x0_ = t_; }
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f581a; }
    goto L_67f57e5;
L_67f57e5:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(1)+0x1ull));
    R(1) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(1)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(1)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(1)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67f581a;
L_67f581a:
    x2_ = XLDS((R(5)+0x260ull), 16);
    { XMM t_ = x2_; x_MULSS(&t_, x2_); x0_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, XLDS((R(5)+0x1c0ull), 4)); x1_ = t_; }
    x7_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    { XMM t_ = x0_; x_MULSS(&t_, x7_); x0_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, x2_); x1_ = t_; }
    x10_ = x2_;
    x4_ = XLDS((R(5)+0x1f0ull), 16);
    { XMM t_ = x1_; x_MULSS(&t_, x4_); x1_ = t_; }
    x5_ = XLDS((R(5)+0x180ull), 16);
    { XMM t_ = x1_; x_MULSS(&t_, x5_); x2_ = t_; }
    x9_ = XLDS((R(5)+0x200ull), 16);
    { XMM t_ = x9_; x_MULSS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x0_; x_SUBSS(&t_, x2_); x0_ = t_; }
    x8_ = XLDS((R(5)+0x130ull), 16);
    { XMM t_ = x8_; x_MULSS(&t_, x1_); x1_ = t_; }
    x6_ = XLDS((R(5)+0x170ull), 16);
    { XMM t_ = x6_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x0_; x_SUBSS(&t_, x1_); x0_ = t_; }
    { XMM t_ = x5_; x_MULSS(&t_, x5_); x1_ = t_; }
    x3_ = XLDS((R(5)+0x120ull), 4);
    { XMM t_ = x3_; x_MULSS(&t_, x1_); x2_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x8_; x_MULSS(&t_, x8_); x2_ = t_; }
    { XMM t_ = x3_; x_MULSS(&t_, x2_); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, XLDS((R(5)+0x1c4ull), 4)); x1_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, x7_); x1_ = t_; }
    { XMM t_ = x0_; x_SUBSS(&t_, x1_); x0_ = t_; }
    { XMM t_ = x5_; x_MULSS(&t_, XLDS((R(5)+0x1c8ull), 4)); x1_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x8_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x6_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x2_; x_MULSS(&t_, XLDS((R(5)+0x1ccull), 4)); x1_ = t_; }
    { XMM t_ = x0_; x_SUBSS(&t_, x1_); x0_ = t_; }
    x11_ = x10_;
    { XMM t_ = x10_; x_MULSS(&t_, x6_); x1_ = t_; }
    x3_ = XLDS((R(5)+0x210ull), 16);
    { XMM t_ = x8_; x_MULSS(&t_, x3_); x2_ = t_; }
    x10_ = x3_;
    { XMM t_ = x1_; x_ADDSS(&t_, x2_); x1_ = t_; }
    { XMM t_ = x5_; x_MULSS(&t_, XLDS((R(5)+0xffffffffffffffd0ull), 4)); x2_ = t_; }
    { XMM t_ = x2_; x_MULSS(&t_, x6_); x2_ = t_; }
    { XMM t_ = x1_; x_SUBSS(&t_, x2_); x1_ = t_; }
    x3_ = XLDS((R(5)+0x240ull), 4);
    { XMM t_ = x8_; x_MULSS(&t_, x3_); x2_ = t_; }
    x7_ = x3_;
    { XMM t_ = x2_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x5_; x_MULSS(&t_, x4_); x2_ = t_; }
    { XMM t_ = x11_; x_MULSS(&t_, x9_); x3_ = t_; }
    { XMM t_ = x2_; x_SUBSS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x0_; x_SQRTSS(&t_, x0_); x0_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f592bull, "VBROADCASTSS: no handler"); return;
L_67f5b5a:
    { XMM t_ = x9_; x_MULPS(&t_, x3_); x3_ = t_; }
    x_MOVSHDUP(&x4_, x3_);
    { XMM t_ = x3_; x_ADDSS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x3_; x_SHUFPD(&t_, x3_, 1); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x4_); x3_ = t_; }
    x4_ = XLDS((R(5)+0x230ull), 16);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_67f5c6a; }
    goto L_67f5b81;
L_67f5b81:
    { XMM t_ = x5_; x_SHUFPS(&t_, x5_, 170); x3_ = t_; }
    x4_ = XLDS((R(5)+0x1f0ull), 16);
    { XMM t_ = x4_; x_DIVPS(&t_, x3_); x3_ = t_; }
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x3_; x_MULPS(&t_, XLD((R(6)+R(0)+0xd8ull), 16)); x3_ = t_; }
    x_MOVDDUP(&x4_, XLD((R(6)+R(0)+0xe0ull), 8));
    { XMM t_ = x4_; x_ADDPS(&t_, x3_); x3_ = t_; }
    x4_ = XLD((R(6)+0xb8ull), 8);
    { XMM t_ = x4_; x_MULPS(&t_, x3_); x3_ = t_; }
    x_MOVSHDUP(&x4_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    R(1) = LD64((R(6)+0xf8ull));
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f5be3ull, "ANDN: no handler"); return;
L_67f5c1c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f5c6a; }
    goto L_67f5c20;
L_67f5c20:
    R(2) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f5c6a; }
    goto L_67f5c28;
L_67f5c28:
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x3_ = t_; }
    R(1) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f5c6a; }
    goto L_67f5c35;
L_67f5c35:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(1)+0x1ull));
    R(1) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(1)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(1)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(1)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67f5c6a;
L_67f5c6a:
    { XMM t_ = x1_; x_SUBPS(&t_, XLDS((R(5)+0x290ull), 16)); x3_ = t_; }
    { XMM t_ = x3_; x_MULPS(&t_, x3_); x4_ = t_; }
    x_MOVSHDUP(&x5_, x4_);
    { XMM t_ = x4_; x_ADDSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x4_; x_SHUFPD(&t_, x4_, 1); x4_ = t_; }
    { XMM t_ = x4_; x_ADDSS(&t_, x5_); x4_ = t_; }
    { XMM t_ = x4_; x_SQRTSS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x4_); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f5c8full, "VBROADCASTSS: no handler"); return;
L_67f5ce7:
    { XMM t_ = x9_; x_MULPS(&t_, x3_); x2_ = t_; }
    x_MOVSHDUP(&x3_, x2_);
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x2_; x_SHUFPD(&t_, x2_, 1); x2_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x2_ = t_; }
    x3_ = XLDS((R(5)+0x230ull), 16);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_67f5def; }
    goto L_67f5d0e;
L_67f5d0e:
    { XMM t_ = x1_; x_SHUFPS(&t_, x1_, 170); x1_ = t_; }
    { XMM t_ = x0_; x_DIVPS(&t_, x1_); x0_ = t_; }
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x0_; x_MULPS(&t_, XLD((R(6)+R(0)+0xd8ull), 16)); x0_ = t_; }
    x_MOVDDUP(&x1_, XLD((R(6)+R(0)+0xe0ull), 8));
    { XMM t_ = x1_; x_ADDPS(&t_, x0_); x0_ = t_; }
    x1_ = XLD((R(6)+0xb8ull), 8);
    { XMM t_ = x1_; x_MULPS(&t_, x0_); x0_ = t_; }
    x_MOVSHDUP(&x1_, x0_);
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    R(1) = LD64((R(6)+0xf8ull));
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f5d68ull, "ANDN: no handler"); return;
L_67f5da1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f5def; }
    goto L_67f5da5;
L_67f5da5:
    R(2) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f5def; }
    goto L_67f5dad;
L_67f5dad:
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x0_ = t_; }
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f5def; }
    goto L_67f5dba;
L_67f5dba:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(1)+0x1ull));
    R(1) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(1)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(1)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(1)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67f5def;
L_67f5def:
    { XMM t_ = x13_; x_XORPS(&t_, XLDS((R(5)+0x280ull), 16)); x2_ = t_; }
    { XMM t_ = x13_; x_MULPS(&t_, x13_); x0_ = t_; }
    x_MOVSHDUP(&x1_, x0_);
    { XMM t_ = x0_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x0_; x_SHUFPD(&t_, x0_, 1); x0_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, x1_); x0_ = t_; }
    { XMM t_ = x0_; x_SQRTSS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x0_); x0_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f5e15ull, "VBROADCASTSS: no handler"); return;
L_67f5e59:
    { XMM t_ = x13_; x_MULPS(&t_, x9_); x0_ = t_; }
    x_MOVSHDUP(&x1_, x0_);
    { XMM t_ = x0_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x0_; x_SHUFPD(&t_, x0_, 1); x0_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, x1_); x0_ = t_; }
    x7_ = XLDS((R(5)+0x280ull), 16);
    { XMM t_ = x0_; x_XORPS(&t_, x7_); x1_ = t_; }
    { XMM t_ = x0_; x_CMPSS(&t_, x1_, 4); x0_ = t_; }
    x2_ = XLDS(0x67fc270ull, 4);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f5e88ull, "VBLENDVPS: no handler"); return;
L_67f6071:
    x_MOVDDUP(&x0_, XLDS(0x67fc408ull, 8));
    { XMM t_ = x0_; x_INSERTPS(&t_, XLD((R(6)+R(3)*4+0xc8ull), 4), 32); x1_ = t_; }
    { XMM t_ = x1_; x_MULPS(&t_, XLDS((R(5)+0x1f0ull), 16)); x2_ = t_; }
    x_MOVSHDUP(&x3_, x2_);
    { XMM t_ = x2_; x_ADDPS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x2_; x_SHUFPD(&t_, x2_, 1); x2_ = t_; }
    { XMM t_ = x2_; x_ADDPS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x5_; x_MULPS(&t_, x1_); x1_ = t_; }
    x_MOVSHDUP(&x3_, x1_);
    { XMM t_ = x1_; x_ADDPS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x1_; x_SHUFPD(&t_, x1_, 1); x1_ = t_; }
    { XMM t_ = x1_; x_ADDPS(&t_, x3_); x1_ = t_; }
    { XMM t_ = x2_; x_DIVPS(&t_, x1_); x2_ = t_; }
    { XMM t_ = x1_; x_XORPS(&t_, x1_); x1_ = t_; }
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_67f61cf; }
    goto L_67f60c4;
L_67f60c4:
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_67f61cf; }
    goto L_67f60ce;
L_67f60ce:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f60ceull, "VBROADCASTSS: no handler"); return;
L_67f60ee:
    { XMM t_ = x2_; x_SHUFPS(&t_, x2_, 170); x3_ = t_; }
    { XMM t_ = x2_; x_DIVPS(&t_, x3_); x2_ = t_; }
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x2_; x_MULPS(&t_, XLD((R(6)+R(0)+0xd8ull), 16)); x2_ = t_; }
    x_MOVDDUP(&x3_, XLD((R(6)+R(0)+0xe0ull), 8));
    { XMM t_ = x3_; x_ADDPS(&t_, x2_); x2_ = t_; }
    x3_ = XLD((R(6)+0xb8ull), 8);
    { XMM t_ = x3_; x_MULPS(&t_, x2_); x2_ = t_; }
    x_MOVSHDUP(&x3_, x2_);
    R(0) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    R(1) = LD64((R(6)+0xf8ull));
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6148ull, "ANDN: no handler"); return;
L_67f6181:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f61cf; }
    goto L_67f6185;
L_67f6185:
    R(2) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f61cf; }
    goto L_67f618d;
L_67f618d:
    { XMM t_ = {0}; t_.q[0] = R(1) & ~0ull; x2_ = t_; }
    R(1) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f61cf; }
    goto L_67f619a;
L_67f619a:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(1)+0x1ull));
    R(1) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(1)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(1)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(1)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(1)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67f61cf;
L_67f61cf:
    { XMM t_ = x0_; x_INSERTPS(&t_, XLD((R(6)+R(3)*4+0xd0ull), 4), 32); x0_ = t_; }
    { XMM t_ = x0_; x_MULPS(&t_, XLDS((R(5)+0x1f0ull), 16)); x2_ = t_; }
    x_MOVSHDUP(&x3_, x2_);
    { XMM t_ = x2_; x_ADDPS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x2_; x_SHUFPD(&t_, x2_, 1); x2_ = t_; }
    { XMM t_ = x2_; x_ADDPS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x5_; x_MULPS(&t_, x0_); x0_ = t_; }
    x_MOVSHDUP(&x3_, x0_);
    { XMM t_ = x0_; x_ADDPS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x0_; x_SHUFPD(&t_, x0_, 1); x0_ = t_; }
    { XMM t_ = x0_; x_ADDPS(&t_, x3_); x0_ = t_; }
    { XMM t_ = x2_; x_DIVPS(&t_, x0_); x0_ = t_; }
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_67f6340; }
    goto L_67f6216;
L_67f6216:
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_67f6340; }
    goto L_67f6220;
L_67f6220:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6220ull, "VBROADCASTSS: no handler"); return;
L_67f6240:
    { XMM t_ = x0_; x_SHUFPS(&t_, x0_, 170); x1_ = t_; }
    { XMM t_ = x0_; x_DIVPS(&t_, x1_); x0_ = t_; }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { XMM t_ = x0_; x_MULPS(&t_, XLD((R(6)+R(3)+0xd8ull), 16)); x0_ = t_; }
    x_MOVDDUP(&x1_, XLD((R(6)+R(3)+0xe0ull), 8));
    { XMM t_ = x1_; x_ADDPS(&t_, x0_); x0_ = t_; }
    x1_ = XLD((R(6)+0xb8ull), 8);
    { XMM t_ = x1_; x_MULPS(&t_, x0_); x1_ = t_; }
    x_MOVSHDUP(&x0_, x1_);
    R(2) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    R(8) = LD64((R(6)+0xf8ull));
    { XMM t_ = {0}; t_.q[0] = R(8) & ~0ull; x0_ = t_; }
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6295ull, "ANDN: no handler"); return;
L_67f62cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x6_ = XLDS((R(5)+0x1a0ull), 16);
    x14_ = XLDS((R(5)+0x240ull), 16);
    if (CC_LE(&F)) { goto L_67f71c2; }
    goto L_67f62e6;
L_67f62e6:
    R(8) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f71c2; }
    goto L_67f62f3;
L_67f62f3:
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x1_ = XLDS((R(5)+0x2ccull), 4);
    if (CC_LE(&F)) { goto L_67f636e; }
    goto L_67f6305;
L_67f6305:
    R(9) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(2) = (uint32_t)((R(2)+R(9)+0x1ull));
    R(9) = LD64((R(6)+0x20ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)(LD16((R(9)+R(2)*4)));
    R(11) = (uint32_t)(LD16((R(9)+R(2)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(8) = (uint32_t)R(8); }
    ST16((R(9)+R(2)*4), (uint64_t)(uint16_t)R(10));
    ST16((R(9)+R(2)*4+0x2ull), (uint64_t)(uint16_t)R(8));
    goto L_67f636e;
L_67f6340:
    x0_ = XLD((R(6)+0xf8ull), 8);
    R(1) = (uint32_t)(LD16((R(6)+0x106ull)));
    R(0) = (uint32_t)(LD16((R(6)+0x108ull)));
    goto L_67f6356;
L_67f6356:
    x1_ = XLDS((R(5)+0x2ccull), 4);
    x6_ = XLDS((R(5)+0x1a0ull), 16);
    x14_ = XLDS((R(5)+0x240ull), 16);
    goto L_67f636e;
L_67f636e:
    R(2) = (uint32_t)(XLANE16(x0_, 2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_67f6bc6; }
    goto L_67f639e;
L_67f639e:
    R(3) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { XMM t_ = x9_; x_MULPS(&t_, x12_); x0_ = t_; }
    x_MOVSHDUP(&x1_, x0_);
    { XMM t_ = x0_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x0_; x_SHUFPD(&t_, x0_, 1); x0_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, x1_); x0_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f63b8ull, "VBROADCASTSS: no handler"); return;
L_67f6430:
    x11_ = XLDS(0x67fc010ull, 4);
    x5_ = XLDS((R(5)+0x200ull), 16);
    goto L_67f6440;
L_67f6440:
    R(0) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(3)+R(0)));
    R(2) = (uint32_t)((R(3)+R(0)+0x1ull));
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)(LD16((R(0)+R(2)*4)));
    R(9) = (uint32_t)(LD16((R(0)+R(2)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(9) = (uint32_t)R(9); }
    ST16((R(0)+R(2)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(0)+R(2)*4+0x2ull), (uint64_t)(uint16_t)R(9));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD16((R(0)+R(1)*4)));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(8) = (uint32_t)R(8); }
    ST16((R(0)+R(1)*4), (uint64_t)(uint16_t)R(2));
    ST16((R(0)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(8));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(6)+0x108ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(3)+0x1ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_GE(&F)) { goto L_67f6bb6; }
    goto L_67f64b5;
L_67f64b5:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x110ull)));
    x0_ = XLD((R(6)+R(0)*4+0xc8ull), 4);
    x1_ = XLD((R(6)+R(0)*4+0xd0ull), 4);
    x2_ = x13_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(3));
    { XMM t_ = x2_; x_MULSS(&t_, XLD((R(6)+0xc4ull), 4)); x2_ = t_; }
    { XMM t_ = x1_; x_SUBSS(&t_, x0_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, x2_); x1_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_XORPS(&t_, XLDS((R(5)+0x280ull), 16)); x0_ = t_; }
    x_MOVDDUP(&x2_, XLDS(0x67fc408ull, 8));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f64f6ull, "VMOVLHPS: no handler"); return;
L_67f653d:
    rt_ucomi(&F, x11_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_67f65ab; }
    goto L_67f6543;
L_67f6543:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6543ull, "VBROADCASTSS: no handler"); return;
L_67f655f:
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { XMM t_ = x3_; x_DIVSS(&t_, x4_); x3_ = t_; }
    { XMM t_ = x3_; x_MULSS(&t_, XLD((R(6)+R(1)+0xd8ull), 4)); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, XLD((R(6)+R(1)+0xe0ull), 4)); x3_ = t_; }
    { XMM t_ = x3_; x_MULSS(&t_, XLD((R(6)+0xb8ull), 4)); x3_ = t_; }
    R(1) = (uint32_t)(LD32((R(6)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x4_ = x13_;
    x4_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(1));
    { XMM t_ = x4_; x_MINSS(&t_, x3_); x5_ = t_; }
    { XMM t_ = x3_; x_CMPSS(&t_, x3_, 3); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6599ull, "VBLENDVPS: no handler"); return;
L_67f65ab:
    { XMM t_ = x14_; x_MULPS(&t_, x0_); x0_ = t_; }
    x_MOVSHDUP(&x3_, x0_);
    { XMM t_ = x0_; x_ADDPS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x0_; x_SHUFPD(&t_, x0_, 1); x0_ = t_; }
    { XMM t_ = x0_; x_ADDPS(&t_, x3_); x0_ = t_; }
    { XMM t_ = x2_; x_DIVPS(&t_, x0_); x0_ = t_; }
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    if (CC_B(&F)) { goto L_67f6646; }
    goto L_67f65cb;
L_67f65cb:
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_67f6646; }
    goto L_67f65d1;
L_67f65d1:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f65d1ull, "VBROADCASTSS: no handler"); return;
L_67f65ed:
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { XMM t_ = x0_; x_DIVSS(&t_, x2_); x0_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, XLD((R(6)+R(1)+0xd8ull), 4)); x0_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, XLD((R(6)+R(1)+0xe0ull), 4)); x0_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, XLD((R(6)+0xb8ull), 4)); x0_ = t_; }
    R(1) = (uint32_t)(LD32((R(6)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x2_ = x13_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(1));
    { XMM t_ = x2_; x_MINSS(&t_, x0_); x3_ = t_; }
    { XMM t_ = x0_; x_CMPSS(&t_, x0_, 3); x0_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6627ull, "VBLENDVPS: no handler"); return;
L_67f6646:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6646ull, "VBROADCASTSS: no handler"); return;
L_67f6735:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6735ull, "VBROADCASTSS: no handler"); return;
L_67f678b:
    R(1) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { XMM t_ = x4_; x_DIVSS(&t_, x5_); x4_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, XLD((R(6)+R(1)+0xd8ull), 4)); x4_ = t_; }
    { XMM t_ = x4_; x_ADDSS(&t_, XLD((R(6)+R(1)+0xe0ull), 4)); x4_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, XLD((R(6)+0xb8ull), 4)); x4_ = t_; }
    R(1) = (uint32_t)(LD32((R(6)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x5_ = x6_;
    x5_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(1));
    { XMM t_ = x5_; x_MINSS(&t_, x4_); x7_ = t_; }
    { XMM t_ = x4_; x_CMPSS(&t_, x4_, 3); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f67c5ull, "VBLENDVPS: no handler"); return;
L_67f67e4:
    { XMM t_ = x0_; x_SUBPS(&t_, x2_); x0_ = t_; }
    x_MOVDDUP(&x2_, x0_);
    { XMM t_ = x10_; x_MULPS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x12_; x_ADDPS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x0_; x_SHUFPS(&t_, x0_, 85); x0_ = t_; }
    { XMM t_ = x6_; x_MULPS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x0_; x_ADDPS(&t_, x2_); x0_ = t_; }
    { XMM t_ = x0_; x_SHUFPD(&t_, x0_, 1); x2_ = t_; }
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_67f6862; }
    goto L_67f680c;
L_67f680c:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x0_; x_DIVSS(&t_, x2_); x0_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, XLD((R(6)+R(0)+0xd8ull), 4)); x0_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, XLD((R(6)+R(0)+0xe0ull), 4)); x0_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, XLD((R(6)+0xb8ull), 4)); x0_ = t_; }
    R(0) = (uint32_t)(LD32((R(6)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = x6_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    { XMM t_ = x2_; x_MINSS(&t_, x0_); x3_ = t_; }
    { XMM t_ = x0_; x_CMPSS(&t_, x0_, 3); x0_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6843ull, "VBLENDVPS: no handler"); return;
L_67f6862:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f6865ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f6430; }
    goto L_67f686b;
L_67f686b:
    x0_ = XLD((R(6)+0x100ull), 4);
    { XMM t_ = x1_; x_MULSS(&t_, x0_); x10_ = t_; }
    XSTS((R(4)+0x30ull), x10_, 4);
    x1_ = x13_;
    x2_ = x9_;
    x3_ = XLDS((R(5)+0x130ull), 4);
    x4_ = XLDS((R(5)+0x180ull), 16);
    x5_ = XLDS((R(5)+0xf0ull), 16);
    R(4) -= 8; STS64(R(4), 0x67f68a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67f35e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x9_;
    x12_ = x0_;
    x_MOVSHDUP(&x13_, x0_);
    x8_ = XLD((R(6)+0x100ull), 4);
    { XMM t_ = x8_; x_ADDSS(&t_, XLDS((R(5)+0xd0ull), 4)); x11_ = t_; }
    R(4) -= 8; STS64(R(4), 0x67f68c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67f8fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = x0_;
    { XMM t_ = x0_; x_MULSS(&t_, XLDS((R(5)+0x2b0ull), 4)); x0_ = t_; }
    { XMM t_ = x0_; x_SUBSS(&t_, XLDS((R(5)+0x210ull), 4)); x7_ = t_; }
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x67f68e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67f9210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { XMM t_ = x0_; x_MULSS(&t_, XLDS((R(5)+0x220ull), 4)); x1_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, x7_); x1_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, XLDS((R(5)+0x2a8ull), 4)); x0_ = t_; }
    { XMM t_ = x14_; x_MULSS(&t_, XLDS((R(5)+0x170ull), 4)); x2_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, XLDS((R(5)+0x260ull), 4)); x2_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, x2_); x0_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, x1_); x0_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, XLDS((R(5)+0x270ull), 4)); x14_ = t_; }
    { XMM t_ = x14_; x_INSERTPS(&t_, x10_, 16); x0_ = t_; }
    { XMM t_ = x0_; x_INSERTPS(&t_, x8_, 32); x9_ = t_; }
    x0_ = x13_;
    R(4) -= 8; STS64(R(4), 0x67f692dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67f8fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    x0_ = x13_;
    R(4) -= 8; STS64(R(4), 0x67f693aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67f9210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { XMM t_ = x9_; x_SUBPS(&t_, XLDS((R(5)+0x290ull), 16)); x1_ = t_; }
    { XMM t_ = x1_; x_MULPS(&t_, x1_); x2_ = t_; }
    x_MOVSHDUP(&x3_, x2_);
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x2_; x_SHUFPD(&t_, x2_, 1); x2_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x2_ = t_; }
    { XMM t_ = x2_; x_SQRTSS(&t_, x2_); x2_ = t_; }
    x3_ = XLDS(0x67fc010ull, 4);
    { XMM t_ = x3_; x_DIVSS(&t_, x2_); x2_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6967ull, "VBROADCASTSS: no handler"); return;
L_67f6990:
    { XMM t_ = x6_; x_MULPS(&t_, x1_); x1_ = t_; }
    x_MOVSHDUP(&x2_, x1_);
    { XMM t_ = x1_; x_ADDSS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x1_; x_SHUFPD(&t_, x1_, 1); x1_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, x2_); x1_ = t_; }
    x2_ = XLDS((R(5)+0x230ull), 16);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_67f6a16; }
    goto L_67f69b3;
L_67f69b3:
    { XMM t_ = x9_; x_SHUFPD(&t_, x9_, 1); x1_ = t_; }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x110ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x14_; x_DIVSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, XLD((R(6)+R(0)+0xd8ull), 4)); x1_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, XLD((R(6)+R(0)+0xe0ull), 4)); x1_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, XLD((R(6)+0xb8ull), 4)); x1_ = t_; }
    R(0) = (uint32_t)(LD32((R(6)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = x15_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    { XMM t_ = x2_; x_MINSS(&t_, x1_); x3_ = t_; }
    { XMM t_ = x1_; x_CMPSS(&t_, x1_, 3); x1_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f69f7ull, "VBLENDVPS: no handler"); return;
L_67f6a16:
    x13_ = XLDS((R(5)+0x160ull), 16);
    x6_ = XLDS((R(5)+0x1a0ull), 16);
    x14_ = XLDS((R(5)+0x240ull), 16);
    x5_ = XLDS((R(5)+0x200ull), 16);
    { XMM t_ = x12_; x_MULSS(&t_, XLDS((R(5)+0x2b0ull), 4)); x1_ = t_; }
    { XMM t_ = x1_; x_SUBSS(&t_, XLDS((R(5)+0x210ull), 4)); x1_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, XLDS((R(5)+0x220ull), 4)); x2_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, XLDS((R(5)+0x2a8ull), 4)); x0_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, XLDS((R(5)+0x170ull), 4)); x2_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, XLDS((R(5)+0x260ull), 4)); x2_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, x2_); x0_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, x1_); x0_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, XLDS((R(5)+0x270ull), 4)); x0_ = t_; }
    { XMM t_ = x0_; x_INSERTPS(&t_, x10_, 16); x1_ = t_; }
    { XMM t_ = x1_; x_INSERTPS(&t_, x8_, 32); x1_ = t_; }
    { XMM t_ = x1_; x_SUBPS(&t_, XLDS((R(5)+0x290ull), 16)); x2_ = t_; }
    { XMM t_ = x2_; x_MULPS(&t_, x2_); x3_ = t_; }
    x_MOVSHDUP(&x4_, x3_);
    { XMM t_ = x3_; x_ADDSS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x3_; x_SHUFPD(&t_, x3_, 1); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x4_); x3_ = t_; }
    { XMM t_ = x3_; x_SQRTSS(&t_, x3_); x3_ = t_; }
    x11_ = XLDS(0x67fc010ull, 4);
    { XMM t_ = x11_; x_DIVSS(&t_, x3_); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6ab7ull, "VBROADCASTSS: no handler"); return;
L_67f6ae4:
    x10_ = XLDS((R(5)+0x140ull), 16);
    x12_ = XLDS((R(5)+0x150ull), 16);
    x8_ = XLDS((R(5)+0x190ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f6afcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f6440;
L_67f6b10:
    { XMM t_ = x9_; x_MULPS(&t_, x2_); x2_ = t_; }
    x_MOVSHDUP(&x3_, x2_);
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x2_; x_SHUFPD(&t_, x2_, 1); x2_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, x3_); x2_ = t_; }
    x3_ = XLDS((R(5)+0x230ull), 16);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    x10_ = XLDS((R(5)+0x140ull), 16);
    x12_ = XLDS((R(5)+0x150ull), 16);
    x8_ = XLDS((R(5)+0x190ull), 16);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f6b49ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f6440; }
    goto L_67f6b4f;
L_67f6b4f:
    { XMM t_ = x1_; x_SHUFPD(&t_, x1_, 1); x1_ = t_; }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x110ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { XMM t_ = x0_; x_DIVSS(&t_, x1_); x0_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, XLD((R(6)+R(0)+0xd8ull), 4)); x0_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, XLD((R(6)+R(0)+0xe0ull), 4)); x0_ = t_; }
    { XMM t_ = x0_; x_MULSS(&t_, XLD((R(6)+0xb8ull), 4)); x0_ = t_; }
    R(0) = (uint32_t)(LD32((R(6)+0xf8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x1_ = x15_;
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    { XMM t_ = x1_; x_MINSS(&t_, x0_); x2_ = t_; }
    { XMM t_ = x0_; x_CMPSS(&t_, x0_, 3); x0_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6b92ull, "VBLENDVPS: no handler"); return;
L_67f6bb6:
    x15_ = XLDS((R(5)+0xe0ull), 16);
    goto L_67f6bbe;
L_67f6bbe:
    x1_ = XLDS((R(5)+0x2ccull), 4);
    goto L_67f6bc6;
L_67f6bc6:
    R(8) = LD64((R(6)+0xf8ull));
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD16((R(6)+0x106ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_67f7137; }
    goto L_67f6c05;
L_67f6c05:
    { XMM t_ = {0}; t_.q[0] = R(8) & ~0ull; x6_ = t_; }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x110ull)));
    x0_ = XLD((R(6)+R(2)*4+0xc8ull), 4);
    x2_ = XLD((R(6)+R(2)*4+0xd0ull), 4);
    x3_ = XLD((R(6)+0xc4ull), 4);
    XSTS((R(5)+0x260ull), x3_, 4);
    { XMM t_ = x2_; x_SUBSS(&t_, x0_); x2_ = t_; }
    XSTS((R(5)+0x2b0ull), x2_, 4);
    x12_ = XLDS((R(5)+0x270ull), 16);
    { XMM t_ = x12_; x_INSERTPS(&t_, XLDS((R(5)+0x100ull), 4), 32); x3_ = t_; }
    x4_ = XLD((R(6)+0x100ull), 4);
    { XMM t_ = x1_; x_MULSS(&t_, x1_); x5_ = t_; }
    x1_ = XLDS(0x67fc010ull, 4);
    { XMM t_ = x3_; x_MULPS(&t_, x1_); x7_ = t_; }
    x_MOVSHDUP(&x8_, x7_);
    { XMM t_ = x8_; x_ADDPS(&t_, x7_); x8_ = t_; }
    { XMM t_ = x7_; x_SHUFPD(&t_, x7_, 1); x7_ = t_; }
    { XMM t_ = x8_; x_ADDPS(&t_, x7_); x1_ = t_; }
    XSTS((R(5)+0x210ull), x1_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(9) = LD64((R(6)+0x20ull));
    STS32((R(5)+0x220ull), (uint64_t)(uint32_t)R(1));
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(1));
    R(11) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(3) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { XMM t_ = x13_; x_XORPS(&t_, x13_); x13_ = t_; }
    x9_ = x13_;
    x9_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(3));
    STS64((R(5)+0x2a8ull), R(8));
    R(3) = (uint32_t)((R(8)+R(10)+0x1ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_67f6d83;
L_67f6cd0:
    x_MOVDDUP(&x10_, XLD((R(6)+R(2)+0xe0ull), 8));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_67f6cdc;
L_67f6cdc:
    { XMM t_ = x14_; x_SHUFPD(&t_, x14_, 1); x7_ = t_; }
    { XMM t_ = x14_; x_DIVSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x15_; x_MULSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x10_; x_ADDSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x6_; x_MULSS(&t_, x7_); x6_ = t_; }
    { XMM t_ = x6_; x_CMPSS(&t_, x6_, 3); x7_ = t_; }
    { XMM t_ = x9_; x_MINSS(&t_, x6_); x6_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6cfbull, "VBLENDVPS: no handler"); return;
L_67f6d1d:
    x15_ = x1_;
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)(LD16((R(9)+R(13)*4)));
    R(7) = (uint32_t)(LD16((R(9)+R(13)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(7) = (uint32_t)R(7); }
    ST16((R(9)+R(13)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(9)+R(13)*4+0x2ull), (uint64_t)(uint16_t)R(7));
    R(8) = (uint32_t)(LD16((R(9)+R(12)*4)));
    R(7) = (uint32_t)(LD16((R(9)+R(12)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(7) = (uint32_t)R(7); }
    ST16((R(9)+R(12)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(9)+R(12)*4+0x2ull), (uint64_t)(uint16_t)R(7));
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_AE(&F)) { goto L_67f7143; }
    goto L_67f6d83;
L_67f6d83:
    R(8) = (uint32_t)((R(10)+0x1ull));
    { XMM t_ = x13_; x_XORPS(&t_, x13_); x13_ = t_; }
    x6_ = x13_;
    x6_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(8));
    { XMM t_ = x6_; x_MULSS(&t_, XLDS((R(5)+0x260ull), 4)); x6_ = t_; }
    { XMM t_ = x6_; x_MULSS(&t_, XLDS((R(5)+0x2b0ull), 4)); x6_ = t_; }
    { XMM t_ = x0_; x_ADDSS(&t_, x6_); x6_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, x6_); x7_ = t_; }
    x1_ = x15_;
    { XMM t_ = x7_; x_SUBSS(&t_, x15_); x8_ = t_; }
    { XMM t_ = x8_; x_MULSS(&t_, x8_); x8_ = t_; }
    { XMM t_ = x5_; x_SUBSS(&t_, x8_); x8_ = t_; }
    { XMM t_ = x8_; x_SQRTSS(&t_, x8_); x8_ = t_; }
    { XMM t_ = x12_; x_SUBSS(&t_, x8_); x10_ = t_; }
    { XMM t_ = x10_; x_INSERTPS(&t_, x7_, 16); x10_ = t_; }
    x2_ = x12_;
    { XMM t_ = x12_; x_ADDSS(&t_, x8_); x8_ = t_; }
    { XMM t_ = x8_; x_INSERTPS(&t_, x7_, 16); x7_ = t_; }
    { XMM t_ = x6_; x_XORPS(&t_, XLDS((R(5)+0x280ull), 16)); x8_ = t_; }
    x_MOVDDUP(&x12_, XLDS(0x67fc408ull, 8));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6debull, "VMOVLHPS: no handler"); return;
L_67f6e5c:
    x14_ = x15_;
    x11_ = x12_;
    x12_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67f700a; }
    goto L_67f6e73;
L_67f6e73:
    goto L_67f7070;
L_67f6e80:
    x7_ = XLDS(0x67fc090ull, 16);
    { XMM t_ = x7_; x_INSERTPS(&t_, x6_, 16); x6_ = t_; }
    { XMM t_ = x6_; x_MULPS(&t_, x6_); x7_ = t_; }
    x_MOVSHDUP(&x8_, x7_);
    { XMM t_ = x8_; x_ADDSS(&t_, x7_); x8_ = t_; }
    { XMM t_ = x7_; x_SHUFPD(&t_, x7_, 1); x7_ = t_; }
    { XMM t_ = x8_; x_ADDSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x7_; x_SQRTSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x12_; x_DIVSS(&t_, x7_); x7_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6eabull, "VBROADCASTSS: no handler"); return;
L_67f6f0a:
    x14_ = x15_;
    x11_ = XLDS(0x67fc010ull, 4);
    x12_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f7070; }
    goto L_67f6f24;
L_67f6f24:
    goto L_67f700a;
L_67f6f30:
    x_MOVSHDUP(&x12_, x7_);
    { XMM t_ = x6_; x_DIVPS(&t_, x12_); x6_ = t_; }
    x_MOVSHDUP(&x10_, x6_);
    { XMM t_ = x11_; x_SUBSS(&t_, x8_); x8_ = t_; }
    { XMM t_ = x8_; x_SQRTSS(&t_, x8_); x8_ = t_; }
    { XMM t_ = x8_; x_MULSS(&t_, x7_); x11_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x12_); x11_ = t_; }
    { XMM t_ = x8_; x_MULSS(&t_, x11_); x8_ = t_; }
    { XMM t_ = x8_; x_DIVSS(&t_, x7_); x7_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6f59ull, "VBROADCASTSS: no handler"); return;
L_67f6fab:
    x13_ = x11_;
    goto L_67f6fb0;
L_67f6fb0:
    { XMM t_ = x10_; x_XORPS(&t_, XLDS((R(5)+0x110ull), 16)); x10_ = t_; }
    { XMM t_ = x10_; x_INSERTPS(&t_, x6_, 28); x6_ = t_; }
    { XMM t_ = x8_; x_MULPS(&t_, x6_); x6_ = t_; }
    { XMM t_ = x6_; x_ADDPS(&t_, x7_); x6_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f6fc6ull, "VBROADCASTSS: no handler"); return;
L_67f6ff0:
    x14_ = x15_;
    goto L_67f6ff5;
L_67f6ff5:
    x12_ = XLDS((R(5)+0x270ull), 16);
    x11_ = XLDS(0x67fc010ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f7070; }
    goto L_67f700a;
L_67f700a:
    { XMM t_ = x13_; x_SUBPS(&t_, XLDS((R(5)+0x290ull), 16)); x6_ = t_; }
    { XMM t_ = x6_; x_MULPS(&t_, x6_); x7_ = t_; }
    x_MOVSHDUP(&x8_, x7_);
    { XMM t_ = x8_; x_ADDSS(&t_, x7_); x8_ = t_; }
    { XMM t_ = x7_; x_SHUFPD(&t_, x7_, 1); x7_ = t_; }
    { XMM t_ = x8_; x_ADDSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x7_; x_SQRTSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x7_); x7_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f702full, "VBROADCASTSS: no handler"); return;
L_67f705b:
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(0x8000ull);
    R(14) = (R(14) & ~0xFFFFull) | (uint16_t)(0x7fffull);
    goto L_67f70c3;
L_67f7070:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = x13_; x_SHUFPD(&t_, x13_, 1); x7_ = t_; }
    x15_ = XLD((R(6)+R(2)+0xd8ull), 16);
    x6_ = XLD((R(6)+0xb8ull), 4);
    { XMM t_ = x13_; x_DIVSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x15_; x_MULSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x7_; x_ADDSS(&t_, XLD((R(6)+R(2)+0xe0ull), 4)); x7_ = t_; }
    { XMM t_ = x6_; x_MULSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x7_; x_CMPSS(&t_, x7_, 3); x8_ = t_; }
    { XMM t_ = x9_; x_MINSS(&t_, x7_); x7_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f70a8ull, "VBLENDVPS: no handler"); return;
L_67f70c0:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_67f70c3;
L_67f70c3:
    { XMM t_ = x14_; x_SUBPS(&t_, XLDS((R(5)+0x290ull), 16)); x6_ = t_; }
    { XMM t_ = x6_; x_MULPS(&t_, x6_); x7_ = t_; }
    x_MOVSHDUP(&x8_, x7_);
    { XMM t_ = x8_; x_ADDSS(&t_, x7_); x8_ = t_; }
    { XMM t_ = x7_; x_SHUFPD(&t_, x7_, 1); x7_ = t_; }
    { XMM t_ = x8_; x_ADDSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x7_; x_SQRTSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x11_; x_DIVSS(&t_, x7_); x7_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f70e8ull, "VBROADCASTSS: no handler"); return;
L_67f7118:
    x15_ = XLD((R(6)+R(2)+0xd8ull), 16);
    x_MOVDDUP(&x10_, XLD((R(6)+R(2)+0xe0ull), 8));
    x6_ = XLD((R(6)+0xb8ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f7132ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f6cdc;
L_67f7137:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(9) = LD64((R(6)+0x20ull));
    goto L_67f7150;
L_67f7143:
    R(1) = (uint32_t)(LDS32((R(5)+0x220ull)));
    R(2) = LDS64((R(5)+0x2a8ull));
    goto L_67f7150;
L_67f7150:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST16((R(9)+R(2)*4), (uint64_t)(uint16_t)R(1));
    ST16((R(9)+R(2)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    x6_ = XLDS((R(5)+0x2d0ull), 16);
    x7_ = XLDS((R(5)+0x2e0ull), 16);
    x8_ = XLDS((R(5)+0x2f0ull), 16);
    x9_ = XLDS((R(5)+0x300ull), 16);
    x10_ = XLDS((R(5)+0x310ull), 16);
    x11_ = XLDS((R(5)+0x320ull), 16);
    x12_ = XLDS((R(5)+0x330ull), 16);
    x13_ = XLDS((R(5)+0x340ull), 16);
    x14_ = XLDS((R(5)+0x350ull), 16);
    x15_ = XLDS((R(5)+0x360ull), 16);
    { uint64_t a_ = R(4), b_ = 0x3f8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_67f71c2:
    x1_ = XLDS((R(5)+0x2ccull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f71caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f636e;
}

void F_67f71d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67f71d0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x198ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0x100ull), x15_, 16);
    XSTS((R(5)+0xf0ull), x14_, 16);
    XSTS((R(5)+0xe0ull), x13_, 16);
    XSTS((R(5)+0xd0ull), x12_, 16);
    XSTS((R(5)+0xc0ull), x11_, 16);
    XSTS((R(5)+0xb0ull), x10_, 16);
    XSTS((R(5)+0xa0ull), x9_, 16);
    XSTS((R(5)+0x90ull), x8_, 16);
    XSTS((R(5)+0x80ull), x7_, 16);
    XSTS((R(5)+0x70ull), x6_, 16);
    R(6) = R(1);
    R(1) = LD64((R(1)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x74ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(7) = (uint32_t)(LD32((R(1)+R(2))));
    x3_ = XLD((R(1)+R(2)+0x44ull), 4);
    x2_ = XLD((R(1)+R(2)+0x48ull), 4);
    x1_ = XLD((R(1)+R(2)+0x4cull), 4);
    x10_ = XLD((R(1)+R(2)+0x64ull), 4);
    x0_ = XLD((R(1)+R(2)+0x68ull), 4);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x110ull)));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x5_ = XLD((R(6)+R(0)+0x58ull), 16);
    x4_ = XLD((R(6)+R(0)+0x68ull), 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7280ull, "VBROADCASTSS: no handler"); return;
L_67f736b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f73b6; }
    goto L_67f7370;
L_67f7370:
    R(2) = (uint32_t)(CVTT32((double)(x7_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f73b6; }
    goto L_67f7378;
L_67f7378:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f73b6; }
    goto L_67f737d;
L_67f737d:
    R(8) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(1)+R(8)+0x1ull));
    R(8) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)(LD16((R(8)+R(1)*4)));
    R(10) = (uint32_t)(LD16((R(8)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(8)+R(1)*4), (uint64_t)(uint16_t)R(9));
    ST16((R(8)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67f73b6;
L_67f73b6:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f73b6ull, "VBROADCASTSS: no handler"); return;
L_67f7479:
    { XMM t_ = x5_; x_SUBPS(&t_, XLDS((R(5)+0x40ull), 16)); x7_ = t_; }
    { XMM t_ = x7_; x_MULPS(&t_, x7_); x8_ = t_; }
    x_MOVSHDUP(&x10_, x8_);
    { XMM t_ = x8_; x_ADDSS(&t_, x10_); x10_ = t_; }
    { XMM t_ = x8_; x_SHUFPD(&t_, x8_, 1); x8_ = t_; }
    { XMM t_ = x8_; x_ADDSS(&t_, x10_); x8_ = t_; }
    { XMM t_ = x8_; x_SQRTSS(&t_, x8_); x8_ = t_; }
    x0_ = XLDS(0x67fc010ull, 4);
    { XMM t_ = x0_; x_DIVSS(&t_, x8_); x8_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f74a9ull, "VBROADCASTSS: no handler"); return;
L_67f74ce:
    R(10) = LDS64((R(5)+0x60ull));
    goto L_67f7588;
L_67f74d7:
    { XMM t_ = x5_; x_MULPS(&t_, XLD((R(6)+R(3)+0xd8ull), 16)); x5_ = t_; }
    x_MOVDDUP(&x7_, XLD((R(6)+R(3)+0xe0ull), 8));
    { XMM t_ = x7_; x_ADDPS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x5_); x5_ = t_; }
    x_MOVSHDUP(&x7_, x5_);
    R(0) = (uint32_t)(CVTT32((double)(x7_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7507ull, "ANDN: no handler"); return;
L_67f7534:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f757b; }
    goto L_67f7539;
L_67f7539:
    R(1) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f757b; }
    goto L_67f7541;
L_67f7541:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f757b; }
    goto L_67f7546;
L_67f7546:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67f757b;
L_67f757b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x7_ = XLDS(0x67fc010ull, 4);
    if (CC_E(&F)) { goto L_67f75e3; }
    goto L_67f7588;
L_67f7588:
    { XMM t_ = x4_; x_SUBPS(&t_, XLDS((R(5)+0x40ull), 16)); x5_ = t_; }
    { XMM t_ = x5_; x_MULPS(&t_, x5_); x7_ = t_; }
    x_MOVSHDUP(&x8_, x7_);
    { XMM t_ = x8_; x_ADDSS(&t_, x7_); x8_ = t_; }
    { XMM t_ = x7_; x_SHUFPD(&t_, x7_, 1); x7_ = t_; }
    { XMM t_ = x8_; x_ADDSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x7_; x_SQRTSS(&t_, x7_); x7_ = t_; }
    x0_ = XLDS(0x67fc010ull, 4);
    { XMM t_ = x0_; x_DIVSS(&t_, x7_); x7_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f75b2ull, "VBROADCASTSS: no handler"); return;
L_67f75e3:
    { XMM t_ = x4_; x_MULPS(&t_, XLD((R(6)+R(3)+0xd8ull), 16)); x4_ = t_; }
    x_MOVDDUP(&x5_, XLD((R(6)+R(3)+0xe0ull), 8));
    { XMM t_ = x5_; x_ADDPS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x4_); x4_ = t_; }
    x_MOVSHDUP(&x5_, x4_);
    R(0) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7613ull, "ANDN: no handler"); return;
L_67f763c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f7683; }
    goto L_67f7641;
L_67f7641:
    R(1) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f7683; }
    goto L_67f7649;
L_67f7649:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f7683; }
    goto L_67f764e;
L_67f764e:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67f7683;
L_67f7683:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f76db; }
    goto L_67f7688;
L_67f7688:
    { XMM t_ = x2_; x_SUBPS(&t_, XLDS((R(5)+0x40ull), 16)); x4_ = t_; }
    { XMM t_ = x4_; x_MULPS(&t_, x4_); x5_ = t_; }
    x_MOVSHDUP(&x7_, x5_);
    { XMM t_ = x5_; x_ADDSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x5_; x_SHUFPD(&t_, x5_, 1); x5_ = t_; }
    { XMM t_ = x5_; x_ADDSS(&t_, x7_); x5_ = t_; }
    x7_ = XLDS(0x67fc010ull, 4);
    { XMM t_ = x5_; x_SQRTSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x7_; x_DIVSS(&t_, x5_); x5_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f76b2ull, "VBROADCASTSS: no handler"); return;
L_67f76db:
    { XMM t_ = x2_; x_MULPS(&t_, XLD((R(6)+R(3)+0xd8ull), 16)); x2_ = t_; }
    x_MOVDDUP(&x4_, XLD((R(6)+R(3)+0xe0ull), 8));
    { XMM t_ = x4_; x_ADDPS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x2_); x2_ = t_; }
    x_MOVSHDUP(&x4_, x2_);
    R(0) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f770bull, "ANDN: no handler"); return;
L_67f7734:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f777b; }
    goto L_67f7739;
L_67f7739:
    R(1) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f777b; }
    goto L_67f7741;
L_67f7741:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f777b; }
    goto L_67f7746;
L_67f7746:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67f777b;
L_67f777b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67f77cb; }
    goto L_67f7780;
L_67f7780:
    { XMM t_ = x1_; x_SUBPS(&t_, XLDS((R(5)+0x40ull), 16)); x2_ = t_; }
    { XMM t_ = x2_; x_MULPS(&t_, x2_); x4_ = t_; }
    x_MOVSHDUP(&x5_, x4_);
    { XMM t_ = x4_; x_ADDSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x4_; x_SHUFPD(&t_, x4_, 1); x4_ = t_; }
    { XMM t_ = x4_; x_ADDSS(&t_, x5_); x4_ = t_; }
    { XMM t_ = x4_; x_SQRTSS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x7_; x_DIVSS(&t_, x4_); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f77a2ull, "VBROADCASTSS: no handler"); return;
L_67f77cb:
    { XMM t_ = x1_; x_MULPS(&t_, XLD((R(6)+R(3)+0xd8ull), 16)); x1_ = t_; }
    x_MOVDDUP(&x2_, XLD((R(6)+R(3)+0xe0ull), 8));
    { XMM t_ = x2_; x_ADDPS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x1_); x1_ = t_; }
    x_MOVSHDUP(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f77fbull, "ANDN: no handler"); return;
L_67f7824:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f786b; }
    goto L_67f7829;
L_67f7829:
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f786b; }
    goto L_67f7831;
L_67f7831:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f786b; }
    goto L_67f7836;
L_67f7836:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67f786b;
L_67f786b:
    x_MOVSHDUP(&x0_, x6_);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f786full, "VBROADCASTSS: no handler"); return;
L_67f78e9:
    { XMM t_ = x2_; x_MULSS(&t_, x2_); x1_ = t_; }
    XSTS((R(5)), x1_, 16);
    R(0) = (uint32_t)(XLANE16(x14_, 2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(2));
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(0));
    { XMM t_ = x1_; x_XORPS(&t_, x1_); x1_ = t_; }
    XSTS((R(5)+0x54ull), x1_, 4);
    XSTS((R(5)+0x5cull), x1_, 4);
    XSTS((R(5)+0x60ull), x1_, 4);
    XSTS((R(5)+0x58ull), x1_, 4);
    if (CC_E(&F)) { goto L_67f8079; }
    goto L_67f793a;
L_67f793a:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_67f8178; }
    goto L_67f7943;
L_67f7943:
    { XMM t_ = x11_; x_SHUFPD(&t_, x11_, 1); x2_ = t_; }
    x_MOVSHDUP(&x1_, XLDS((R(5)+0x20ull), 16));
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x_MOVSHDUP(&x1_, XLDS((R(5)+0xfffffffffffffff0ull), 16));
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_MOVSHDUP(&x1_, x15_);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x_MOVSHDUP(&x1_, x8_);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    R(1) = LDS64((R(5)+0x38ull));
    x14_ = XLD((R(6)+R(1)*4+0xc8ull), 4);
    x3_ = XLD((R(6)+R(1)*4+0xd0ull), 4);
    x4_ = XLD((R(6)+0xc4ull), 4);
    { XMM t_ = x3_; x_SUBSS(&t_, x14_); x5_ = t_; }
    { XMM t_ = x13_; x_XORPD(&t_, x2_); x2_ = t_; }
    { XMM t_ = x3_; x_XORPS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x3_; x_BLENDPS(&t_, x2_, 1); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f79a2ull, "VMOVLHPS: no handler"); return;
L_67f7a00:
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)(LD16((R(8)+R(13)*4)));
    R(1) = (uint32_t)(LD16((R(8)+R(13)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(8)+R(13)*4), (uint64_t)(uint16_t)R(2));
    ST16((R(8)+R(13)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(8)+R(12)*4)));
    R(2) = (uint32_t)(LD16((R(8)+R(12)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(8)+R(12)*4), (uint64_t)(uint16_t)R(1));
    ST16((R(8)+R(12)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_67f7d90; }
    goto L_67f7a61;
L_67f7a61:
    R(1) = (uint32_t)((R(9)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x1_ = x6_;
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(1));
    { XMM t_ = x4_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x5_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x14_; x_ADDSS(&t_, x1_); x7_ = t_; }
    { XMM t_ = x7_; x_SUBSS(&t_, x0_); x12_ = t_; }
    { XMM t_ = x12_; x_MULSS(&t_, x12_); x1_ = t_; }
    x3_ = XLDS((R(5)+0x50ull), 4);
    { XMM t_ = x3_; x_SUBSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_SQRTSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x6_; x_SUBSS(&t_, x1_); x8_ = t_; }
    { XMM t_ = x6_; x_ADDSS(&t_, x1_); x3_ = t_; }
    if (CC_E(&F)) { goto L_67f7b10; }
    goto L_67f7a98;
L_67f7a98:
    { XMM t_ = x8_; x_INSERTPS(&t_, x7_, 16); x1_ = t_; }
    { XMM t_ = x1_; x_INSERTPS(&t_, XLDS((R(5)+0xffffffffffffffe0ull), 4), 32); x1_ = t_; }
    { XMM t_ = x1_; x_SUBPS(&t_, XLDS((R(5)+0x40ull), 16)); x1_ = t_; }
    { XMM t_ = x1_; x_MULPS(&t_, x1_); x13_ = t_; }
    x_MOVSHDUP(&x15_, x13_);
    { XMM t_ = x13_; x_ADDSS(&t_, x15_); x15_ = t_; }
    { XMM t_ = x13_; x_SHUFPD(&t_, x13_, 1); x13_ = t_; }
    { XMM t_ = x13_; x_ADDSS(&t_, x15_); x13_ = t_; }
    { XMM t_ = x13_; x_SQRTSS(&t_, x13_); x13_ = t_; }
    x15_ = XLDS(0x67fc010ull, 4);
    { XMM t_ = x15_; x_DIVSS(&t_, x13_); x13_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7ad5ull, "VBROADCASTSS: no handler"); return;
L_67f7afa:
    R(14) = (R(14) & ~0xFFFFull) | (uint16_t)(0x8000ull);
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(0x7fffull);
    goto L_67f7b53;
L_67f7b10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x15_ = XLD((R(6)+R(3)+0xd8ull), 4);
    x13_ = XLD((R(6)+R(3)+0xe0ull), 4);
    { XMM t_ = x8_; x_MULSS(&t_, x15_); x8_ = t_; }
    { XMM t_ = x13_; x_ADDSS(&t_, x8_); x8_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x8_); x8_ = t_; }
    { XMM t_ = x8_; x_CMPSS(&t_, x8_, 3); x1_ = t_; }
    { XMM t_ = x2_; x_MINSS(&t_, x8_); x8_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7b3full, "VBLENDVPS: no handler"); return;
L_67f7b53:
    { XMM t_ = x3_; x_INSERTPS(&t_, x7_, 16); x1_ = t_; }
    { XMM t_ = x1_; x_INSERTPS(&t_, XLDS((R(5)+0xffffffffffffffe0ull), 4), 32); x1_ = t_; }
    { XMM t_ = x1_; x_SUBPS(&t_, XLDS((R(5)+0x40ull), 16)); x1_ = t_; }
    { XMM t_ = x1_; x_MULPS(&t_, x1_); x8_ = t_; }
    x_MOVSHDUP(&x13_, x8_);
    { XMM t_ = x8_; x_ADDSS(&t_, x13_); x13_ = t_; }
    { XMM t_ = x8_; x_SHUFPD(&t_, x8_, 1); x8_ = t_; }
    { XMM t_ = x8_; x_ADDSS(&t_, x13_); x8_ = t_; }
    { XMM t_ = x8_; x_SQRTSS(&t_, x8_); x8_ = t_; }
    x13_ = XLDS(0x67fc010ull, 4);
    { XMM t_ = x13_; x_DIVSS(&t_, x8_); x8_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7b90ull, "VBROADCASTSS: no handler"); return;
L_67f7bb5:
    x15_ = XLD((R(6)+R(3)+0xd8ull), 4);
    x13_ = XLD((R(6)+R(3)+0xe0ull), 4);
    goto L_67f7bc7;
L_67f7bc7:
    { XMM t_ = x15_; x_MULSS(&t_, x3_); x1_ = t_; }
    { XMM t_ = x13_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_CMPSS(&t_, x1_, 3); x3_ = t_; }
    { XMM t_ = x2_; x_MINSS(&t_, x1_); x1_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7bdcull, "VBLENDVPS: no handler"); return;
L_67f7bfb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f7bfdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f7a00; }
    goto L_67f7c03;
L_67f7c03:
    rt_ucomi(&F, x7_.f[0], (XLDS((R(5)+0xffffffffffffffa0ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67f7cc9; }
    goto L_67f7c0e;
L_67f7c0e:
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    rt_ucomi(&F, x1_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_67f7cc9; }
    goto L_67f7c1d;
L_67f7c1d:
    { XMM t_ = x7_; x_SUBSS(&t_, XLDS((R(5)+0xffffffffffffffc0ull), 4)); x1_ = t_; }
    { XMM t_ = x1_; x_DIVSS(&t_, XLDS((R(5)+0xffffffffffffffd0ull), 4)); x1_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, XLDS((R(5)+0xfffffffffffffff0ull), 4)); x3_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, XLDS((R(5)+0x20ull), 4)); x3_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, x1_); x1_ = t_; }
    x7_ = XLDS((R(5)), 16);
    { XMM t_ = x7_; x_SUBSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_SQRTSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, XLDS((R(5)+0x38ull), 4)); x1_ = t_; }
    { XMM t_ = x3_; x_SUBSS(&t_, x1_); x7_ = t_; }
    { XMM t_ = x3_; x_ADDSS(&t_, x1_); x1_ = t_; }
    x3_ = XLD((R(6)+R(3)+0xd8ull), 4);
    x8_ = XLD((R(6)+R(3)+0xe0ull), 4);
    { XMM t_ = x7_; x_MULSS(&t_, x3_); x7_ = t_; }
    { XMM t_ = x8_; x_ADDSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x7_); x7_ = t_; }
    { XMM t_ = x7_; x_CMPSS(&t_, x7_, 3); x13_ = t_; }
    { XMM t_ = x2_; x_MINSS(&t_, x7_); x7_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7c76ull, "VBLENDVPS: no handler"); return;
L_67f7cc9:
    { XMM t_ = x12_; x_MULSS(&t_, XLDS((R(5)+0x60ull), 4)); x3_ = t_; }
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    x7_ = XLDS(0x67fc010ull, 4);
    if (CC_B(&F)) { goto L_67f7d2a; }
    goto L_67f7cdd;
L_67f7cdd:
    rt_ucomi(&F, x7_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_67f7d2a; }
    goto L_67f7ce3;
L_67f7ce3:
    { XMM t_ = x3_; x_MULSS(&t_, XLDS((R(5)+0x58ull), 4)); x1_ = t_; }
    { XMM t_ = x6_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, XLD((R(6)+R(3)+0xd8ull), 4)); x1_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, XLD((R(6)+R(3)+0xe0ull), 4)); x1_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_CMPSS(&t_, x1_, 3); x3_ = t_; }
    { XMM t_ = x2_; x_MINSS(&t_, x1_); x1_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7d0bull, "VBLENDVPS: no handler"); return;
L_67f7d2a:
    { XMM t_ = x12_; x_MULSS(&t_, XLDS((R(5)+0x54ull), 4)); x3_ = t_; }
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f7d34ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f7a00; }
    goto L_67f7d3a;
L_67f7d3a:
    rt_ucomi(&F, x7_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f7d3eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f7a00; }
    goto L_67f7d44;
L_67f7d44:
    { XMM t_ = x3_; x_MULSS(&t_, XLDS((R(5)+0x5cull), 4)); x1_ = t_; }
    { XMM t_ = x6_; x_ADDSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_MULSS(&t_, XLD((R(6)+R(3)+0xd8ull), 4)); x1_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, XLD((R(6)+R(3)+0xe0ull), 4)); x1_ = t_; }
    { XMM t_ = x9_; x_MULSS(&t_, x1_); x1_ = t_; }
    { XMM t_ = x1_; x_CMPSS(&t_, x1_, 3); x3_ = t_; }
    { XMM t_ = x2_; x_MINSS(&t_, x1_); x1_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7d6cull, "VBLENDVPS: no handler"); return;
L_67f7d90:
    R(2) = (uint32_t)(LDS32((R(5)+0x34ull)));
    R(1) = LDS64((R(5)+0x18ull));
    goto L_67f8182;
L_67f7d9c:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7d9cull, "VBROADCASTSS: no handler"); return;
L_67f7e38:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f7e7f; }
    goto L_67f7e3d;
L_67f7e3d:
    R(1) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f7e7f; }
    goto L_67f7e45;
L_67f7e45:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f7e7f; }
    goto L_67f7e4a;
L_67f7e4a:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67f7e7f;
L_67f7e7f:
    x1_ = XLDS((R(5)+0x20ull), 16);
    { XMM t_ = x1_; x_SUBPS(&t_, x3_); x4_ = t_; }
    { XMM t_ = x8_; x_MULPS(&t_, XLD((R(6)+R(3)+0xd8ull), 16)); x5_ = t_; }
    x_MOVDDUP(&x7_, XLD((R(6)+R(3)+0xe0ull), 8));
    { XMM t_ = x7_; x_ADDPS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x5_); x5_ = t_; }
    x_MOVSHDUP(&x7_, x5_);
    R(0) = (uint32_t)(CVTT32((double)(x7_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7eb8ull, "ANDN: no handler"); return;
L_67f7ee1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f7f28; }
    goto L_67f7ee6;
L_67f7ee6:
    R(1) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f7f28; }
    goto L_67f7eee;
L_67f7eee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f7f28; }
    goto L_67f7ef3;
L_67f7ef3:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67f7f28;
L_67f7f28:
    { XMM t_ = x3_; x_ADDPS(&t_, XLDS((R(5)+0x20ull), 16)); x3_ = t_; }
    { XMM t_ = x4_; x_MULPS(&t_, XLD((R(6)+R(3)+0xd8ull), 16)); x4_ = t_; }
    x_MOVDDUP(&x5_, XLD((R(6)+R(3)+0xe0ull), 8));
    { XMM t_ = x5_; x_ADDPS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x4_); x4_ = t_; }
    x_MOVSHDUP(&x5_, x4_);
    R(0) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7f5dull, "ANDN: no handler"); return;
L_67f7f86:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f7fcd; }
    goto L_67f7f8b;
L_67f7f8b:
    R(1) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67f7fcd; }
    goto L_67f7f93;
L_67f7f93:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67f7fcd; }
    goto L_67f7f98;
L_67f7f98:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67f7fcd;
L_67f7fcd:
    { XMM t_ = x3_; x_MULPS(&t_, XLD((R(6)+R(3)+0xd8ull), 16)); x3_ = t_; }
    x_MOVDDUP(&x4_, XLD((R(6)+R(3)+0xe0ull), 8));
    { XMM t_ = x4_; x_ADDPS(&t_, x3_); x3_ = t_; }
    { XMM t_ = x9_; x_MULPS(&t_, x3_); x3_ = t_; }
    x_MOVSHDUP(&x4_, x3_);
    R(0) = (uint32_t)(CVTT32((double)(x4_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(15) = (uint32_t)R(15); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f7ffcull, "ANDN: no handler"); return;
L_67f8021:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f8024ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f78e9; }
    goto L_67f802a;
L_67f802a:
    R(1) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f8030ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f78e9; }
    goto L_67f8036;
L_67f8036:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f8039ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f78e9; }
    goto L_67f803f;
L_67f803f:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67f8074ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67f78e9;
L_67f8079:
    x_MOVSHDUP(&x2_, x11_);
    { XMM t_ = x7_; x_DIVSS(&t_, x12_); x3_ = t_; }
    { XMM t_ = x3_; x_MULSS(&t_, x3_); x4_ = t_; }
    x10_ = XLDS((R(5)), 16);
    { XMM t_ = x10_; x_MULSS(&t_, x3_); x5_ = t_; }
    { XMM t_ = x12_; x_ADDSS(&t_, x5_); x5_ = t_; }
    { XMM t_ = x10_; x_MULSS(&t_, x10_); x7_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, x7_); x4_ = t_; }
    { XMM t_ = x10_; x_ADDSS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x4_; x_SQRTSS(&t_, x4_); x4_ = t_; }
    { XMM t_ = x11_; x_MULPS(&t_, x11_); x7_ = t_; }
    x14_ = x8_;
    x_MOVSHDUP(&x8_, x7_);
    { XMM t_ = x8_; x_ADDSS(&t_, x7_); x7_ = t_; }
    x1_ = XLDS(0x67fc010ull, 4);
    { XMM t_ = x1_; x_DIVSS(&t_, x7_); x7_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67f80c3ull, "VBROADCASTSS: no handler"); return;
L_67f8178:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(8) = LD64((R(6)+0x20ull));
    goto L_67f8182;
L_67f8182:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    ST16((R(8)+R(1)*4), (uint64_t)(uint16_t)R(2));
    ST16((R(8)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    x6_ = XLDS((R(5)+0x70ull), 16);
    x7_ = XLDS((R(5)+0x80ull), 16);
    x8_ = XLDS((R(5)+0x90ull), 16);
    x9_ = XLDS((R(5)+0xa0ull), 16);
    x10_ = XLDS((R(5)+0xb0ull), 16);
    x11_ = XLDS((R(5)+0xc0ull), 16);
    x12_ = XLDS((R(5)+0xd0ull), 16);
    x13_ = XLDS((R(5)+0xe0ull), 16);
    x14_ = XLDS((R(5)+0xf0ull), 16);
    x15_ = XLDS((R(5)+0x100ull), 16);
    { uint64_t a_ = R(4), b_ = 0x198ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
