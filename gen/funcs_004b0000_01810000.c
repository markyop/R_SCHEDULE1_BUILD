#define LIFTED 1
#include "rt.h"
void F_180faf8(CPU* __restrict);
void F_180feb0(CPU* __restrict);
void F_180ff44(CPU* __restrict);
void F_1810144(CPU* __restrict);
void F_1810404(CPU* __restrict);
void F_1810458(CPU* __restrict);
void F_1810504(CPU* __restrict);
void F_18105f0(CPU* __restrict);
void F_1810664(CPU* __restrict);
void F_1810fbc(CPU* __restrict);
void F_1811060(CPU* __restrict);
void F_1811208(CPU* __restrict);
void F_1811628(CPU* __restrict);
void F_1811a44(CPU* __restrict);
void F_1811f8c(CPU* __restrict);
void F_18122a0(CPU* __restrict);
void F_1812464(CPU* __restrict);
void F_181246c(CPU* __restrict);
void F_1812478(CPU* __restrict);
void F_18128a4(CPU* __restrict);
void F_1812cd8(CPU* __restrict);
void F_1812d50(CPU* __restrict);
void F_1812da8(CPU* __restrict);
void F_1812e18(CPU* __restrict);
void F_1812ecc(CPU* __restrict);
void F_18130e8(CPU* __restrict);
void F_1813394(CPU* __restrict);
void F_18134ac(CPU* __restrict);
void F_18139fc(CPU* __restrict);
void F_1813c84(CPU* __restrict);
void F_1813d88(CPU* __restrict);
void F_1813e7c(CPU* __restrict);
void F_18142b4(CPU* __restrict);
void F_18145d0(CPU* __restrict);
void F_1814ac0(CPU* __restrict);
void F_1814fa0(CPU* __restrict);
void F_1815050(CPU* __restrict);
void F_1815130(CPU* __restrict);
void F_18151e0(CPU* __restrict);
void F_1815280(CPU* __restrict);
void F_1815330(CPU* __restrict);
void F_1815470(CPU* __restrict);
void F_1815560(CPU* __restrict);
void F_1815680(CPU* __restrict);
void F_1815770(CPU* __restrict);
void F_1817410(CPU* __restrict);
void F_18190c0(CPU* __restrict);
void F_181b840(CPU* __restrict);
void F_181c010(CPU* __restrict);
void F_181c090(CPU* __restrict);
void F_181ce30(CPU* __restrict);
void F_181fc70(CPU* __restrict);
void F_181fe30(CPU* __restrict);
void F_187a570(CPU* __restrict);
void F_1c97ce0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cc63e0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1810144(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1810144:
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
    R(12) = (uint32_t)(LDS32((R(4)+0x78ull)));
    R(7) = R(1);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(0x1ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18103df; }
    goto L_181017e;
L_181017e:
    R(9) = 0x181246cull;
    ST64((R(7)+0x20ull), R(1));
    { uint64_t a_ = LD64((R(7)+0x30ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810197; }
    goto L_181018f;
L_181018f:
    ST64((R(7)+0x30ull), R(9));
    ST64((R(7)+0x40ull), R(1));
    goto L_1810197;
L_1810197:
    { uint64_t a_ = LD64((R(7)+0x38ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18101a8; }
    goto L_181019d;
L_181019d:
    R(0) = 0x7e3590ull;
    ST64((R(7)+0x38ull), R(0));
    goto L_18101a8;
L_18101a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = (uint32_t)(0x6ull);
    if (CC_NE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_18101c9; }
    goto L_18101b9;
L_18101b9:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_18103df; }
    goto L_18101c5;
L_18101c5:
    { uint64_t b_ = (uint64_t)(uint32_t)R(6), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_18101d7;
L_18101c9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18101d7; }
    goto L_18101ce;
L_18101ce:
    R(14) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_18101d7;
L_18101d7:
    R(13) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18103df; }
    goto L_18101e9;
L_18101e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18103df; }
    goto L_18101f3;
L_18101f3:
    R(0) = (uint32_t)((R(6)+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18103df; }
    goto L_18101ff;
L_18101ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18103df; }
    goto L_1810209;
L_1810209:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18103df; }
    goto L_1810213;
L_1810213:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810225; }
    goto L_1810218;
L_1810218:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18103df; }
    goto L_1810221;
L_1810221:
    R(6) = (uint32_t)((R(8)+0x1ull));
    goto L_1810225;
L_1810225:
    R(0) = LD64((R(7)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181023a; }
    goto L_181022e;
L_181022e:
    R(1) = (uint32_t)(0x1718ull);
    R(4) -= 8; STS64(R(4), 0x1810238ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1810248;
L_181023a:
    R(1) = LD64((R(7)+0x40ull));
    R(8) = (uint32_t)(0x1718ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1810248ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1810248;
L_1810248:
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181025a; }
    goto L_1810250;
L_1810250:
    R(0) = (uint32_t)(0xfffffffcull);
    goto L_18103e4;
L_181025a:
    ST64((R(7)+0x28ull), R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(14));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((R(13)+0x7ull));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(6));
    ST32((R(3)+0x78ull), (uint64_t)(uint32_t)R(1));
    R(6) = 0x181246cull;
    ST64((R(3)), R(7));
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    ST32((R(3)+0x8ull), 0x2aull);
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x74ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    ST64((R(3)+0x30ull), R(14));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(3)+0x80ull), (uint64_t)(uint32_t)R(2));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(9));
    R(0) = LD64((R(7)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18102c9; }
    goto L_18102be;
L_18102be:
    R(1) = (uint32_t)((R(9)+R(9)));
    R(4) -= 8; STS64(R(4), 0x18102c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_18102d8;
L_18102c9:
    R(1) = LD64((R(7)+0x40ull));
    R(8) = (uint32_t)(0x2ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x18102d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18102d8;
L_18102d8:
    R(2) = (uint32_t)(LD32((R(3)+0x44ull)));
    ST64((R(3)+0x50ull), R(0));
    R(0) = LD64((R(7)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18102f2; }
    goto L_18102e8;
L_18102e8:
    R(1) = (uint32_t)((R(2)+R(2)));
    R(4) -= 8; STS64(R(4), 0x18102f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_18102fe;
L_18102f2:
    R(1) = LD64((R(7)+0x40ull));
    R(8) = (uint32_t)(0x2ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x18102feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18102fe;
L_18102fe:
    R(2) = (uint32_t)(LD32((R(3)+0x74ull)));
    ST64((R(3)+0x60ull), R(0));
    R(0) = LD64((R(7)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810318; }
    goto L_181030e;
L_181030e:
    R(1) = (uint32_t)((R(2)+R(2)));
    R(4) -= 8; STS64(R(4), 0x1810316ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1810324;
L_1810318:
    R(1) = LD64((R(7)+0x40ull));
    R(8) = (uint32_t)(0x2ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1810324ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1810324;
L_1810324:
    R(1) = (uint32_t)((R(13)+0x6ull));
    ST64((R(3)+0x68ull), R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    ST32((R(3)+0x16f0ull), (uint64_t)(uint32_t)R(5));
    ST32((R(3)+0x1714ull), (uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(7)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810352; }
    goto L_1810344;
L_1810344:
    R(1) = (uint32_t)((R(5)*4));
    R(4) -= 8; STS64(R(4), 0x1810350ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1810360;
L_1810352:
    R(1) = LD64((R(7)+0x40ull));
    R(8) = (uint32_t)(0x4ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1810360ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1810360;
L_1810360:
    R(2) = R(0);
    R(1) = (uint32_t)(LD32((R(3)+0x16f0ull)));
    ST64((R(3)+0x10ull), R(0));
    R(0) = (uint32_t)((R(1)*4));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(3)+0x50ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18103c0; }
    goto L_181037d;
L_181037d:
    { uint64_t a_ = LD64((R(3)+0x60ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18103c0; }
    goto L_1810383;
L_1810383:
    { uint64_t a_ = LD64((R(3)+0x68ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18103c0; }
    goto L_1810389;
L_1810389:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18103c0; }
    goto L_181038e;
L_181038e:
    R(0) = (R(2)+R(1));
    ST32((R(3)+0xacull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST64((R(3)+0x16e8ull), R(0));
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(12));
    ST8((R(3)+0x3cull), 0x8ull);
    R(0) = (uint32_t)((R(1)+R(1)*2));
    R(1) = R(7);
    ST32((R(3)+0x16f8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18103beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1810504(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_18103e4;
L_18103c0:
    R(0) = LDS64(0x1f6cc20ull);
    R(1) = R(7);
    ST32((R(3)+0x8ull), 0x29aull);
    ST64((R(7)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18103daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1810fbc(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18103daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1810250;
L_18103df:
    R(0) = (uint32_t)(0xfffffffeull);
    goto L_18103e4;
L_18103e4:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1810404(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1810404:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810450; }
    goto L_1810409;
L_1810409:
    { uint64_t a_ = LD64((R(1)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810450; }
    goto L_1810410;
L_1810410:
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810450; }
    goto L_1810417;
L_1810417:
    R(0) = LD64((R(1)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810450; }
    goto L_1810420;
L_1810420:
    { uint64_t a_ = LD64((R(0))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810450; }
    goto L_1810425;
L_1810425:
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffd6ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3dull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1810440; }
    goto L_1810430;
L_1810430:
    R(2) = 0x2002000088008001ull;
    { uint64_t v_ = R(2); unsigned n_ = (unsigned)(R(0)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_181044d; }
    goto L_1810440;
L_1810440:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x71ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181044d; }
    goto L_1810445;
L_1810445:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x29aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810450; }
    goto L_181044d;
L_181044d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1810450:
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1810458(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1810458:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x44ull)));
    R(3) = R(1);
    R(2) = (uint32_t)(LD32((R(1)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64((R(1)+0x68ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(0)+R(2)*2), (uint64_t)(uint16_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD32((R(1)+0x74ull)));
    R(1) = LD64((R(1)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1810491ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xacull)));
    R(2) = 0x1f6cb10ull;
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(2)+R(1)*8+0x2ull)));
    ST32((R(3)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+R(1)*8)));
    ST32((R(3)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+R(1)*8+0x4ull)));
    ST32((R(3)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+R(1)*8+0x6ull)));
    ST32((R(3)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(7)+0x2ull));
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x90ull), R(7));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x9cull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(7));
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

void F_1810504(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r10_ = c->r[10], r11_ = c->r[11];
L_1810504:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(1);
    R(4) -= 8; STS64(R(4), 0x1810512ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_1810404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810522; }
    goto L_1810519;
L_1810519:
    R(3) = (uint32_t)((R(11)+0xfffffffffffffffeull));
    goto L_18105e8;
L_1810522:
    R(1) = LD64((R(10)+0x28ull));
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(11));
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(11));
    ST64((R(10)+0x20ull), R(11));
    ST32((R(10)+0x48ull), 0x2ull);
    R(0) = LD64((R(1)+0x10ull));
    ST64((R(1)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1810552; }
    goto L_181054d;
L_181054d:
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    goto L_1810552;
L_1810552:
    { uint64_t a_ = LD32((R(1)+0x2cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x2aull);
    R(2) = (uint32_t)((R(0)+0xfull));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(3) = (uint32_t)((R(2)+0xffffffffffffffc5ull));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST32((R(10)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+0xbcull);
    ST64((R(1)+0xb40ull), R(0));
    R(0) = 0x1f6d828ull;
    ST64((R(1)+0xb50ull), R(0));
    R(0) = (R(1)+0x9b0ull);
    ST64((R(1)+0xb58ull), R(0));
    R(0) = 0x1f6d080ull;
    ST64((R(1)+0xb68ull), R(0));
    R(0) = (R(1)+0xaa4ull);
    ST64((R(1)+0xb70ull), R(0));
    R(0) = 0x1f6d790ull;
    ST64((R(1)+0xb80ull), R(0));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(3));
    ST16((R(1)+0x170cull), (uint64_t)(uint16_t)R(11));
    ST32((R(1)+0x1710ull), (uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0x18105dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_1812da8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(10)+0x28ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0x18105e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_1810458(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18105e8;
L_18105e8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_18105f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_18105f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x28ull));
    R(6) = R(1);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1810613ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1812cd8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(5) = (uint32_t)(LD32((R(6)+0x18ull)));
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(5) = (uint32_t)(LD32((R(7)+0x28ull)));
    }
    else { R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181064e; }
    goto L_1810621;
L_1810621:
    R(2) = LD64((R(7)+0x20ull));
    R(1) = LD64((R(6)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1810633ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD64((R(6)+0x10ull)), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x10ull), r_);
    }
    { uint64_t a_ = LD64((R(7)+0x20ull)), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x20ull), r_);
    }
    { uint64_t a_ = LD32((R(6)+0x1cull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(6)+0x1cull), r_);
    }
    { uint64_t a_ = LD32((R(6)+0x18ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(6)+0x18ull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x28ull), r_);
    }
    if (CC_NE(&F)) { goto L_181064e; }
    goto L_1810646;
L_1810646:
    R(0) = LD64((R(7)+0x10ull));
    ST64((R(7)+0x20ull), R(0));
    goto L_181064e;
L_181064e:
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

void F_1810664(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1810664:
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
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x181068bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1810404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810f98; }
    goto L_1810695;
L_1810695:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1810f98; }
    goto L_181069f;
L_181069f:
    R(3) = LD64((R(6)+0x28ull));
    { uint64_t a_ = LD64((R(6)+0x10ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810f8d; }
    goto L_18106ad;
L_18106ad:
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18106bb; }
    goto L_18106b2;
L_18106b2:
    { uint64_t a_ = LD64((R(6))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810f8d; }
    goto L_18106bb;
L_18106bb:
    R(12) = (uint32_t)(0x29aull);
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18106d1; }
    goto L_18106c7;
L_18106c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810f8d; }
    goto L_18106d1;
L_18106d1:
    { uint64_t a_ = LD32((R(6)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810734; }
    goto L_18106d6;
L_18106d6:
    R(5) = (uint32_t)(0x9ull);
    R(2) = (uint32_t)(LD32((R(3)+0x40ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18106f9; }
    goto L_18106e7;
L_18106e7:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18106efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(6)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810723; }
    goto L_18106f4;
L_18106f4:
    goto L_1810f85;
L_18106f9:
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810723; }
    goto L_18106fe;
L_18106fe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(14)+R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1810723; }
    goto L_181071d;
L_181071d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810734; }
    goto L_1810723;
L_1810723:
    R(15) = (uint32_t)(0x71ull);
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810749; }
    goto L_181072f;
L_181072f:
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810758; }
    goto L_1810734;
L_1810734:
    R(0) = 0x1f6cc68ull;
    ST64((R(6)+0x20ull), R(0));
    R(0) = (uint32_t)(0xfffffffbull);
    goto L_1810f9d;
L_1810749:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x2aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810758; }
    goto L_181074f;
L_181074f:
    { uint64_t a_ = LD32((R(3)+0x2cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810758; }
    goto L_1810754;
L_1810754:
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(15));
    goto L_1810758;
L_1810758:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x2aull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(13) = (uint32_t)(0x1ull);
    if (CC_NE(&F)) { goto L_1810870; }
    goto L_1810768;
L_1810768:
    R(1) = (uint32_t)(LD32((R(3)+0x48ull)));
    { unsigned n_ = (unsigned)(0xcull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7800ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0xb0ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_GE(&F)) { goto L_18107af; }
    goto L_1810780;
L_1810780:
    R(0) = (uint32_t)(LD32((R(3)+0xacull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_18107af; }
    goto L_181078b;
L_181078b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1810799; }
    goto L_1810790;
L_1810790:
    R(0) = (uint32_t)((R(13)+0x3full));
    R(2) = (uint32_t)((R(0)+0x20ull));
    goto L_18107b6;
L_1810799:
    if (CC_NE(&F)) { goto L_18107a5; }
    goto L_181079b;
L_181079b:
    R(0) = (uint32_t)(0x80ull);
    R(2) = (uint32_t)((R(0)+0x20ull));
    goto L_18107b6;
L_18107a5:
    R(0) = (uint32_t)(0xc0ull);
    R(2) = (uint32_t)((R(0)+0x20ull));
    goto L_18107b6;
L_18107af:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0x20ull);
    goto L_18107b6;
L_18107b6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18107c5; }
    goto L_18107c0;
L_18107c0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_18107c5;
L_18107c5:
    R(0) = (uint32_t)(0x8421085ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x1full; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810857; }
    goto L_1810807;
L_1810807:
    R(8) = (uint32_t)(LD16((R(6)+0x4eull)));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(8) = (uint32_t)(LD16((R(6)+0x4cull)));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST8((R(2)+R(0)), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    goto L_1810857;
L_1810857:
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(13));
    R(1) = R(6);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1810867ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810f85; }
    goto L_1810870;
L_1810870:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x39ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810a95; }
    goto L_181087a;
L_181087a:
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), 0x1full);
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), 0x8bull);
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), 0x8ull);
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(8) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181095a; }
    goto L_18108b7;
L_18108b7:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0xacull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810910; }
    goto L_181090c;
L_181090c:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x2ull);
    goto L_1810923;
L_1810910:
    { uint64_t a_ = LD32((R(3)+0xb0ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1810921; }
    goto L_1810919;
L_1810919:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)((uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1810923; }
    goto L_1810921;
L_1810921:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x4ull);
    goto L_1810923;
L_1810923:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), 0xaull);
    R(1) = R(6);
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x181094cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810a95; }
    goto L_1810955;
L_1810955:
    goto L_1810f85;
L_181095a:
    R(0) = LD64((R(8)+0x30ull));
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0x3cull)));
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_ - ci_) & 0xFFull;
    F.fcin = ci_; FL(F_SBB, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = LD64((R(8)+0x20ull));
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_ - ci_) & 0xFFull;
    F.fcin = ci_; FL(F_SBB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    R(0) = LD64((R(8)+0x10ull));
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_ - ci_) & 0xFFull;
    F.fcin = ci_; FL(F_SBB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_ - ci_) & 0xFFull;
    F.fcin = ci_; FL(F_SBB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x30ull));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(0)+0x4ull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x30ull));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(0)+0x5ull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x30ull));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(0)+0x6ull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(0)+0x7ull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0xacull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810a07; }
    goto L_1810a03;
L_1810a03:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x2ull);
    goto L_1810a1a;
L_1810a07:
    { uint64_t a_ = LD32((R(3)+0xb0ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1810a18; }
    goto L_1810a10;
L_1810a10:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)((uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1810a1a; }
    goto L_1810a18;
L_1810a18:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x4ull);
    goto L_1810a1a;
L_1810a1a:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(0)+0xcull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(0) = LD64((R(3)+0x30ull));
    R(8) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810a73; }
    goto L_1810a4b;
L_1810a4b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(0)+0x18ull)));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(8)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(0)+0x19ull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(8) = (uint32_t)(LD32((R(3)+0x28ull)));
    goto L_1810a73;
L_1810a73:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810a8b; }
    goto L_1810a7c;
L_1810a7c:
    R(2) = LD64((R(3)+0x10ull));
    R(1) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(4) -= 8; STS64(R(4), 0x1810a88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_180faf8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_1810a8b;
L_1810a8b:
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x8ull), 0x45ull);
    goto L_1810a95;
L_1810a95:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x45ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810b8c; }
    goto L_1810a9f;
L_1810a9f:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810b85; }
    goto L_1810aad;
L_1810aad:
    R(15) = (uint32_t)(LD16((R(0)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(3)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1810b38; }
    goto L_1810ac3;
L_1810ac3:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x30ull));
    R(12) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(2) = (uint32_t)(LD32((R(3)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1810ae4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)(LD32((R(3)+0x18ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810b0d; }
    goto L_1810af3;
L_1810af3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1810b0d; }
    goto L_1810af7;
L_1810af7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(4) -= 8; STS64(R(4), 0x1810b0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_180faf8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_1810b0d;
L_1810b0d:
    { uint64_t a_ = LD32((R(3)+0x38ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x38ull), r_);
    }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1810b19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810f85; }
    goto L_1810b22;
L_1810b22:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1810b30ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1810ac3; }
    goto L_1810b32;
L_1810b32:
    R(12) = (uint32_t)(0x29aull);
    goto L_1810b38;
L_1810b38:
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1810b52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(0) = LD64((R(3)+0x30ull));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810b7c; }
    goto L_1810b62;
L_1810b62:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1810b7c; }
    goto L_1810b66;
L_1810b66:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(4) -= 8; STS64(R(4), 0x1810b79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_180faf8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_1810b7c;
L_1810b7c:
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(7));
    R(15) = (uint32_t)(0x71ull);
    goto L_1810b85;
L_1810b85:
    ST32((R(3)+0x8ull), 0x49ull);
    goto L_1810b8c;
L_1810b8c:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x49ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810c46; }
    goto L_1810b96;
L_1810b96:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810c3f; }
    goto L_1810ba4;
L_1810ba4:
    R(9) = (uint32_t)(LD32((R(3)+0x28ull)));
    goto L_1810ba8;
L_1810ba8:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810bed; }
    goto L_1810bb0;
L_1810bb0:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810bd9; }
    goto L_1810bb9;
L_1810bb9:
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1810bd9; }
    goto L_1810bc1;
L_1810bc1:
    R(1) = (uint32_t)(LD32((R(6)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1810bd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_180faf8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_1810bd9;
L_1810bd9:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1810be1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810f85; }
    goto L_1810bea;
L_1810bea:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1810bed;
L_1810bed:
    R(1) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(0) = LD64((R(3)+0x30ull));
    R(0) = LD64((R(0)+0x20ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(LD8((R(1)+R(0))));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1810c14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1810ba8; }
    goto L_1810c16;
L_1810c16:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810c3c; }
    goto L_1810c1f;
L_1810c1f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1810c3c; }
    goto L_1810c24;
L_1810c24:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(4) -= 8; STS64(R(4), 0x1810c39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_180faf8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_1810c3c;
L_1810c3c:
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(7));
    goto L_1810c3f;
L_1810c3f:
    ST32((R(3)+0x8ull), 0x5bull);
    goto L_1810c46;
L_1810c46:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x5bull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810cfd; }
    goto L_1810c50;
L_1810c50:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x30ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810cf6; }
    goto L_1810c5e;
L_1810c5e:
    R(9) = (uint32_t)(LD32((R(3)+0x28ull)));
    goto L_1810c62;
L_1810c62:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810ca7; }
    goto L_1810c6a;
L_1810c6a:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810c93; }
    goto L_1810c73;
L_1810c73:
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1810c93; }
    goto L_1810c7b;
L_1810c7b:
    R(1) = (uint32_t)(LD32((R(6)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1810c90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_180faf8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_1810c93;
L_1810c93:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1810c9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810f85; }
    goto L_1810ca4;
L_1810ca4:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1810ca7;
L_1810ca7:
    R(1) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(0) = LD64((R(3)+0x30ull));
    R(0) = LD64((R(0)+0x30ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(LD8((R(1)+R(0))));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1810cceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1810c62; }
    goto L_1810cd0;
L_1810cd0:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810cf6; }
    goto L_1810cd9;
L_1810cd9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1810cf6; }
    goto L_1810cde;
L_1810cde:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(4) -= 8; STS64(R(4), 0x1810cf3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_180faf8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    goto L_1810cf6;
L_1810cf6:
    ST32((R(3)+0x8ull), 0x67ull);
    goto L_1810cfd;
L_1810cfd:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = 0x67ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810d62; }
    goto L_1810d03;
L_1810d03:
    R(0) = LD64((R(3)+0x30ull));
    { uint64_t a_ = LD32((R(0)+0x3cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810d4d; }
    goto L_1810d0c;
L_1810d0c:
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1810d28; }
    goto L_1810d17;
L_1810d17:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1810d1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810f85; }
    goto L_1810d28;
L_1810d28:
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(6)+0x4cull)));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(6)+0x4dull)));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(7));
    goto L_1810d4d;
L_1810d4d:
    R(1) = R(6);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1810d59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810f85; }
    goto L_1810d62;
L_1810d62:
    { uint64_t a_ = LD32((R(6)+0x8ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810d82; }
    goto L_1810d67;
L_1810d67:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810d82; }
    goto L_1810d6f;
L_1810d6f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810f89; }
    goto L_1810d78;
L_1810d78:
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810e6a; }
    goto L_1810d82;
L_1810d82:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xacull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810d9a; }
    goto L_1810d90;
L_1810d90:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1810d98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1811208(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1810dd2;
L_1810d9a:
    R(0) = (uint32_t)(LD32((R(3)+0xb0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810daf; }
    goto L_1810da5;
L_1810da5:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1810dadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18122a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1810dd2;
L_1810daf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810dbe; }
    goto L_1810db4;
L_1810db4:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1810dbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1811f8c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1810dd2;
L_1810dbe:
    R(0) = R(1);
    R(8) = 0x1f6cb18ull;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+R(0)*8)); R(4) -= 8; STS64(R(4), 0x1810dd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1810dd2;
L_1810dd2:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(0)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1810de0; }
    goto L_1810ddc;
L_1810ddc:
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(12));
    goto L_1810de0;
L_1810de0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810f80; }
    goto L_1810dec;
L_1810dec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810e6a; }
    goto L_1810df1;
L_1810df1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810e00; }
    goto L_1810df6;
L_1810df6:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1810dfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1813d88(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1810e59;
L_1810e00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810e59; }
    goto L_1810e06;
L_1810e06:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1810e16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1813c84(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810e59; }
    goto L_1810e1c;
L_1810e1c:
    R(1) = (uint32_t)(LD32((R(3)+0x74ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(3)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST16((R(0)+R(1)*2), (uint64_t)(uint16_t)R(7));
    R(8) = (uint32_t)(LD32((R(3)+0x74ull)));
    R(1) = LD64((R(3)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1810e3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810e59; }
    goto L_1810e47;
L_1810e47:
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(7));
    goto L_1810e59;
L_1810e59:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1810e61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(6)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810f85; }
    goto L_1810e6a;
L_1810e6a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810f89; }
    goto L_1810e74;
L_1810e74:
    { uint64_t a_ = LD32((R(3)+0x2cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1810e81; }
    goto L_1810e79;
L_1810e79:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1810f9d;
L_1810e81:
    { uint64_t a_ = LD32((R(3)+0x2cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810f11; }
    goto L_1810e8b;
L_1810e8b:
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(6)+0x4cull)));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(6)+0x4dull)));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(6)+0x4eull)));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(6)+0x4full)));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(6)+0xcull)));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(6)+0xdull)));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(6)+0xeull)));
    R(1) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(6)+0xfull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    goto L_1810f5d;
L_1810f11:
    R(8) = (uint32_t)(LD16((R(6)+0x4eull)));
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(8) = (uint32_t)(LD16((R(6)+0x4cull)));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST8((R(2)+R(0)), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    goto L_1810f5d;
L_1810f5d:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1810f69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1810f75; }
    goto L_1810f70;
L_1810f70:
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    goto L_1810f75;
L_1810f75:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1810f9d;
L_1810f80:
    { uint64_t a_ = LD32((R(6)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1810f89; }
    goto L_1810f85;
L_1810f85:
    { uint64_t a_ = LD32((R(3)+0x40ull)), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x40ull), r_);
    }
    goto L_1810f89;
L_1810f89:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1810f9d;
L_1810f8d:
    R(0) = 0x1f6cbc0ull;
    ST64((R(6)+0x20ull), R(0));
    goto L_1810f98;
L_1810f98:
    R(0) = (uint32_t)(0xfffffffeull);
    goto L_1810f9d;
L_1810f9d:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1810fbc(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_1810fbc:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1810fd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_1810404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810fde; }
    goto L_1810fd9;
L_1810fd9:
    R(0) = (uint32_t)((R(7)+0xfffffffffffffffeull));
    goto L_181104d;
L_1810fde:
    R(0) = LD64((R(3)+0x28ull));
    R(2) = LD64((R(0)+0x10ull));
    R(6) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1810ff5; }
    goto L_1810fee;
L_1810fee:
    R(1) = LD64((R(3)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1810ff5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1810ff5;
L_1810ff5:
    R(0) = LD64((R(3)+0x28ull));
    R(2) = LD64((R(0)+0x68ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811009; }
    goto L_1811002;
L_1811002:
    R(1) = LD64((R(3)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1811009ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1811009;
L_1811009:
    R(0) = LD64((R(3)+0x28ull));
    R(2) = LD64((R(0)+0x60ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181101d; }
    goto L_1811016;
L_1811016:
    R(1) = LD64((R(3)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x38ull)); R(4) -= 8; STS64(R(4), 0x181101dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_181101d;
L_181101d:
    R(0) = LD64((R(3)+0x28ull));
    R(2) = LD64((R(0)+0x50ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811031; }
    goto L_181102a;
L_181102a:
    R(1) = LD64((R(3)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x38ull)); R(4) -= 8; STS64(R(4), 0x1811031ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1811031;
L_1811031:
    R(2) = LD64((R(3)+0x28ull));
    R(1) = LD64((R(3)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x38ull)); R(4) -= 8; STS64(R(4), 0x181103cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = (uint32_t)(0xfffffffdull);
    ST64((R(3)+0x28ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x71ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_181104d;
L_181104d:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_1811060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1811060:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(9) = (uint32_t)(LD32((R(1)+0x94ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(14) = LD64((R(1)+0x50ull));
    R(10) = R(1);
    R(2) = (uint32_t)(LD32((R(1)+0xa4ull)));
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0xa0ull)));
    R(5) = (uint32_t)(LD32((R(1)+0xb8ull)));
    R(1) = (uint32_t)(LD32((R(1)+0x44ull)));
    R(8) = (R(9)+R(14));
    R(0) = (uint32_t)((R(1)+0xfffffffffffffefaull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18110bc; }
    goto L_18110b0;
L_18110b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x106ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_18110bf;
L_18110bc:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18110bf;
L_18110bf:
    R(13) = LD64((R(10)+0x60ull));
    R(7) = (R(8)+0x102ull);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(LD8((R(11)+R(8)+0xffffffffffffffffull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(LD8((R(11)+R(8))));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(10)+0xb4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(6) = (uint32_t)R(6); }
    R(2) = (uint32_t)(LD32((R(10)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(5) = (uint32_t)R(5); }
    goto L_18110ee;
L_18110ee:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = LD8((R(0)+R(1))), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18111c2; }
    goto L_1811100;
L_1811100:
    { uint64_t a_ = LD8((R(1)+R(0)+0xffffffffffffffffull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18111c2; }
    goto L_181110b;
L_181110b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8))));
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18111c2; }
    goto L_1811116;
L_1811116:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = LD8((R(1)+0x1ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18111c2; }
    goto L_1811123;
L_1811123:
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_181112b;
L_181112b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1)+0x1ull)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181118b; }
    goto L_1811136;
L_1811136:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1)+0x2ull)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181118b; }
    goto L_1811141;
L_1811141:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1)+0x3ull)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181118b; }
    goto L_181114c;
L_181114c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1)+0x4ull)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181118b; }
    goto L_1811157;
L_1811157:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1)+0x5ull)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181118b; }
    goto L_1811162;
L_1811162:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1)+0x6ull)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181118b; }
    goto L_181116d;
L_181116d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1)+0x7ull)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181118b; }
    goto L_1811178;
L_1811178:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1))));
    { uint64_t a_ = LD8((R(8))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181118b; }
    goto L_1811186;
L_1811186:
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1811189ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_181112b; }
    goto L_181118b;
L_181118b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((R(8)+0x102ull));
    R(8) = (R(7)+0xfffffffffffffefeull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18111c2; }
    goto L_18111a4;
L_18111a4:
    ST32((R(10)+0x98ull), (uint64_t)(uint32_t)R(3));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18111df; }
    goto L_18111b2;
L_18111b2:
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(LD8((R(0)+R(7)+0xffffffffffffffffull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(LD8((R(0)+R(7)+0xfffffffffffffefeull)));
    goto L_18111c2;
L_18111c2:
    R(1) = (uint32_t)(LD32((R(10)+0x4cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = (uint32_t)(LD16((R(13)+R(1)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18111df; }
    goto L_18111d6;
L_18111d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18111d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18110ee; }
    goto L_18111df;
L_18111df:
    R(3) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    if (CC_BE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(2) = (uint32_t)R(2); }
    R(7) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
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

void F_1811208(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1811208:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(13) = (uint32_t)(LD32((R(1)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_BE(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(13) = (uint32_t)R(13); }
    R(0) = LD64((R(1)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)(LD32((R(0)+0x8ull)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(14));
    R(14) = (uint32_t)(0xffffull);
    goto L_181124f;
L_181124f:
    R(0) = (uint32_t)(LD32((R(7)+0x1710ull)));
    R(1) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2aull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(6) = (uint32_t)(LD32((R(1)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1811398; }
    goto L_1811269;
L_1811269:
    R(12) = (uint32_t)(LD32((R(7)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(7)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18112b1; }
    goto L_1811292;
L_1811292:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18112a0; }
    goto L_1811296;
L_1811296:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1811398; }
    goto L_18112a0;
L_18112a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811398; }
    goto L_18112a9;
L_18112a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1811398; }
    goto L_18112b1;
L_18112b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18112c1; }
    goto L_18112b7;
L_18112b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18112c1; }
    goto L_18112bb;
L_18112bb:
    R(5) = (uint32_t)((R(15)+0xfffffffffffffffdull));
    goto L_18112c3;
L_18112c1:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18112c3;
L_18112c3:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18112d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1813c84(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(7)+0x28ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(6));
    R(1) = (uint32_t)(LD32((R(7)+0x28ull)));
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)((uint64_t)(uint8_t)R(6));
    R(1) = (uint32_t)(LD32((R(7)+0x28ull)));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(2)) & 0xFFull);
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)(LD32((R(7)+0x28ull)));
    R(2) = (uint32_t)((~(uint64_t)(uint32_t)R(2)) & 0xFFFFFFFFull);
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1811320ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811368; }
    goto L_1811325;
L_1811325:
    R(1) = LD64((R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x84ull)));
    if (CC_A(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(1)+0x10ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1811349ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(0)+0x10ull), r_);
    }
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(0)+0x18ull), r_);
    }
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD32((R(0)+0x1cull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1cull), r_);
    }
    { uint64_t a_ = LD32((R(7)+0x84ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)+0x84ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_1811368;
L_1811368:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811390; }
    goto L_181136c;
L_181136c:
    R(1) = LD64((R(7)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = LD64((R(1)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181137bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_180feb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x10ull), r_);
    }
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(0)+0x18ull), r_);
    }
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD32((R(0)+0x1cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(0)+0x1cull), r_);
    }
    goto L_1811390;
L_1811390:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1811392ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_181124f; }
    goto L_1811398;
L_1811398:
    R(0) = LD64((R(7)));
    R(14) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(0)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_181146a; }
    goto L_18113aa;
L_18113aa:
    R(2) = (uint32_t)(LD32((R(7)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18113d9; }
    goto L_18113b2;
L_18113b2:
    R(1) = LD64((R(7)+0x50ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(7)+0x1704ull), 0x2ull);
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18113ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(7)+0x44ull)));
    ST32((R(7)+0x94ull), (uint64_t)(uint32_t)R(1));
    goto L_1811458;
L_18113d9:
    R(1) = (uint32_t)(LD32((R(7)+0x94ull)));
    R(0) = (uint32_t)(LD32((R(7)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1811428; }
    goto L_18113e9;
L_18113e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x50ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(7)+0x94ull), (uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x1811401ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(7)+0x1704ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1811414; }
    goto L_181140c;
L_181140c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x1704ull), (uint64_t)(uint32_t)R(0));
    goto L_1811414;
L_1811414:
    R(1) = (uint32_t)(LD32((R(7)+0x94ull)));
    { uint64_t a_ = LD32((R(7)+0x1708ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1811428; }
    goto L_1811422;
L_1811422:
    ST32((R(7)+0x1708ull), (uint64_t)(uint32_t)R(1));
    goto L_1811428;
L_1811428:
    R(0) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x181143dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(7)+0x1708ull)));
    { uint64_t a_ = LD32((R(7)+0x94ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)+0x94ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(7)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1811458;
L_1811458:
    ST32((R(7)+0x1708ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(7)+0x94ull)));
    ST32((R(7)+0x84ull), (uint64_t)(uint32_t)R(0));
    goto L_181146a;
L_181146a:
    R(0) = (uint32_t)(LD32((R(7)+0x94ull)));
    { uint64_t a_ = LD32((R(7)+0x1714ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_181147e; }
    goto L_1811478;
L_1811478:
    ST32((R(7)+0x1714ull), (uint64_t)(uint32_t)R(0));
    goto L_181147e;
L_181147e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181148c; }
    goto L_1811482;
L_1811482:
    R(0) = (uint32_t)(0x3ull);
    goto L_1811609;
L_181148c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfffffffbull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18114b0; }
    goto L_1811495;
L_1811495:
    R(1) = LD64((R(7)));
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18114b0; }
    goto L_181149e;
L_181149e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18114b0; }
    goto L_18114a6;
L_18114a6:
    R(0) = (uint32_t)(0x1ull);
    goto L_1811609;
L_18114b0:
    R(6) = (uint32_t)(LD32((R(7)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1811516; }
    goto L_18114bd;
L_18114bd:
    R(0) = (uint32_t)(LD32((R(7)+0x44ull)));
    R(1) = (uint32_t)(LD32((R(7)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1811516; }
    goto L_18114ca;
L_18114ca:
    { uint64_t a_ = LD32((R(7)+0x94ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x94ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(7)+0x94ull)));
    ST32((R(7)+0x84ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x50ull));
    R(2) = (R(1)+R(0));
    R(4) -= 8; STS64(R(4), 0x18114ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(7)+0x1704ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18114ff; }
    goto L_18114f7;
L_18114f7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x1704ull), (uint64_t)(uint32_t)R(0));
    goto L_18114ff;
L_18114ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(7)+0x44ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+0x94ull)));
    { uint64_t a_ = LD32((R(7)+0x1708ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1811516; }
    goto L_1811510;
L_1811510:
    ST32((R(7)+0x1708ull), (uint64_t)(uint32_t)R(0));
    goto L_1811516;
L_1811516:
    R(1) = LD64((R(7)));
    R(3) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811556; }
    goto L_1811525;
L_1811525:
    R(2) = (uint32_t)(LD32((R(7)+0x94ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1811537ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_180feb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(7)+0x1708ull)));
    { uint64_t a_ = LD32((R(7)+0x94ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)+0x94ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    R(0) = (uint32_t)((R(1)+R(3)));
    ST32((R(7)+0x1708ull), (uint64_t)(uint32_t)R(0));
    goto L_1811556;
L_1811556:
    R(0) = (uint32_t)(LD32((R(7)+0x94ull)));
    { uint64_t a_ = LD32((R(7)+0x1714ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_181156a; }
    goto L_1811564;
L_1811564:
    ST32((R(7)+0x1714ull), (uint64_t)(uint32_t)R(0));
    goto L_181156a;
L_181156a:
    R(0) = (uint32_t)(LD32((R(7)+0x1710ull)));
    R(2) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2aull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x84ull)));
    R(1) = (uint32_t)(LD32((R(7)+0x94ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(LD32((R(7)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18115bd; }
    goto L_18115a1;
L_18115a1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18115ab; }
    goto L_18115a5;
L_18115a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1811602; }
    goto L_18115ab;
L_18115ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811602; }
    goto L_18115b0;
L_18115b0:
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1811602; }
    goto L_18115b9;
L_18115b9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1811602; }
    goto L_18115bd;
L_18115bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_A(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18115dd; }
    goto L_18115ca;
L_18115ca:
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18115dd; }
    goto L_18115d3;
L_18115d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18115dd; }
    goto L_18115d7;
L_18115d7:
    R(5) = (uint32_t)((R(15)+0xfffffffffffffffdull));
    goto L_18115df;
L_18115dd:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18115df;
L_18115df:
    R(2) = R(8);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18115f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1813c84(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)));
    { uint64_t a_ = LD32((R(7)+0x84ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)+0x84ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x1811602ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1811602;
L_1811602:
    { uint64_t b_ = (uint64_t)(uint32_t)R(5), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1811609;
L_1811609:
    R(3) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1811628(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1811628:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(5) = (uint32_t)((R(7)+0x1ull));
    goto L_1811646;
L_1811646:
    R(0) = (uint32_t)(LD32((R(3)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x106ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1811678; }
    goto L_1811653;
L_1811653:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x181165bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_180ff44(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(3)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x106ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1811670; }
    goto L_1811668;
L_1811668:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811973; }
    goto L_1811670;
L_1811670:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181198a; }
    goto L_1811678;
L_1811678:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1811711; }
    goto L_1811681;
L_1811681:
    R(0) = LD64((R(3)+0x50ull));
    R(9) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(2) = LD64((R(3)+0x68ull));
    R(1) = (uint32_t)((R(9)+0x2ull));
    R(8) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(3)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x7cull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x4cull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD16((R(2)+R(8)*2)));
    ST16((R(1)+R(9)*2), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(8) = (uint32_t)(LD32((R(3)+0x70ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(3)+0x60ull));
    R(2) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(1) = LD64((R(3)+0x68ull));
    R(0) = (uint32_t)(LD16((R(3)+0x94ull)));
    ST16((R(1)+R(8)*2), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811711; }
    goto L_18116ef;
L_18116ef:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x106ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1811711; }
    goto L_1811703;
L_1811703:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x181170bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1811060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(0));
    goto L_1811711;
L_1811711:
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18118b1; }
    goto L_181171e;
L_181171e:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    R(9) = (uint32_t)(LD16((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(3)+0x98ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(LD8((R(3)+0x88ull)));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(2) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(2)+R(0)), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(1) = 0x1f6cf80ull;
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(1) = (uint32_t)(LD8((R(0)+R(1))));
    R(0) = (uint32_t)(0x100ull);
    { uint64_t a_ = LD16((R(3)+R(1)*4+0x4c0ull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)+R(1)*4+0x4c0ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    if (CC_AE(&F)) { goto L_18117bd; }
    goto L_18117b4;
L_18117b4:
    R(1) = 0x1f6cd80ull;
    goto L_18117c8;
L_18117bd:
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = 0x1f6ce80ull;
    goto L_18117c8;
L_18117c8:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = LD16((R(3)+R(0)*4+0x9b0ull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)+R(0)*4+0x9b0ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x88ull)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x9cull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0xa8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1811876; }
    goto L_18117fd;
L_18117fd:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1811876; }
    goto L_1811806;
L_1811806:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(0));
    goto L_181180e;
L_181180e:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    R(0) = LD64((R(3)+0x50ull));
    R(9) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(2) = LD64((R(3)+0x68ull));
    R(1) = (uint32_t)((R(9)+0x2ull));
    R(8) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(3)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x7cull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x4cull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD16((R(2)+R(8)*2)));
    ST16((R(1)+R(9)*2), (uint64_t)(uint16_t)R(0));
    R(2) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = LD64((R(3)+0x68ull));
    R(0) = (uint32_t)(LD16((R(3)+0x94ull)));
    ST16((R(1)+R(2)*2), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x88ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x181186full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_181180e; }
    goto L_1811871;
L_1811871:
    goto L_181191a;
L_1811876:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(2) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)(LD8((R(0)+R(2))));
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(0)+R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x7cull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(8));
    goto L_1811920;
L_18118b1:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(2) = (uint32_t)(0x2ull);
    R(0) = LD64((R(3)+0x50ull));
    R(8) = (uint32_t)(LD8((R(1)+R(0))));
    goto L_18118c5;
L_18118c5:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x18118dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_18118c5; }
    goto L_18118e1;
L_18118e1:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+R(8)*4+0xbcull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)+R(8)*4+0xbcull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = LD32((R(3)+0x9cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x9cull), r_);
    }
    goto L_181191a;
L_181191a:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    goto L_1811920;
L_1811920:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1811923ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1811646; }
    goto L_1811929;
L_1811929:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_181193b; }
    goto L_1811933;
L_1811933:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_181193e;
L_181193b:
    R(2) = R(7);
    goto L_181193e;
L_181193e:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1811953ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18142b4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1811967ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x181196dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1811646; }
    goto L_1811973;
L_1811973:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1811975;
L_1811975:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181198a:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(0) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18119ed; }
    goto L_18119a5;
L_18119a5:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18119b5; }
    goto L_18119af;
L_18119af:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_18119b5;
L_18119b5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18119c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18142b4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18119dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x18119ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1811975;
L_18119ed:
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811a3a; }
    goto L_18119f5;
L_18119f5:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1811a07; }
    goto L_18119ff;
L_18119ff:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1811a0a;
L_1811a07:
    R(2) = R(7);
    goto L_1811a0a;
L_1811a0a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1811a1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18142b4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1811a2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1811a34ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1811973; }
    goto L_1811a3a;
L_1811a3a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1811a3cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1811975;
}

void F_1811a44(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1811a44:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(12) = (uint32_t)((R(7)+0x2ull));
    R(15) = (uint32_t)((R(7)+0x1ull));
    goto L_1811a71;
L_1811a71:
    R(0) = (uint32_t)(LD32((R(3)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x106ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1811aa4; }
    goto L_1811a7e;
L_1811a7e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1811a86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_180ff44(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(3)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x106ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1811a9c; }
    goto L_1811a93;
L_1811a93:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811e32; }
    goto L_1811a9c;
L_1811a9c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811e6d; }
    goto L_1811aa4;
L_1811aa4:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1811b15; }
    goto L_1811aac;
L_1811aac:
    R(0) = LD64((R(3)+0x50ull));
    R(9) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(2) = LD64((R(3)+0x68ull));
    R(1) = (uint32_t)((R(9)+0x2ull));
    R(8) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(3)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x7cull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x4cull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD16((R(2)+R(8)*2)));
    ST16((R(1)+R(9)*2), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(2) = (uint32_t)(LD32((R(3)+0x70ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(3)+0x60ull));
    R(8) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(1) = LD64((R(3)+0x68ull));
    R(0) = (uint32_t)(LD16((R(3)+0x94ull)));
    ST16((R(1)+R(2)*2), (uint64_t)(uint16_t)R(0));
    goto L_1811b15;
L_1811b15:
    R(1) = (uint32_t)(LD32((R(3)+0x88ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x98ull)));
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x8cull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811b94; }
    goto L_1811b39;
L_1811b39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0xa8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1811b94; }
    goto L_1811b41;
L_1811b41:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x106ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1811b94; }
    goto L_1811b56;
L_1811b56:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1811b61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1811060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1811b94; }
    goto L_1811b6c;
L_1811b6c:
    { uint64_t a_ = LD32((R(3)+0xb0ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811b8d; }
    goto L_1811b75;
L_1811b75:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1811b94; }
    goto L_1811b7a;
L_1811b7a:
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1811b94; }
    goto L_1811b8d;
L_1811b8d:
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(12));
    goto L_1811b94;
L_1811b94:
    R(0) = (uint32_t)(LD32((R(3)+0xa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1811d6e; }
    goto L_1811ba3;
L_1811ba3:
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1811d6e; }
    goto L_1811baf;
L_1811baf:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)((uint64_t)(uint8_t)R(0));
    R(5) = (uint32_t)(LD32((R(3)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD16((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(3)+0x8cull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = LD64((R(3)+0x16e8ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(9));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(2)+R(0)), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(1) = 0x1f6cf80ull;
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(1) = (uint32_t)(LD8((R(0)+R(1))));
    R(0) = (uint32_t)(0x100ull);
    { uint64_t a_ = LD16((R(3)+R(1)*4+0x4c0ull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)+R(1)*4+0x4c0ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    if (CC_AE(&F)) { goto L_1811c63; }
    goto L_1811c5a;
L_1811c5a:
    R(1) = 0x1f6cd80ull;
    goto L_1811c6e;
L_1811c63:
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = 0x1f6ce80ull;
    goto L_1811c6e;
L_1811c6e:
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = LD16((R(3)+R(0)*4+0x9b0ull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)+R(0)*4+0x9b0ull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)(LD32((R(3)+0xa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x9cull), r_);
    }
    R(11) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(6) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    ST32((R(3)+0xa0ull), (uint64_t)(uint32_t)R(0));
    goto L_1811ca4;
L_1811ca4:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    R(10) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1811d05; }
    goto L_1811cb7;
L_1811cb7:
    R(0) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)((R(10)+0x2ull));
    R(2) = LD64((R(3)+0x68ull));
    R(8) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(9) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(3)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(3)+0x7cull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD16((R(2)+R(9)*2)));
    ST16((R(1)+R(8)*2), (uint64_t)(uint16_t)R(0));
    R(2) = (uint32_t)(LD32((R(3)+0x70ull)));
    R(1) = LD64((R(3)+0x68ull));
    R(0) = (uint32_t)(LD16((R(3)+0x94ull)));
    ST16((R(1)+R(2)*2), (uint64_t)(uint16_t)R(0));
    goto L_1811d05;
L_1811d05:
    { uint64_t a_ = LD32((R(3)+0xa0ull)), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0xa0ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1811d0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1811ca4; }
    goto L_1811d0e;
L_1811d0e:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1811d2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1811a71; }
    goto L_1811d32;
L_1811d32:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1811d44; }
    goto L_1811d3c;
L_1811d3c:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1811d47;
L_1811d44:
    R(2) = R(7);
    goto L_1811d47;
L_1811d47:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1811d55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_18142b4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1811d69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1811e26;
L_1811d6e:
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = LD32((R(3)+0x90ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811e53; }
    goto L_1811d80;
L_1811d80:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(2) = R(12);
    R(0) = LD64((R(3)+0x50ull));
    R(8) = (uint32_t)(LD8((R(1)+R(0))));
    goto L_1811d8f;
L_1811d8f:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1811daaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1811d8f; }
    goto L_1811dac;
L_1811dac:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+R(8)*4+0xbcull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)+R(8)*4+0xbcull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1811e19; }
    goto L_1811ddb;
L_1811ddb:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1811ded; }
    goto L_1811de5;
L_1811de5:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1811df0;
L_1811ded:
    R(2) = R(7);
    goto L_1811df0;
L_1811df0:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1811e05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_18142b4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1811e19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1811e19;
L_1811e19:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x9cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x9cull), r_);
    }
    goto L_1811e26;
L_1811e26:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1811e2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1811a71; }
    goto L_1811e32;
L_1811e32:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1811e34;
L_1811e34:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1811e53:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(3)+0x9cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x9cull), r_);
    }
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1811e68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1811a71;
L_1811e6d:
    { uint64_t a_ = LD32((R(3)+0x90ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811ece; }
    goto L_1811e75;
L_1811e75:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(2) = R(12);
    R(0) = LD64((R(3)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD8((R(1)+R(0))));
    goto L_1811e8a;
L_1811e8a:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1811ea5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1811e8a; }
    goto L_1811ea7;
L_1811ea7:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+R(8)*4+0xbcull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)+R(8)*4+0xbcull), r_);
    }
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(7));
    goto L_1811ece;
L_1811ece:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1811f34; }
    goto L_1811ee9;
L_1811ee9:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1811ef9; }
    goto L_1811ef3;
L_1811ef3:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_1811ef9;
L_1811ef9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1811f0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_18142b4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1811f20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1811f2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1811e34;
L_1811f34:
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1811f81; }
    goto L_1811f3c;
L_1811f3c:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1811f4e; }
    goto L_1811f46;
L_1811f46:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1811f51;
L_1811f4e:
    R(2) = R(7);
    goto L_1811f51;
L_1811f51:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1811f61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_18142b4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1811f75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1811f7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1811e32; }
    goto L_1811f81;
L_1811f81:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1811f84ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1811e34;
}

void F_1811f8c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1811f8c:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(5) = (uint32_t)((R(7)+0x1ull));
    goto L_1811faa;
L_1811faa:
    R(8) = (uint32_t)(LD32((R(3)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x102ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1811fe3; }
    goto L_1811fba;
L_1811fba:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1811fc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_180ff44(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (uint32_t)(LD32((R(3)+0x9cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x102ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1811fda; }
    goto L_1811fd2;
L_1811fd2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18121d5; }
    goto L_1811fda;
L_1811fda:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18121ec; }
    goto L_1811fe3;
L_1811fe3:
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1812074; }
    goto L_1811ff3;
L_1811ff3:
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1812074; }
    goto L_1811ffd;
L_1811ffd:
    R(2) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(LD8((R(2)+0xffffffffffffffffull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(2))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812074; }
    goto L_181200e;
L_181200e:
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812074; }
    goto L_1812015;
L_1812015:
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812074; }
    goto L_181201c;
L_181201c:
    { uint64_t a_ = R(2), b_ = 0x102ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1812023;
L_1812023:
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812060; }
    goto L_181202a;
L_181202a:
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812060; }
    goto L_1812031;
L_1812031:
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812060; }
    goto L_1812038;
L_1812038:
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812060; }
    goto L_181203f;
L_181203f:
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812060; }
    goto L_1812046;
L_1812046:
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812060; }
    goto L_181204d;
L_181204d:
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812060; }
    goto L_1812054;
L_1812054:
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812060; }
    goto L_181205b;
L_181205b:
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x181205eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1812023; }
    goto L_1812060;
L_1812060:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x102ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(0));
    goto L_1812074;
L_1812074:
    { uint64_t a_ = LD32((R(3)+0x88ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1812116; }
    goto L_1812081;
L_1812081:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(LD8((R(3)+0x88ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(5));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    R(1) = 0x1f6cf80ull;
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)(LD8((R(0)+R(1))));
    { uint64_t a_ = LD16((R(3)+R(1)*4+0x4c0ull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)+R(1)*4+0x4c0ull), r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD16((R(3)+0x9b0ull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)+0x9b0ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x88ull)));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(3)+0x9cull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    goto L_1812183;
L_1812116:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(2) = (uint32_t)(0x2ull);
    R(0) = LD64((R(3)+0x50ull));
    R(8) = (uint32_t)(LD8((R(1)+R(0))));
    goto L_181212a;
L_181212a:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1812144ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_181212a; }
    goto L_1812146;
L_1812146:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+R(8)*4+0xbcull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)+R(8)*4+0xbcull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = LD32((R(3)+0x9cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x9cull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    goto L_1812183;
L_1812183:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1812185ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1811faa; }
    goto L_181218b;
L_181218b:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_181219d; }
    goto L_1812195;
L_1812195:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_18121a0;
L_181219d:
    R(2) = R(7);
    goto L_18121a0;
L_18121a0:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18121b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18142b4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18121c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18121cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1811faa; }
    goto L_18121d5;
L_18121d5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18121d7;
L_18121d7:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_18121ec:
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812244; }
    goto L_18121f7;
L_18121f7:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1812207; }
    goto L_1812201;
L_1812201:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_1812207;
L_1812207:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x181221full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18142b4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1812233ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1812242ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18121d7;
L_1812244:
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1812296; }
    goto L_181224c;
L_181224c:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_181225e; }
    goto L_1812256;
L_1812256:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1812261;
L_181225e:
    R(2) = R(7);
    goto L_1812261;
L_1812261:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1812276ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18142b4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x181228aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1812290ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18121d5; }
    goto L_1812296;
L_1812296:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1812298ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18121d7;
}

void F_18122a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18122a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(5) = (uint32_t)((R(7)+0x1ull));
    goto L_18122be;
L_18122be:
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18122da; }
    goto L_18122c6;
L_18122c6:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18122ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_180ff44(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(3)+0x9cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18123af; }
    goto L_18122da;
L_18122da:
    R(1) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(2) = (uint32_t)(0x2ull);
    R(0) = LD64((R(3)+0x50ull));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)(LD8((R(1)+R(0))));
    goto L_18122f4;
L_18122f4:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x181230eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18122f4; }
    goto L_1812310;
L_1812310:
    R(1) = (uint32_t)(LD32((R(3)+0x16f4ull)));
    R(0) = LD64((R(3)+0x16e8ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16f4ull), r_);
    }
    { uint64_t a_ = LD16((R(3)+R(8)*4+0xbcull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)+R(8)*4+0xbcull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0x9cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x9cull), r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x16f8ull)));
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x181234full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18122be; }
    goto L_1812355;
L_1812355:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1812367; }
    goto L_181235f;
L_181235f:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_181236a;
L_1812367:
    R(2) = R(7);
    goto L_181236a;
L_181236a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1812378ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18142b4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x181238cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1812392ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18122be; }
    goto L_1812398;
L_1812398:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_181239a;
L_181239a:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_18123af:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18123b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1812398; }
    goto L_18123b3;
L_18123b3:
    ST32((R(3)+0x1708ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181240b; }
    goto L_18123be;
L_18123be:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18123ce; }
    goto L_18123c8;
L_18123c8:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_18123ce;
L_18123ce:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18123e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18142b4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18123faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1812409ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_181239a;
L_181240b:
    { uint64_t a_ = LD32((R(3)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181245d; }
    goto L_1812413;
L_1812413:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1812425; }
    goto L_181241d;
L_181241d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1812428;
L_1812425:
    R(2) = R(7);
    goto L_1812428;
L_1812428:
    R(8) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x181243dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18142b4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(LD32((R(3)+0x94ull)));
    R(1) = LD64((R(3)));
    ST32((R(3)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1812451ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18105f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1812457ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1812398; }
    goto L_181245d;
L_181245d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x181245full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_181239a;
}

void F_1812464(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1812464:
    R(0) = 0x1f69818ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_181246c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_181246c:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    rt_xfl = rt_flags(&F); c->r[1] = r1_; c->r[2] = r2_; TAIL F_1cc63e0(c); return;
}

void F_1812478(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1812478:
    STS64((R(4)+0x20ull), R(3));
    STS64((R(4)+0x10ull), R(2));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(13));
    R(14) = R(9);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(6) = R(2);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((R(13)+0x2ull));
    R(12) = (uint32_t)((R(13)+0x1ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18124eb; }
    goto L_18124d4;
L_18124d4:
    R(1) = R(2);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_18124da;
L_18124da:
    R(0) = (uint32_t)(LD16((R(1))));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD16((R(5)+R(0)*2+0xffffffffffffffc0ull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(5)+R(0)*2+0xffffffffffffffc0ull), r_);
    }
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18124e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18124da; }
    goto L_18124eb;
L_18124eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0xfull);
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(1));
    goto L_18124f7;
L_18124f7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD16((R(5)+R(0)*2+0xffffffffffffffc0ull)), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181250a; }
    goto L_1812502;
L_1812502:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1812508ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18124f7; }
    goto L_181250a;
L_181250a:
    R(2) = LDS64((R(5)+0x60ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(1) = (uint32_t)(LD32((R(2))));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181253e; }
    goto L_181251c;
L_181251c:
    STS32((R(5)+0x50ull), 0x140ull);
    R(0) = (uint32_t)(LDS32((R(5)+0x50ull)));
    goto L_1812526;
L_1812526:
    R(1) = LD64((R(9)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(9))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(9)), r_);
    }
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1812532ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1812526; }
    goto L_1812534;
L_1812534:
    ST32((R(2)), (uint64_t)(uint32_t)R(12));
    goto L_1812537;
L_1812537:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1812889;
L_181253e:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_181255b; }
    goto L_1812546;
L_1812546:
    R(0) = (R(5)+0xffffffffffffffc2ull);
    goto L_181254a;
L_181254a:
    { uint64_t a_ = LD16((R(0))), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181255b; }
    goto L_1812550;
L_1812550:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1812559ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_181254a; }
    goto L_181255b;
L_181255b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    if (CC_AE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(3) = (uint32_t)R(3); }
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(3));
    goto L_181256d;
L_181256d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(5)+R(0)*2+0xffffffffffffffc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_S(&F)) { goto L_1812886; }
    goto L_181257f;
L_181257f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1812586ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_181256d; }
    goto L_1812588;
L_1812588:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181259e; }
    goto L_181258c;
L_181258c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1812886; }
    goto L_1812595;
L_1812595:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812886; }
    goto L_181259e;
L_181259e:
    STS16((R(5)+0xffffffffffffffe2ull), (uint64_t)(uint16_t)R(13));
    R(1) = R(13);
    R(2) = (uint32_t)(0xeull);
    goto L_18125ab;
L_18125ab:
    R(0) = (uint32_t)(LD16((R(5)+R(1)+0xffffffffffffffc2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(5)+R(1)+0xffffffffffffffe2ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(5)+R(1)+0xffffffffffffffe4ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18125c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18125ab; }
    goto L_18125c2;
L_18125c2:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18125fb; }
    goto L_18125ca;
L_18125ca:
    R(3) = LDS64((R(5)+0x68ull));
    R(2) = R(6);
    goto L_18125d1;
L_18125d1:
    { uint64_t a_ = LD16((R(2))), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18125ed; }
    goto L_18125d7;
L_18125d7:
    R(0) = (uint32_t)(LD16((R(2))));
    R(1) = (uint32_t)(LD16((R(5)+R(0)*2+0xffffffffffffffe0ull)));
    ST16((R(3)+R(1)*2), (uint64_t)(uint16_t)R(9));
    R(0) = (uint32_t)(LD16((R(2))));
    { uint64_t a_ = LD16((R(5)+R(0)*2+0xffffffffffffffe0ull)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(5)+R(0)*2+0xffffffffffffffe0ull), r_);
    }
    goto L_18125ed;
L_18125ed:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18125f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18125d1; }
    goto L_18125f8;
L_18125f8:
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    goto L_18125fb;
L_18125fb:
    R(2) = LDS64((R(5)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181263f; }
    goto L_1812604;
L_1812604:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1812621; }
    goto L_1812609;
L_1812609:
    R(9) = 0x1f6ccc0ull;
    R(0) = 0x1f6cc80ull;
    STS64((R(5)+0xffffffffffffffa0ull), R(9));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    goto L_1812650;
L_1812621:
    R(9) = 0x1f6cd40ull;
    R(13) = (uint32_t)(0x101ull);
    R(0) = 0x1f6cd00ull;
    STS64((R(5)+0xffffffffffffffa0ull), R(9));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    goto L_1812650;
L_181263f:
    STS64((R(5)+0xffffffffffffffb8ull), R(2));
    R(9) = R(2);
    STS64((R(5)+0xffffffffffffffa0ull), R(2));
    R(13) = (uint32_t)(0x14ull);
    goto L_1812650;
L_1812650:
    R(0) = LD64((R(14)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)((R(12)+0xffffffffffffffffull));
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812685; }
    goto L_1812678;
L_1812678:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x354ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_181287f; }
    goto L_1812685;
L_1812685:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812697; }
    goto L_181268a;
L_181268a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x250ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_181287f; }
    goto L_1812697;
L_1812697:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_181269a;
L_181269a:
    R(15) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(5)+0x51ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD16((R(2)+R(0)*2)));
    R(0) = (uint32_t)((R(1)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18126c0; }
    goto L_18126b5;
L_18126b5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS16((R(5)+0x52ull), (uint64_t)(uint16_t)R(1));
    STS8((R(5)+0x50ull), (uint64_t)(uint8_t)R(0));
    goto L_18126e3;
L_18126c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18126d9; }
    goto L_18126c5;
L_18126c5:
    R(0) = LDS64((R(5)+0xffffffffffffffb8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(0)+R(1)*2)));
    STS8((R(5)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+R(1)*2)));
    goto L_18126df;
L_18126d9:
    STS8((R(5)+0x50ull), 0x60ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18126df;
L_18126df:
    STS16((R(5)+0x52ull), (uint64_t)(uint16_t)R(0));
    goto L_18126e3;
L_18126e3:
    R(0) = (uint32_t)(LDS32((R(5)+0x50ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(12));
    R(3) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(15) = LDS64((R(5)+0xffffffffffffffa8ull));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1812709;
L_1812709:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(15)+R(2)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1812712ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1812709; }
    goto L_1812714;
L_1812714:
    R(15) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    R(1) = (uint32_t)((R(10)+0xffffffffffffffffull));
    R(2) = (uint32_t)((R(9)+0x1ull));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    goto L_1812726;
L_1812724:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    goto L_1812726;
L_1812726:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1812729ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1812724; }
    goto L_181272b;
L_181272b:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181273d; }
    goto L_1812732;
L_1812732:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1812740;
L_181273d:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1812740;
L_1812740:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    R(2) = (uint32_t)(0xffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD16((R(5)+R(0)*2+0xffffffffffffffc0ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(5)+R(0)*2+0xffffffffffffffc0ull), r_);
    }
    if (CC_NE(&F)) { goto L_1812776; }
    goto L_1812757;
L_1812757:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181284f; }
    goto L_1812760;
L_1812760:
    R(2) = LDS64((R(5)+0x68ull));
    R(0) = LDS64((R(5)+0x48ull));
    R(1) = (uint32_t)(LD16((R(2)+R(1)*2)));
    R(10) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    goto L_181277a;
L_1812776:
    R(2) = LDS64((R(5)+0x68ull));
    goto L_181277a;
L_181277a:
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    R(9) = LDS64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1812784ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_181269a; }
    goto L_181278a;
L_181278a:
    R(15) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(5)+0xffffffffffffff9cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1812795ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_181269a; }
    goto L_181279b;
L_181279b:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    R(2) = (uint32_t)(0x1ull);
    R(9) = LDS64((R(5)+0xffffffffffffffa8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb4ull)));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(1) = (uint32_t)R(1); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(9) = (R(9)+R(0)*4);
    STS64((R(5)+0xffffffffffffffa8ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18127e9; }
    goto L_18127c8;
L_18127c8:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_18127cb;
L_18127cb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)(LD16((R(5)+R(0)*2+0xffffffffffffffc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18127e5; }
    goto L_18127d9;
L_18127d9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18127e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18127cb; }
    goto L_18127e5;
L_18127e5:
    R(9) = LDS64((R(5)+0xffffffffffffffa8ull));
    goto L_18127e9;
L_18127e9:
    R(0) = (uint32_t)(LDS32((R(5)+0x40ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(12) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812807; }
    goto L_18127ff;
L_18127ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x354ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_181287f; }
    goto L_1812807;
L_1812807:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812813; }
    goto L_181280b;
L_181280b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x250ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_181287f; }
    goto L_1812813;
L_1812813:
    R(0) = LD64((R(14)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(15));
    ST8((R(0)+R(15)*4), (uint64_t)(uint8_t)R(3));
    R(0) = LD64((R(14)));
    R(15) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    ST8((R(0)+R(2)*4+0x1ull), (uint64_t)(uint8_t)R(15));
    R(0) = R(9);
    R(1) = LD64((R(14)));
    R(9) = LDS64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST16((R(1)+R(2)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    R(2) = LDS64((R(5)+0x68ull));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x181284aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_181269a;
L_181284f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181286a; }
    goto L_1812854;
L_1812854:
    R(2) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS8((R(5)+0x50ull), 0x40ull);
    STS16((R(5)+0x52ull), (uint64_t)(uint16_t)R(9));
    R(0) = (uint32_t)(LDS32((R(5)+0x50ull)));
    ST32((R(2)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_181286a;
L_181286a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD64((R(14))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(14)), r_);
    }
    R(0) = LDS64((R(5)+0x60ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(15));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x181287aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1812537;
L_181287f:
    R(0) = (uint32_t)(0x1ull);
    goto L_1812889;
L_1812886:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1812889;
L_1812889:
    R(3) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_18128a4(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_18128a4:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LD64((R(1)+0x28ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(14) = R(1);
    R(15) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = LD64((R(1)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(7) = LD64((R(1)));
    R(6) = (uint32_t)(0x1ull);
    R(11) = LD64((R(5)+0x60ull));
    R(12) = (uint32_t)((R(2)+0xfffffffffffffeffull));
    R(13) = (uint32_t)(LD32((R(5)+0x3cull)));
    R(1) = R(9);
    R(3) = (uint32_t)(LD32((R(5)+0x48ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0x34ull)));
    R(2) = (uint32_t)(0x1ull);
    R(10) = (uint32_t)(LD32((R(5)+0x4cull)));
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(12), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0x38ull)));
    STS64((R(4)+0x18ull), R(1));
    R(1) = (uint32_t)(LD32((R(5)+0x70ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(LD32((R(5)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x40ull));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    STS64((R(4)+0x8ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = LD64((R(5)+0x68ull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)), R(11));
    STS64((R(4)+0x10ull), R(0));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(2));
    goto L_1812943;
L_1812943:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1812967; }
    goto L_1812949;
L_1812949:
    R(0) = (uint32_t)(LD8((R(7))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(10)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(7)+0x1ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1812967;
L_1812967:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1812997;
L_1812970:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18129b6; }
    goto L_1812975;
L_1812975:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812c4a; }
    goto L_181297e;
L_181297e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1812997;
L_1812997:
    R(8) = (R(11)+R(1)*4);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    R(2) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18129abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1812970; }
    goto L_18129ad;
L_18129ad:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8)+0x2ull)));
    goto L_1812bd7;
L_18129b6:
    R(11) = (uint32_t)(LD16((R(8)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18129eb; }
    goto L_18129c0;
L_18129c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18129d6; }
    goto L_18129c5;
L_18129c5:
    R(0) = (uint32_t)(LD8((R(7))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_18129d6;
L_18129d6:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_18129eb;
L_18129eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1812a0f; }
    goto L_18129f1;
L_18129f1:
    R(0) = (uint32_t)(LD8((R(7))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(10)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(7)+0x1ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1812a0f;
L_1812a0f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1812a3f;
L_1812a1d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812c61; }
    goto L_1812a26;
L_1812a26:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(8)+0x2ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1812a3f;
L_1812a3f:
    R(8) = (R(6)+R(1)*4);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    R(2) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1812a54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1812a1d; }
    goto L_1812a56;
L_1812a56:
    R(6) = (uint32_t)(LD16((R(8)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1812a8a; }
    goto L_1812a63;
L_1812a63:
    R(0) = (uint32_t)(LD8((R(7))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1812a8a; }
    goto L_1812a79;
L_1812a79:
    R(0) = (uint32_t)(LD8((R(7))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1812a8a;
L_1812a8a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1812bdf; }
    goto L_1812aad;
L_1812aad:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1812ac7; }
    goto L_1812aba;
L_1812aba:
    { uint64_t a_ = LD32((R(5)+0x1be0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812c6a; }
    goto L_1812ac7;
L_1812ac7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812af8; }
    goto L_1812acc;
L_1812acc:
    R(8) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = LDS64((R(4)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1812b79; }
    goto L_1812ae2;
L_1812ae2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1812ae5;
L_1812ae5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8))));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    ST8((R(9)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1812af4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1812ae5; }
    goto L_1812af6;
L_1812af6:
    goto L_1812b71;
L_1812af8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1812b50; }
    goto L_1812b02;
L_1812b02:
    R(8) = (uint32_t)(LDS32((R(4)+0x70ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = LDS64((R(4)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1812b79; }
    goto L_1812b1a;
L_1812b1a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1812b20;
L_1812b20:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8)+R(9))));
    ST8((R(9)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1812b2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1812b20; }
    goto L_1812b2f;
L_1812b2f:
    R(8) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1812b79; }
    goto L_1812b37;
L_1812b37:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1812b3d;
L_1812b3d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8))));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    ST8((R(9)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1812b4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1812b3d; }
    goto L_1812b4e;
L_1812b4e:
    goto L_1812b71;
L_1812b50:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = LDS64((R(4)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1812b79; }
    goto L_1812b5d;
L_1812b5d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_1812b60;
L_1812b60:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8))));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    ST8((R(9)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1812b6full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1812b60; }
    goto L_1812b71;
L_1812b71:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = R(9);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1812b79;
L_1812b79:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1812bb7; }
    goto L_1812b7f;
L_1812b7f:
    R(1) = (uint32_t)((R(11)+0xfffffffffffffffdull));
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((R(2)+0x1ull));
    goto L_1812b8f;
L_1812b8f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    ST8((R(9)), (uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8)+0x1ull)));
    ST8((R(9)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8)+0x2ull)));
    { uint64_t a_ = R(8), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST8((R(9)+0x2ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1812bb5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1812b8f; }
    goto L_1812bb7;
L_1812bb7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1812c2c; }
    goto L_1812bbc;
L_1812bbc:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8))));
    R(6) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST8((R(9)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = LDS64((R(4)));
    if (CC_BE(&F)) { goto L_1812c34; }
    goto L_1812bd3;
L_1812bd3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8)+0x1ull)));
    goto L_1812bd7;
L_1812bd7:
    ST8((R(9)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    goto L_1812c34;
L_1812bdf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(9);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1812be7;
L_1812be7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    ST8((R(9)), (uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1)+0x1ull)));
    R(1) = (R(1)+0x3ull);
    ST8((R(9)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1)+0xffffffffffffffffull)));
    ST8((R(9)+0x2ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1812c0aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1812be7; }
    goto L_1812c0c;
L_1812c0c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1812c2c; }
    goto L_1812c11;
L_1812c11:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1))));
    R(6) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST8((R(9)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = LDS64((R(4)));
    if (CC_BE(&F)) { goto L_1812c34; }
    goto L_1812c27;
L_1812c27:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1)+0x1ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1812c2aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1812bd7;
L_1812c2c:
    R(11) = LDS64((R(4)));
    R(6) = (uint32_t)(LDS32((R(4)+0x78ull)));
    goto L_1812c34;
L_1812c34:
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1812c7c; }
    goto L_1812c39;
L_1812c39:
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1812c7c; }
    goto L_1812c3e;
L_1812c3e:
    R(2) = (uint32_t)(LDS32((R(4)+0x88ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1812c45ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1812943;
L_1812c4a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1812c58; }
    goto L_1812c4f;
L_1812c4f:
    ST32((R(5)+0x8ull), 0x3f3full);
    goto L_1812c7c;
L_1812c58:
    R(0) = 0x1f6ac48ull;
    goto L_1812c71;
L_1812c61:
    R(0) = 0x1f6ac68ull;
    goto L_1812c71;
L_1812c6a:
    R(0) = 0x1f6acb8ull;
    goto L_1812c71;
L_1812c71:
    ST64((R(14)+0x20ull), R(0));
    ST32((R(5)+0x8ull), 0x3f51ull);
    goto L_1812c7c;
L_1812c7c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST64((R(14)+0x10ull), R(9));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x101ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST32((R(14)+0x18ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    ST64((R(14)), R(7));
    R(0) = (uint32_t)((R(1)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST32((R(5)+0x4cull), (uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1812cd8(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1812cd8:
    R(0) = (uint32_t)(LD32((R(1)+0x1710ull)));
    R(9) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1812d1b; }
    goto L_1812ce6;
L_1812ce6:
    R(8) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1)+0x170cull)));
    R(2) = LD64((R(1)+0x10ull));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(1)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    R(1) = LD64((R(1)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(0));
    goto L_1812d45;
L_1812d1b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1812d4d; }
    goto L_1812d20;
L_1812d20:
    R(2) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170cull)));
    R(1) = LD64((R(1)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(9)+0x28ull), r_);
    }
    { uint64_t a_ = LD32((R(9)+0x1710ull)), b_ = 0xfffffff8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x1710ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(9)+0x170dull)));
    goto L_1812d45;
L_1812d45:
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(0));
    goto L_1812d4d;
L_1812d4d:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1812d50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1812d50:
    R(0) = (uint32_t)(LD32((R(1)+0x1710ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1812d7e; }
    goto L_1812d61;
L_1812d61:
    R(8) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1)+0x170cull)));
    R(2) = LD64((R(1)+0x10ull));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(1)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x28ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(1)+0x170dull)));
    goto L_1812d89;
L_1812d7e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1812d97; }
    goto L_1812d82;
L_1812d82:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170cull)));
    goto L_1812d89;
L_1812d89:
    R(2) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(1) = LD64((R(1)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(9)+0x28ull), r_);
    }
    goto L_1812d97;
L_1812d97:
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(10));
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(10));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1812da8(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1812da8:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(1)+0xbcull);
    R(2) = (uint32_t)(0x11eull);
    R(9) = (uint32_t)((R(8)+0x1ull));
    goto L_1812dbb;
L_1812dbb:
    ST16((R(0)), (uint64_t)(uint16_t)R(8));
    R(0) = (R(0)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1812dc6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1812dbb; }
    goto L_1812dc8;
L_1812dc8:
    R(0) = (R(1)+0x9b0ull);
    R(2) = (uint32_t)(0x1eull);
    goto L_1812dd4;
L_1812dd4:
    ST16((R(0)), (uint64_t)(uint16_t)R(8));
    R(0) = (R(0)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1812ddfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1812dd4; }
    goto L_1812de1;
L_1812de1:
    R(0) = (R(1)+0xaa4ull);
    R(2) = (uint32_t)(0x13ull);
    goto L_1812ded;
L_1812ded:
    ST16((R(0)), (uint64_t)(uint16_t)R(8));
    R(0) = (R(0)+0x4ull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1812df8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1812ded; }
    goto L_1812dfa;
L_1812dfa:
    ST16((R(1)+0x4bcull), (uint64_t)(uint16_t)R(9));
    ST64((R(1)+0x16fcull), R(8));
    ST32((R(1)+0x1704ull), (uint64_t)(uint32_t)R(8));
    ST32((R(1)+0x16f4ull), (uint64_t)(uint32_t)R(8));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1812e18(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1812e18:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)((R(8)+R(8)));
    R(3) = R(2);
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0xba8ull)));
    goto L_1812ea8;
L_1812e36:
    if (CC_GE(&F)) { goto L_1812e6c; }
    goto L_1812e38;
L_1812e38:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0xbacull)));
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0xba8ull)));
    R(0) = (uint32_t)(LD16((R(3)+R(11)*4)));
    { uint64_t a_ = LD16((R(3)+R(2)*4)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1812e69; }
    goto L_1812e56;
L_1812e56:
    if (CC_NE(&F)) { goto L_1812e6c; }
    goto L_1812e58;
L_1812e58:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(11)+R(1)+0x14a4ull)));
    { uint64_t a_ = LD8((R(2)+R(1)+0x14a4ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1812e6c; }
    goto L_1812e69;
L_1812e69:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1812e6c;
L_1812e6c:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0xba8ull)));
    R(0) = (uint32_t)(LD16((R(3)+R(11)*4)));
    { uint64_t a_ = LD16((R(3)+R(10)*4)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1812eb3; }
    goto L_1812e83;
L_1812e83:
    if (CC_NE(&F)) { goto L_1812e97; }
    goto L_1812e85;
L_1812e85:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(11)+R(1)+0x14a4ull)));
    { uint64_t a_ = LD8((R(10)+R(1)+0x14a4ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1812eb3; }
    goto L_1812e97;
L_1812e97:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(1)+R(0)*4+0xba8ull), (uint64_t)(uint32_t)R(11));
    goto L_1812ea8;
L_1812ea8:
    R(0) = (uint32_t)(LD32((R(1)+0x149cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1812eb1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1812e36; }
    goto L_1812eb3;
L_1812eb3:
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(1)+R(0)*4+0xba8ull), (uint64_t)(uint32_t)R(10));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1812ecc(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1812ecc:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(8) = R(1);
    R(7) = LD64((R(2)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(15) = LD64((R(0)));
    R(13) = LD64((R(0)+0x8ull));
    R(12) = (uint32_t)(LD32((R(0)+0x10ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x18ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    XST((R(8)+0xb88ull), x0_, 16);
    XST((R(8)+0xb98ull), x0_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x14a0ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(0)*4+0xba8ull)));
    ST16((R(7)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(9));
    R(9) = (uint32_t)(0x23dull);
    R(5) = (uint32_t)(LD32((R(8)+0x14a0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18130d2; }
    goto L_1812f5a;
L_1812f5a:
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(3) = (R(8)+0xba8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(3) = (R(3)+R(0)*4);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(5));
    R(5) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_1812f73;
L_1812f73:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3))));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(14) = R(10);
    R(0) = (uint32_t)(LD16((R(7)+R(10)*4+0x2ull)));
    R(1) = (uint32_t)(LD16((R(7)+R(0)*4+0x2ull)));
    R(0) = (uint32_t)((R(11)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(6) = (uint32_t)R(6); }
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(7)+R(10)*4+0x2ull), (uint64_t)(uint16_t)R(6));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1812ff5; }
    goto L_1812fa3;
L_1812fa3:
    R(1) = (uint32_t)(0x1ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD16((R(8)+R(0)*2+0xb88ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(8)+R(0)*2+0xb88ull), r_);
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1812fc6; }
    goto L_1812fbb;
L_1812fbb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)(LD32((R(13)+R(0)*4)));
    goto L_1812fc6;
L_1812fc6:
    R(10) = (uint32_t)(LD16((R(7)+R(14)*4)));
    R(0) = (uint32_t)((R(6)+R(1)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(8)+0x16fcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(8)+0x16fcull), r_);
    }
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1812ff7; }
    goto L_1812fe0;
L_1812fe0:
    R(0) = (uint32_t)(LD16((R(15)+R(14)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(8)+0x1700ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(8)+0x1700ull), r_);
    }
    goto L_1812ff7;
L_1812ff5:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1812ff7;
L_1812ff7:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(14) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1813004ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1812f73; }
    goto L_181300a;
L_181300a:
    R(5) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18130d2; }
    goto L_1813018;
L_1813018:
    R(10) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(15) = (uint32_t)(0xffffull);
    R(3) = (uint32_t)((R(14)+0x1ull));
    goto L_1813026;
L_1813026:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD16((R(8)+R(1)*2+0xb88ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1813045; }
    goto L_1813034;
L_1813034:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD16((R(8)+R(0)*2+0xb88ull)), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1813043ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1813034; }
    goto L_1813045;
L_1813045:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD16((R(8)+R(0)*2+0xb88ull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(8)+R(0)*2+0xb88ull), r_);
    }
    { uint64_t a_ = LD16((R(8)+R(0)*2+0xb8aull)), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(8)+R(0)*2+0xb8aull), r_);
    }
    { uint64_t a_ = LD16((R(8)+R(2)*2+0xb88ull)), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(8)+R(2)*2+0xb88ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1813069ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1813026; }
    goto L_181306b;
L_181306b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18130d2; }
    goto L_181306f;
L_181306f:
    R(11) = R(5);
    goto L_1813072;
L_1813072:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)(LD16((R(8)+R(0)*2+0xb88ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18130cd; }
    goto L_1813083;
L_1813083:
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(10) = (R(8)+0xba8ull);
    R(10) = (R(10)+R(11)*4);
    goto L_1813092;
L_1813092:
    { uint64_t a_ = R(11), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(10) = (R(10)+0xfffffffffffffffcull);
    { uint64_t a_ = LD32((R(10))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_18130c8; }
    goto L_181309e;
L_181309e:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    R(0) = (uint32_t)(LD16((R(7)+R(3)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18130c1; }
    goto L_18130aa;
L_18130aa:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(7)+R(3)*4)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(8)+0x16fcull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(8)+0x16fcull), r_);
    }
    ST16((R(7)+R(3)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_18130c1;
L_18130c1:
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_18130c8;
L_18130c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18130cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1813092; }
    goto L_18130cd;
L_18130cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18130d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1813072; }
    goto L_18130d2;
L_18130d2:
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_18130e8(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_18130e8:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x10ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LD64((R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(15) = R(2);
    R(7) = R(1);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x14ull)));
    R(10) = LD64((R(0)));
    R(13) = (uint32_t)((R(6)+0x2ull));
    ST32((R(1)+0x149cull), (uint64_t)(uint32_t)R(12));
    ST32((R(1)+0x14a0ull), 0x23dull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18131d2; }
    goto L_181313e;
L_181313e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1813141;
L_1813141:
    { uint64_t a_ = LD16((R(14)+R(2)*4)), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181316d; }
    goto L_1813148;
L_1813148:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x149cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(7)+0x149cull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+R(1)*4+0xbacull), (uint64_t)(uint32_t)R(8));
    ST8((R(2)+R(7)+0x14a4ull), (uint64_t)(uint8_t)R(12));
    goto L_1813173;
L_181316d:
    ST16((R(14)+R(2)*4+0x2ull), (uint64_t)(uint16_t)R(12));
    goto L_1813173;
L_1813173:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x181317cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1813141; }
    goto L_181317e;
L_181317e:
    goto L_18131d2;
L_1813180:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x149cull)));
    R(2) = (uint32_t)((R(6)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_GE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(2) = (uint32_t)R(2); }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(7)+0x149cull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+R(1)*4+0xbacull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST16((R(14)+R(0)*4), (uint64_t)(uint16_t)R(13));
    ST8((R(0)+R(7)+0x14a4ull), (uint64_t)(uint8_t)R(12));
    { uint64_t a_ = LD32((R(7)+0x16fcull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x16fcull), r_);
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18131cf; }
    goto L_18131c3;
L_18131c3:
    R(0) = (uint32_t)(LD16((R(10)+R(0)*4+0x2ull)));
    { uint64_t a_ = LD32((R(7)+0x1700ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x1700ull), r_);
    }
    goto L_18131cf;
L_18131cf:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_18131d2;
L_18131d2:
    { uint64_t a_ = LD32((R(7)+0x149cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18131d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1813180; }
    goto L_18131db;
L_18131db:
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(LD32((R(7)+0x149cull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1813207; }
    goto L_18131f1;
L_18131f1:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18131ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1812e18(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1813205ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18131f1; }
    goto L_1813207;
L_1813207:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x149cull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xbacull)));
    R(2) = R(14);
    R(1) = (uint32_t)(LD32((R(7)+R(0)*4+0xba8ull)));
    ST32((R(7)+0xbacull), (uint64_t)(uint32_t)R(1));
    R(1) = R(7);
    { uint64_t a_ = LD32((R(7)+0x149cull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x149cull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x1813236ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1812e18(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x14a0ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xbacull)));
    R(9) = R(2);
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(7)+0x14a0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+R(1)*4+0xba4ull), (uint64_t)(uint32_t)R(3));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x14a0ull)));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(7)+0x14a0ull), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+R(1)*4+0xba4ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD16((R(14)+R(9)*4)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(14)+R(3)*4)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    ST16((R(14)+R(2)*4), (uint64_t)(uint16_t)R(0));
    R(1) = (uint32_t)(LD8((R(3)+R(7)+0x14a4ull)));
    R(0) = (uint32_t)(LD8((R(9)+R(7)+0x14a4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(2)+R(7)+0x14a4ull), (uint64_t)(uint8_t)R(1));
    R(2) = R(14);
    ST16((R(14)+R(9)*4+0x2ull), (uint64_t)(uint16_t)R(5));
    R(1) = R(7);
    ST16((R(14)+R(3)*4+0x2ull), (uint64_t)(uint16_t)R(5));
    ST32((R(7)+0xbacull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x18132c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1812e18(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(7)+0x149cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18132caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1813207; }
    goto L_18132d0;
L_18132d0:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x14a0ull)));
    R(2) = R(15);
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(7)+0x14a0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xbacull)));
    ST32((R(7)+R(1)*4+0xba4ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18132f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1812ecc(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (R(4)+0x22ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(13);
    goto L_1813306;
L_1813306:
    R(0) = (R(7)+R(2)*2);
    R(1) = (uint32_t)(LD16((R(4)+R(0)+0xba8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST16((R(4)+R(2)*2+0x20ull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1813325ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1813306; }
    goto L_1813327;
L_1813327:
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1813373; }
    goto L_181332e;
L_181332e:
    R(2) = R(12);
    goto L_1813331;
L_1813331:
    R(8) = (uint32_t)(LD16((R(14)+R(2)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181336b; }
    goto L_181333c;
L_181333c:
    R(9) = (uint32_t)(LD16((R(4)+R(8)*2+0x20ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)((R(9)+R(13)));
    ST16((R(4)+R(8)*2+0x20ull), (uint64_t)(uint16_t)R(0));
    goto L_181334f;
L_181334f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1813362ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_181334f; }
    goto L_1813364;
L_1813364:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST16((R(14)+R(2)*4), (uint64_t)(uint16_t)R(1));
    goto L_181336b;
L_181336b:
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1813371ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1813331; }
    goto L_1813373;
L_1813373:
    R(11) = (R(4)+0x40ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1813394(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_1813394:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(3) = (uint32_t)(LD16((R(2)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0xffffull);
    R(10) = R(2);
    ST16((R(2)+R(11)*4+0x6ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1813493; }
    goto L_18133cd;
L_18133cd:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(6) = (R(10)+0x6ull);
    { uint64_t b_ = (uint64_t)(uint16_t)R(0), r_ = (0 - b_) & 0xFFFFull; FL(F_SUB, 16, 0, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(5) = (R(11)+0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(14) = (uint32_t)((R(7)+0x2ull));
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffff7dull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8aull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint16_t)R(0), r_ = (0 - b_) & 0xFFFFull; FL(F_SUB, 16, 0, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(2), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_18133fd;
L_18133fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = (uint32_t)(LD16((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1813413; }
    goto L_181340e;
L_181340e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1813486; }
    goto L_1813413;
L_1813413:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1813423; }
    goto L_1813418;
L_1813418:
    { uint64_t a_ = LD16((R(1)+R(10)*4+0xaa4ull)), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(1)+R(10)*4+0xaa4ull), r_);
    }
    goto L_1813458;
L_1813423:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1813440; }
    goto L_1813428;
L_1813428:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1813436; }
    goto L_181342d;
L_181342d:
    { uint64_t a_ = LD16((R(1)+R(10)*4+0xaa4ull)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(1)+R(10)*4+0xaa4ull), r_);
    }
    goto L_1813436;
L_1813436:
    { uint64_t a_ = LD16((R(1)+0xae4ull)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(1)+0xae4ull), r_);
    }
    goto L_1813458;
L_1813440:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1813450; }
    goto L_1813446;
L_1813446:
    { uint64_t a_ = LD16((R(1)+0xae8ull)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(1)+0xae8ull), r_);
    }
    goto L_1813458;
L_1813450:
    { uint64_t a_ = LD16((R(1)+0xaecull)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(1)+0xaecull), r_);
    }
    goto L_1813458;
L_1813458:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181346d; }
    goto L_1813462;
L_1813462:
    R(2) = (uint32_t)((R(3)+0x3ull));
    R(8) = (uint32_t)(0x8aull);
    goto L_1813486;
L_181346d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181347d; }
    goto L_1813472;
L_1813472:
    R(2) = (uint32_t)(0x3ull);
    R(8) = (uint32_t)((R(2)+0x3ull));
    goto L_1813486;
L_181347d:
    R(2) = (uint32_t)(0x4ull);
    R(8) = (uint32_t)((R(2)+0x3ull));
    goto L_1813486;
L_1813486:
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x181348dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_18133fd; }
    goto L_1813493;
L_1813493:
    R(3) = LDS64((R(4)+0x10ull));
    R(5) = LDS64((R(4)+0x18ull));
    R(6) = LDS64((R(4)+0x20ull));
    R(7) = LDS64((R(4)+0x28ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_18134ac(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_18134ac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18139f9; }
    goto L_18134b5;
L_18134b5:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(11) = (uint32_t)(LD16((R(2)+0x2ull)));
    R(5) = (R(2)+0x6ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = R(1);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(15) = (R(3)+0x1ull);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((R(7)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffff7dull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((R(7)+0x11ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x8aull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1813513;
L_1813513:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = (uint32_t)(LD16((R(5))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_181352f; }
    goto L_1813526;
L_1813526:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18139d0; }
    goto L_181352f;
L_181352f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18135da; }
    goto L_1813538;
L_1813538:
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)(LD16((R(9)+R(6)*4+0xaa4ull)));
    R(3) = (uint32_t)(LD16((R(9)+R(6)*4+0xaa6ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(9)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18135b7; }
    goto L_1813569;
L_1813569:
    R(1) = LD64((R(9)+0x10ull));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(1) = LD64((R(9)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(9)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_18135bb;
L_18135b7:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    goto L_18135bb;
L_18135bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(1));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18135cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1813538; }
    goto L_18135d5;
L_18135d5:
    goto L_18139a0;
L_18135da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181378a; }
    goto L_18135e2;
L_18135e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1813682; }
    goto L_18135eb;
L_18135eb:
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)(LD16((R(9)+R(6)*4+0xaa4ull)));
    R(3) = (uint32_t)(LD16((R(9)+R(6)*4+0xaa6ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(9)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181366a; }
    goto L_181361c;
L_181361c:
    R(1) = LD64((R(9)+0x10ull));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(1) = LD64((R(9)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(9)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_181366e;
L_181366a:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    goto L_181366e;
L_181366e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(8));
    goto L_1813682;
L_1813682:
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)(LD16((R(9)+0xae4ull)));
    R(3) = (uint32_t)(LD16((R(9)+0xae6ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(9)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18136ff; }
    goto L_18136b1;
L_18136b1:
    R(1) = LD64((R(9)+0x10ull));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(1) = LD64((R(9)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(9)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((R(3)+0xfffffffffffffff0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+0x1710ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1813705;
L_18136ff:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1813705;
L_1813705:
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(8));
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181377d; }
    goto L_1813724;
L_1813724:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = LD64((R(9)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    R(1) = LD64((R(9)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(0) = (uint32_t)(LD16((R(9)+0x1710ull)));
    { uint64_t a_ = LD32((R(9)+0x1710ull)), b_ = 0xfffffff2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x1710ull), r_);
    }
    goto L_181376f;
L_181376f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    goto L_1813998;
L_181377d:
    R(0) = (uint32_t)((R(1)+0x2ull));
    goto L_1813780;
L_1813780:
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_1813989;
L_181378a:
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_181388e; }
    goto L_181379e;
L_181379e:
    R(8) = (uint32_t)(LD16((R(9)+0xae8ull)));
    R(3) = (uint32_t)(LD16((R(9)+0xaeaull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(9)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1813811; }
    goto L_18137c3;
L_18137c3:
    R(1) = LD64((R(9)+0x10ull));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(1) = LD64((R(9)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(9)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((R(3)+0xfffffffffffffff0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+0x1710ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1813817;
L_1813811:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1813817;
L_1813817:
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(8));
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1813886; }
    goto L_1813836;
L_1813836:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = LD64((R(9)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    R(1) = LD64((R(9)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(0) = (uint32_t)(LD16((R(9)+0x1710ull)));
    { uint64_t a_ = LD32((R(9)+0x1710ull)), b_ = 0xfffffff3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x1710ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1813881ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_181376f;
L_1813886:
    R(0) = (uint32_t)((R(1)+0x3ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1813889ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1813780;
L_181388e:
    R(8) = (uint32_t)(LD16((R(9)+0xaecull)));
    R(3) = (uint32_t)(LD16((R(9)+0xaeeull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(9)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1813901; }
    goto L_18138b3;
L_18138b3:
    R(1) = LD64((R(9)+0x10ull));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(1) = LD64((R(9)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(9)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((R(3)+0xfffffffffffffff0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+0x1710ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1813907;
L_1813901:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1813907;
L_1813907:
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(8));
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1813981; }
    goto L_1813926;
L_1813926:
    R(8) = (uint32_t)((R(10)+0xfffffffffffffff5ull));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = LD64((R(9)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(1) = LD64((R(9)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(9)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(9)+0x1710ull)), b_ = 0xfffffff7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x1710ull), r_);
    }
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(8));
    goto L_18139a0;
L_1813981:
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)((R(1)+0x7ull));
    goto L_1813989;
L_1813989:
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(0));
    goto L_1813998;
L_1813998:
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(10));
    goto L_18139a0;
L_18139a0:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18139b7; }
    goto L_18139ab;
L_18139ab:
    R(1) = (uint32_t)((R(10)+0x3ull));
    R(8) = (uint32_t)(0x8aull);
    goto L_18139d0;
L_18139b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18139c7; }
    goto L_18139bc;
L_18139bc:
    R(1) = (uint32_t)(0x3ull);
    R(8) = (uint32_t)((R(1)+0x3ull));
    goto L_18139d0;
L_18139c7:
    R(1) = (uint32_t)(0x4ull);
    R(8) = (uint32_t)((R(1)+0x3ull));
    goto L_18139d0;
L_18139d0:
    { uint64_t a_ = R(5), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18139d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1813513; }
    goto L_18139dd;
L_18139dd:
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
    goto L_18139f9;
L_18139f9:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18139fc(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_18139fc:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)(LD32((R(1)+0x1710ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = (uint32_t)(0x1ull);
    R(9) = (uint32_t)(LD16((R(3)+0x170cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1813a85; }
    goto L_1813a33;
L_1813a33:
    R(8) = (uint32_t)((R(2)+0xfffffffffffffeffull));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((R(5)+0xfull));
    R(0) = (uint32_t)(LD16((R(3)+0x1710ull)));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xfffffff5ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    goto L_1813aa3;
L_1813a85:
    R(2) = (uint32_t)(0x101ull);
    R(0) = (uint32_t)((R(1)+0x5ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(6));
    ST32((R(3)+0x1710ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_1813aa3;
L_1813aa3:
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(8));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    R(1) = (uint32_t)(LD32((R(3)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1813b0a; }
    goto L_1813aba;
L_1813aba:
    R(8) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    R(0) = (uint32_t)(LD16((R(3)+0x1710ull)));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xfffffff5ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    goto L_1813b23;
L_1813b0a:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(0) = (uint32_t)((R(1)+0x5ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(3)+0x1710ull), (uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_1813b23;
L_1813b23:
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(8));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    R(1) = (uint32_t)(LD32((R(3)+0x1710ull)));
    R(8) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1813b8a; }
    goto L_1813b3e;
L_1813b3e:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    R(0) = (uint32_t)(LD16((R(3)+0x1710ull)));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xfffffff4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    goto L_1813b9b;
L_1813b8a:
    R(0) = (uint32_t)((R(1)+0x4ull));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST32((R(3)+0x1710ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_1813b9b;
L_1813b9b:
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1813c4a; }
    goto L_1813bac;
L_1813bac:
    R(9) = 0x1f6d0a0ull;
    R(11) = R(10);
    goto L_1813bb6;
L_1813bb6:
    R(1) = (uint32_t)(LD32((R(3)+0x1710ull)));
    R(0) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1813c23; }
    goto L_1813bc5;
L_1813bc5:
    R(8) = (uint32_t)(LD16((R(3)+R(0)*4+0xaa6ull)));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(3)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = LD64((R(3)+0x10ull));
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(3)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xfffffff3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(8));
    goto L_1813c3e;
L_1813c23:
    R(0) = (uint32_t)(LD16((R(3)+R(0)*4+0xaa6ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD16((R(3)+0x170cull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(3)+0x170cull), r_);
    }
    R(0) = (uint32_t)((R(1)+0x3ull));
    ST32((R(3)+0x1710ull), (uint64_t)(uint32_t)R(0));
    goto L_1813c3e;
L_1813c3e:
    { uint64_t a_ = R(9), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1813c44ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1813bb6; }
    goto L_1813c4a;
L_1813c4a:
    R(8) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(1) = R(3);
    R(2) = (R(3)+0xbcull);
    R(4) -= 8; STS64(R(4), 0x1813c5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_18134ac(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(1) = R(3);
    R(2) = (R(3)+0x9b0ull);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; TAIL F_18134ac(c); return;
}

void F_1813c84(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
L_1813c84:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD32((R(1)+0x1710ull)));
    R(11) = R(2);
    R(8) = (uint32_t)(LD16((R(3)+0x170cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1813cf7; }
    goto L_1813caa;
L_1813caa:
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    R(0) = (uint32_t)(LD16((R(3)+0x1710ull)));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xfffffff3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    goto L_1813d08;
L_1813cf7:
    R(0) = (uint32_t)((R(1)+0x3ull));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST32((R(3)+0x1710ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_1813d08;
L_1813d08:
    R(1) = R(3);
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(9));
    R(4) -= 8; STS64(R(4), 0x1813d18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1812d50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(2)+R(0)), (uint64_t)(uint8_t)R(1));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)((uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(1)) & 0xFFull);
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST8((R(2)+R(0)), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)((~(uint64_t)(uint16_t)R(1)) & 0xFFFFull);
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST8((R(2)+R(0)), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1813d79; }
    goto L_1813d67;
L_1813d67:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(8) = R(7);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(11);
    R(4) -= 8; STS64(R(4), 0x1813d79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_1813d79;
L_1813d79:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; return;
}

void F_1813d88(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9];
L_1813d88:
    R(8) = R(1);
    R(9) = (uint32_t)(0x2ull);
    R(1) = (uint32_t)(LD32((R(1)+0x1710ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(8)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1813dfa; }
    goto L_1813daa;
L_1813daa:
    R(1) = LD64((R(8)+0x10ull));
    ST16((R(8)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(8)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(8)+0x28ull)));
    R(1) = LD64((R(8)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((R(9)+0xeull));
    R(0) = (uint32_t)(LD16((R(8)+0x1710ull)));
    { uint64_t a_ = LD32((R(8)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(8)+0x1710ull)), b_ = 0xfffffff3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(8)+0x1710ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    goto L_1813e08;
L_1813dfa:
    R(0) = (uint32_t)((R(1)+0x3ull));
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(2));
    ST32((R(8)+0x1710ull), (uint64_t)(uint32_t)R(0));
    goto L_1813e08;
L_1813e08:
    ST16((R(8)+0x170cull), (uint64_t)(uint16_t)R(9));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(0) = (uint32_t)(LD32((R(8)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1813e5c; }
    goto L_1813e20;
L_1813e20:
    R(2) = (uint32_t)(LD32((R(8)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((uint64_t)(uint8_t)R(9));
    ST16((R(8)+0x170cull), (uint64_t)(uint16_t)R(1));
    R(1) = LD64((R(8)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(8)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(8)+0x170dull)));
    R(1) = LD64((R(8)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(8)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x28ull), r_);
    }
    { uint64_t a_ = LD32((R(8)+0x1710ull)), b_ = 0xfffffff7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(8)+0x1710ull), r_);
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1813e69;
L_1813e5c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x1710ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    goto L_1813e69;
L_1813e69:
    R(1) = R(8);
    ST16((R(8)+0x170cull), (uint64_t)(uint16_t)R(0));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1812cd8(c); return;
}

void F_1813e7c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1813e7c:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(8);
    R(6) = R(2);
    R(9) = R(1);
    R(13) = (uint32_t)((R(11)+0x1ull));
    R(10) = (uint32_t)((R(11)+0x10ull));
    { uint64_t a_ = LD32((R(1)+0x16f4ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1814201; }
    goto L_1813eb8;
L_1813eb8:
    R(14) = 0x4b0000ull;
    goto L_1813ebf;
L_1813ebf:
    R(2) = LD64((R(9)+0x16e8ull));
    R(8) = (uint32_t)(LD8((R(11)+R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(11)+R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(3) = (uint32_t)(LD8((R(11)+R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1813f80; }
    goto L_1813eec;
L_1813eec:
    R(8) = (uint32_t)(LD16((R(6)+R(0)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(3) = (uint32_t)(LD16((R(6)+R(3)*4+0x2ull)));
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LD16((R(9)+0x170cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1813f61; }
    goto L_1813f0e;
L_1813f0e:
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = LD64((R(9)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(1) = LD64((R(9)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)(LD32((R(9)+0x1710ull)));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(9)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    goto L_1813f6c;
L_1813f61:
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(2) = (uint32_t)((R(1)+R(3)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_1813f6c;
L_1813f6c:
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(8));
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(2));
    goto L_18141f4;
L_1813f80:
    R(15) = (uint32_t)(LD8((R(3)+R(14)+0x1abcf80ull)));
    R(14) = (uint32_t)(LD32((R(9)+0x1710ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)((R(15)+0x101ull));
    R(7) = (uint32_t)(LD16((R(6)+R(0)*4)));
    R(5) = (uint32_t)(LD16((R(6)+R(0)*4+0x2ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(9)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181400a; }
    goto L_1813fbb;
L_1813fbb:
    R(1) = LD64((R(9)+0x10ull));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(1) = LD64((R(9)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(9)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1814011;
L_181400a:
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(1) = (uint32_t)((R(14)+R(5)));
    goto L_1814011;
L_1814011:
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(1));
    R(14) = 0x4b0000ull;
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(7));
    R(7) = (uint32_t)(LD32((R(14)+R(15)*4+0x1abd5c0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18140aa; }
    goto L_1814033;
L_1814033:
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = LD16((R(14)+R(15)*4+0x1abd7b0ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD16((R(9)+0x170cull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(9)+0x170cull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18140a0; }
    goto L_1814053;
L_1814053:
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170cull)));
    R(1) = LD64((R(9)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(1) = LD64((R(9)+0x10ull));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(9)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((R(7)+0xfffffffffffffff0ull));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(9)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x1710ull), r_);
    }
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(3));
    goto L_18140aa;
L_18140a0:
    R(0) = (uint32_t)((R(1)+R(7)));
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(0));
    goto L_18140aa;
L_18140aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x100ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18140c0; }
    goto L_18140b6;
L_18140b6:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(LD8((R(8)+R(14)+0x1abcd80ull)));
    goto L_18140d3;
L_18140c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x100ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(LD8((R(0)+R(14)+0x1abcd80ull)));
    goto L_18140d3;
L_18140d3:
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    R(3) = (uint32_t)(LD16((R(12)+R(7)*4)));
    R(5) = (uint32_t)(LD16((R(12)+R(7)*4+0x2ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(9)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181414c; }
    goto L_18140ff;
L_18140ff:
    R(1) = LD64((R(9)+0x10ull));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170cull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(1) = LD64((R(9)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(9)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_181414f;
L_181414c:
    R(3) = (uint32_t)((uint64_t)(uint16_t)R(2));
    goto L_181414f;
L_181414f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(1));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(3));
    R(3) = (uint32_t)(LD32((R(14)+R(7)*4+0x1abd0c0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18141f4; }
    goto L_1814170;
L_1814170:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+R(7)*4+0x1abd640ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)(LD16((R(9)+0x170cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18141da; }
    goto L_1814189;
L_1814189:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = LD64((R(9)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(1) = LD64((R(9)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(9)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((R(3)+0xfffffffffffffff0ull));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = LD32((R(9)+0x1710ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x1710ull), r_);
    }
    goto L_18141ec;
L_18141da:
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(0) = (uint32_t)((R(1)+R(3)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(0));
    goto L_18141ec;
L_18141ec:
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(8));
    goto L_18141f4;
L_18141f4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(9)+0x16f4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18141fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1813ebf; }
    goto L_1814201;
L_1814201:
    R(1) = (uint32_t)(LD32((R(9)+0x1710ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(11) = (uint32_t)(LD16((R(6)+0x400ull)));
    R(3) = (uint32_t)(LD16((R(6)+0x402ull)));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(11));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = LD16((R(9)+0x170cull)), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181427f; }
    goto L_181422f;
L_181422f:
    R(8) = (uint32_t)(LD32((R(9)+0x28ull)));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(2));
    R(2) = LD64((R(9)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170cull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(8) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(2) = LD64((R(9)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(9)+0x170dull)));
    ST8((R(8)+R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = LD8((R(9)+0x1710ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x28ull), r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)((uint64_t)(uint8_t)R(10));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(11) = (R(11) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((R(3)+0xfffffffffffffff0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+0x1710ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1814285;
L_181427f:
    R(11) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1814285;
L_1814285:
    ST32((R(9)+0x1710ull), (uint64_t)(uint32_t)R(1));
    ST16((R(9)+0x170cull), (uint64_t)(uint16_t)R(11));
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

void F_18142b4(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14];
L_18142b4:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(5) = R(2);
    R(3) = R(1);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(13) = (uint32_t)((R(14)+0x2ull));
    R(12) = (uint32_t)((R(14)+0x4ull));
    { uint64_t a_ = LD32((R(1)+0xacull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1814430; }
    goto L_18142f8;
L_18142f8:
    R(8) = LD64((R(1)));
    { uint64_t a_ = LD32((R(8)+0x48ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1814376; }
    goto L_1814301;
L_1814301:
    R(1) = (uint32_t)(0xf3ffc07full);
    R(0) = (R(3)+0xbcull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1814310;
L_1814310:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181431b; }
    goto L_1814315;
L_1814315:
    { uint64_t a_ = LD16((R(0))), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1814368; }
    goto L_181431b;
L_181431b:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1full, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; rt_loop_tick(c, 0x1814327ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14];  } goto L_1814310; }
    goto L_1814329;
L_1814329:
    { uint64_t a_ = LD16((R(3)+0xe0ull)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181436d; }
    goto L_1814333;
L_1814333:
    { uint64_t a_ = LD16((R(3)+0xe4ull)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181436d; }
    goto L_181433d;
L_181433d:
    { uint64_t a_ = LD16((R(3)+0xf0ull)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181436d; }
    goto L_1814347;
L_1814347:
    R(1) = (uint32_t)(0x20ull);
    R(0) = (R(3)+0x13cull);
    goto L_1814353;
L_1814353:
    { uint64_t a_ = LD16((R(0))), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181436d; }
    goto L_1814359;
L_1814359:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; rt_loop_tick(c, 0x1814366ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14];  } goto L_1814353; }
    goto L_1814368;
L_1814368:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1814372;
L_181436d:
    R(0) = (uint32_t)(0x1ull);
    goto L_1814372;
L_1814372:
    ST32((R(8)+0x48ull), (uint64_t)(uint32_t)R(0));
    goto L_1814376;
L_1814376:
    R(2) = (R(3)+0xb40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1814385ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; F_18130e8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = (R(3)+0xb58ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1814394ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; F_18130e8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)(LD32((R(3)+0xb48ull)));
    R(2) = (R(3)+0xbcull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18143aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; F_1813394(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (uint32_t)(LD32((R(3)+0xb60ull)));
    R(2) = (R(3)+0x9b0ull);
    R(4) -= 8; STS64(R(4), 0x18143bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; F_1813394(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = (R(3)+0xb70ull);
    R(4) -= 8; STS64(R(4), 0x18143c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; F_18130e8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(10) = (uint32_t)(0x12ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_18143d2;
L_18143d2:
    R(0) = 0x1f6d0a0ull;
    R(0) = (uint32_t)(LD8((R(1)+R(0))));
    { uint64_t a_ = LD16((R(3)+R(0)*4+0xaa6ull)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18143f4; }
    goto L_18143e8;
L_18143e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; rt_loop_tick(c, 0x18143f2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14];  } goto L_18143d2; }
    goto L_18143f4;
L_18143f4:
    R(1) = (uint32_t)(LD32((R(3)+0x1700ull)));
    R(0) = (uint32_t)((R(10)*2+0x11ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xaull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x16fcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x16fcull), r_);
    }
    R(8) = (uint32_t)(LD32((R(3)+0x16fcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xaull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1814434; }
    goto L_1814425;
L_1814425:
    { uint64_t a_ = LD32((R(3)+0xb0ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1814437; }
    goto L_181442e;
L_181442e:
    goto L_1814434;
L_1814430:
    R(1) = (uint32_t)((R(8)+0x5ull));
    goto L_1814434;
L_1814434:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1814437;
L_1814437:
    R(0) = (uint32_t)((R(6)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_181445a; }
    goto L_181443f;
L_181443f:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181445a; }
    goto L_1814444;
L_1814444:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1814455ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; F_1813c84(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18145a0;
L_181445a:
    R(2) = (uint32_t)(LD32((R(3)+0x1710ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)(LD16((R(3)+0x170cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_NE(&F)) { goto L_18144f9; }
    goto L_1814473;
L_1814473:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18144c9; }
    goto L_1814478;
L_1814478:
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(8) = (uint32_t)((R(7)+0x2ull));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    R(0) = (uint32_t)(LD16((R(3)+0x1710ull)));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xfffffff3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    goto L_18144de;
L_18144c9:
    R(8) = (uint32_t)((R(7)+R(13)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(0) = (uint32_t)((R(2)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(3)+0x1710ull), (uint64_t)(uint32_t)R(0));
    goto L_18144de;
L_18144de:
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(8));
    R(2) = 0x1f6d140ull;
    R(8) = 0x1f6d6c0ull;
    goto L_1814598;
L_18144f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181454f; }
    goto L_18144fe;
L_18144fe:
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(8) = (uint32_t)((R(7)+0x4ull));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(0));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(LD8((R(3)+0x170dull)));
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (uint32_t)(0x10ull);
    R(0) = (uint32_t)(LD16((R(3)+0x1710ull)));
    { uint64_t a_ = LD32((R(3)+0x28ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x28ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x1710ull)), b_ = 0xfffffff3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x1710ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    goto L_1814564;
L_181454f:
    R(8) = (uint32_t)((R(12)+R(7)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(0) = (uint32_t)((R(2)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(3)+0x1710ull), (uint64_t)(uint32_t)R(0));
    goto L_1814564;
L_1814564:
    ST16((R(3)+0x170cull), (uint64_t)(uint16_t)R(8));
    R(9) = (uint32_t)((R(10)+0x1ull));
    R(8) = (uint32_t)(LD32((R(3)+0xb60ull)));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(3)+0xb48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x181458aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; F_18139fc(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = (R(3)+0x9b0ull);
    R(2) = (R(3)+0xbcull);
    goto L_1814598;
L_1814598:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18145a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; F_1813e7c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18145a0;
L_18145a0:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18145a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; F_1812da8(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18145b1; }
    goto L_18145ac;
L_18145ac:
    R(4) -= 8; STS64(R(4), 0x18145b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; F_1812d50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18145b1;
L_18145b1:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; return;
}

void F_18145d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18145d0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x60ull), R(0));
    R(13) = LD64((R(1)+0x10ull));
    x_XORPS(&x12_, x12_);
    x0_ = XLD((R(8)+0x40ull), 4);
    x1_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x78ull), R(8));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x30ull)));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x34ull)));
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = (uint32_t)(LD32((R(13)+0x28ull)));
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x70ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffff80ull), R(13));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x58ull), R(6));
    STS64((R(4)+0x48ull), R(0));
    if (CC_BE(&F)) { goto L_181465d; }
    goto L_1814658;
L_1814658:
    x0_ = x1_;
    goto L_1814667;
L_181465d:
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1814667; }
    goto L_1814663;
L_1814663:
    x0_ = x12_;
    goto L_1814667;
L_1814667:
    x1_ = XLD((R(8)+0x10ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x9_ = XLDS(0x1f6dfd4ull, 4);
    x_MULSS(&x0_, x9_);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(8)+0x30ull), 16);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = XLD((R(8)), 16);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x14ull)));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x68ull), R(3));
    R(4) -= 8; STS64(R(4), 0x18146bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181ce30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0x30ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x50ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1814a8d; }
    goto L_18146e7;
L_18146e7:
    STS64((R(4)+0x240ull), R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x250ull), R(14));
    R(8) = (uint32_t)(0x4ull);
    XSTS((R(4)+0x200ull), x6_, 16);
    XSTS((R(4)+0x1f0ull), x7_, 16);
    XSTS((R(4)+0x1e0ull), x8_, 16);
    XSTS((R(4)+0x1c0ull), x10_, 16);
    XSTS((R(4)+0x1b0ull), x11_, 16);
    XSTS((R(4)+0x190ull), x13_, 16);
    XSTS((R(4)+0x180ull), x14_, 16);
    x14_ = XLD(0x20fe0f0ull, 16);
    XSTS((R(4)+0x170ull), x15_, 16);
    STS32((R(4)+0x30ull), 0x3f800000ull);
    x15_ = XLDS((R(4)+0x30ull), 4);
    STS32((R(4)+0x30ull), 0x3f800000ull);
    x2_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x10ull), x2_, 16);
    x_SHUFPS(&x15_, x15_, 0);
    STS64((R(4)+0x60ull), R(2));
    STS64((R(4)+0x50ull), R(8));
    goto L_1814781;
L_1814781:
    x1_ = XLD(0x2103100ull, 16);
    x7_ = x15_;
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x3cull)));
    x_ANDPS(&x7_, x1_);
    x0_ = x1_;
    x8_ = x1_;
    x_ANDNPS(&x0_, XLD((R(6)), 16));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ANDNPS(&x8_, XLD((R(6)+0x10ull), 16));
    x_ORPS(&x7_, x0_);
    R(0) = (R(1)+R(2));
    x0_ = x2_;
    R(14) = (uint32_t)(LD32((R(0)+R(13))));
    x_ANDPS(&x0_, x1_);
    R(0) = (R(1)+R(8));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    R(7) = (uint32_t)(LD32((R(0)+R(13))));
    x_ORPS(&x8_, x0_);
    x_ANDPS(&x8_, x14_);
    x_ANDPS(&x7_, x14_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18149bd; }
    goto L_18147d8;
L_18147d8:
    x13_ = XLDS((R(4)+0x3cull), 4);
    x_SUBPS(&x8_, x7_);
    R(3) = LDS64((R(4)+0x78ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = LDS64((R(4)+0x48ull));
    x10_ = x7_;
    x11_ = x7_;
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { uint64_t a_ = R(12), b_ = LDS64((R(4)+0x70ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x10_, x7_, 0);
    x_SHUFPS(&x11_, x7_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    x_CVTDQ2PS(&x13_, x13_);
    goto L_1814820;
L_1814820:
    x2_ = XLD((R(12)), 16);
    R(0) = (R(5)+0x20ull);
    x0_ = x2_;
    STS64((R(4)+0x28ull), R(0));
    x_PAND(&x0_, XLD(0x20fe250ull, 16));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x_CVTDQ2PS(&x3_, x0_);
    ST32((R(5)), (uint64_t)(uint32_t)R(15));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    ST32((R(5)+0x4ull), (uint64_t)(uint32_t)R(14));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = R(3);
    x0_ = x2_;
    x1_ = x2_;
    x_PAND(&x1_, XLD(0x20fe0e0ull, 16));
    x6_ = x8_;
    x_PAND(&x0_, XLD(0x20fe2c0ull, 16));
    x_MULPS(&x6_, XLD(0x2103110ull, 16));
    x_PAND(&x2_, XLD(0x20fe260ull, 16));
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x5_, x0_);
    x_CVTDQ2PS(&x4_, x1_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(24)); x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x_MULPS(&x2_, XLD(0x20fe050ull, 16));
    x_ADDPS(&x2_, XLD(0x20fe280ull, 16));
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x6_, x7_);
    x_ADDPS(&x0_, x10_);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x_ADDPS(&x1_, x11_);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1814904ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181fc70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    x1_ = XLD(0x21030f0ull, 16);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINPS(&x0_, XLD(0x21030f0ull, 16));
    x_MAXPS(&x0_, XLD(0x2103180ull, 16));
    XSTS((R(4)+0x38ull), x0_, 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x38ull), 4));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x1_, x0_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = x13_;
    x_MULSS(&x1_, XLDS((R(4)+0x38ull), 4));
    R(0) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    ST8((R(6)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1814982ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1814820; }
    goto L_1814988;
L_1814988:
    R(3) = LDS64((R(4)+0x68ull));
    x2_ = XLD((R(5)+0x10ull), 16);
    R(14) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(2) = LDS64((R(4)+0x60ull));
    R(8) = LDS64((R(4)+0x50ull));
    R(12) = (uint32_t)(LDS32((R(4)+0x44ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(13));
    R(13) = LD64((R(5)+0xffffffffffffff80ull));
    R(9) = (uint32_t)(LDS32((R(4)+0x30ull)));
    STS64((R(4)+0x48ull), R(6));
    R(6) = LDS64((R(4)+0x58ull));
    goto L_18149bd;
L_18149bd:
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x0_);
    x1_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x0_, x9_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x1_, x9_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_18149ef; }
    goto L_18149e9;
L_18149e9:
    x1_ = x9_;
    goto L_18149f9;
L_18149ef:
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_18149f9; }
    goto L_18149f5;
L_18149f5:
    x1_ = x12_;
    goto L_18149f9;
L_18149f9:
    x_ADDSS(&x1_, XLDS(0x1f6da9cull, 4));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x50ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(6));
    STS64((R(4)+0x60ull), R(2));
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x68ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1814a31ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1814781; }
    goto L_1814a37;
L_1814a37:
    x15_ = XLDS((R(4)+0x170ull), 16);
    x14_ = XLDS((R(4)+0x180ull), 16);
    x13_ = XLDS((R(4)+0x190ull), 16);
    x11_ = XLDS((R(4)+0x1b0ull), 16);
    x10_ = XLDS((R(4)+0x1c0ull), 16);
    x8_ = XLDS((R(4)+0x1e0ull), 16);
    x7_ = XLDS((R(4)+0x1f0ull), 16);
    x6_ = XLDS((R(4)+0x200ull), 16);
    R(14) = LDS64((R(4)+0x250ull));
    R(7) = LDS64((R(4)+0x240ull));
    goto L_1814a8d;
L_1814a8d:
    R(1) = LD64((R(5)+0x60ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1814a99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x210ull);
    R(3) = LD64((R(11)+0x48ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1814ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1814ac0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffed8ull);
    { uint64_t a_ = R(4), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LD64((R(1)+0x10ull));
    x0_ = XLD((R(8)+0x40ull), 4);
    x1_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x34ull)));
    R(12) = (uint32_t)(LD32((R(13)+0x28ull)));
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x30ull)));
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x78ull), R(8));
    STS64((R(4)+0x70ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffff80ull), R(13));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x58ull), R(6));
    STS64((R(4)+0x48ull), R(0));
    if (CC_BE(&F)) { goto L_1814b3f; }
    goto L_1814b3a;
L_1814b3a:
    x0_ = x1_;
    goto L_1814b49;
L_1814b3f:
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1814b49; }
    goto L_1814b45;
L_1814b45:
    x0_ = x12_;
    goto L_1814b49;
L_1814b49:
    x1_ = XLD((R(8)+0x10ull), 16);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x9_ = XLDS(0x1f6dfd4ull, 4);
    x_MULSS(&x0_, x9_);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(8)+0x30ull), 16);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    x0_ = XLD((R(8)), 16);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x14ull)));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x68ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1814b9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181ce30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0x20ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0x30ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(5)+0x40ull), x0_, 16);
    XST((R(5)+0x50ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1814f7d; }
    goto L_1814bc9;
L_1814bc9:
    STS64((R(4)+0x230ull), R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x240ull), R(14));
    R(8) = (uint32_t)(0x4ull);
    XSTS((R(4)+0x1f0ull), x6_, 16);
    XSTS((R(4)+0x1e0ull), x7_, 16);
    XSTS((R(4)+0x1d0ull), x8_, 16);
    XSTS((R(4)+0x1b0ull), x10_, 16);
    XSTS((R(4)+0x1a0ull), x11_, 16);
    XSTS((R(4)+0x180ull), x13_, 16);
    XSTS((R(4)+0x170ull), x14_, 16);
    x14_ = XLD(0x20fe0f0ull, 16);
    XSTS((R(4)+0x160ull), x15_, 16);
    STS32((R(4)+0x30ull), 0x3f800000ull);
    x15_ = XLDS((R(4)+0x30ull), 4);
    STS32((R(4)+0x30ull), 0x3f800000ull);
    x2_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x10ull), x2_, 16);
    x_SHUFPS(&x15_, x15_, 0);
    STS64((R(4)+0x60ull), R(2));
    STS64((R(4)+0x50ull), R(8));
    goto L_1814c70;
L_1814c70:
    x1_ = XLD(0x2103100ull, 16);
    x7_ = x15_;
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x3cull)));
    x_ANDPS(&x7_, x1_);
    x0_ = x1_;
    x8_ = x1_;
    x_ANDNPS(&x0_, XLD((R(6)), 16));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ANDNPS(&x8_, XLD((R(6)+0x10ull), 16));
    x_ORPS(&x7_, x0_);
    R(0) = (R(1)+R(2));
    x0_ = x2_;
    R(14) = (uint32_t)(LD32((R(0)+R(13))));
    x_ANDPS(&x0_, x1_);
    R(0) = (R(1)+R(8));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    R(7) = (uint32_t)(LD32((R(0)+R(13))));
    x_ORPS(&x8_, x0_);
    x_ANDPS(&x8_, x14_);
    x_ANDPS(&x7_, x14_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1814ead; }
    goto L_1814cc7;
L_1814cc7:
    x13_ = XLDS((R(4)+0x3cull), 4);
    x_SUBPS(&x8_, x7_);
    R(3) = LDS64((R(4)+0x78ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = LDS64((R(4)+0x48ull));
    x10_ = x7_;
    x11_ = x7_;
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { uint64_t a_ = R(12), b_ = LDS64((R(4)+0x70ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x10_, x7_, 0);
    x_SHUFPS(&x11_, x7_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    x_CVTDQ2PS(&x13_, x13_);
    goto L_1814d10;
L_1814d10:
    x2_ = XLD((R(12)), 16);
    R(0) = (R(5)+0x20ull);
    x0_ = x2_;
    STS64((R(4)+0x28ull), R(0));
    x_PAND(&x0_, XLD(0x20fe250ull, 16));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x_CVTDQ2PS(&x3_, x0_);
    ST32((R(5)), (uint64_t)(uint32_t)R(15));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    ST32((R(5)+0x4ull), (uint64_t)(uint32_t)R(14));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = R(3);
    x0_ = x2_;
    x1_ = x2_;
    x_PAND(&x1_, XLD(0x20fe0e0ull, 16));
    x6_ = x8_;
    x_PAND(&x0_, XLD(0x20fe2c0ull, 16));
    x_MULPS(&x6_, XLD(0x2103110ull, 16));
    x_PAND(&x2_, XLD(0x20fe260ull, 16));
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x5_, x0_);
    x_CVTDQ2PS(&x4_, x1_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(24)); x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    x_MULPS(&x2_, XLD(0x20fe050ull, 16));
    x_ADDPS(&x2_, XLD(0x20fe280ull, 16));
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x6_, x7_);
    x_ADDPS(&x0_, x10_);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x_ADDPS(&x1_, x11_);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1814df4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181fe30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    x1_ = XLD(0x21030f0ull, 16);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINPS(&x0_, XLD(0x21030f0ull, 16));
    x_MAXPS(&x0_, XLD(0x2103180ull, 16));
    XSTS((R(4)+0x38ull), x0_, 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x38ull), 4));
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x1_, x0_);
    R(1) = CVTT64((double)(x1_).f[0]);
    x1_ = x13_;
    x_MULSS(&x1_, XLDS((R(4)+0x38ull), 4));
    R(0) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    ST8((R(6)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1814e72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1814d10; }
    goto L_1814e78;
L_1814e78:
    R(3) = LDS64((R(4)+0x68ull));
    x2_ = XLD((R(5)+0x10ull), 16);
    R(14) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(2) = LDS64((R(4)+0x60ull));
    R(8) = LDS64((R(4)+0x50ull));
    R(12) = (uint32_t)(LDS32((R(4)+0x44ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(13));
    R(13) = LD64((R(5)+0xffffffffffffff80ull));
    R(9) = (uint32_t)(LDS32((R(4)+0x30ull)));
    STS64((R(4)+0x48ull), R(6));
    R(6) = LDS64((R(4)+0x58ull));
    goto L_1814ead;
L_1814ead:
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x0_);
    x1_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x0_, x9_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x1_, x9_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_1814edf; }
    goto L_1814ed9;
L_1814ed9:
    x1_ = x9_;
    goto L_1814ee9;
L_1814edf:
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { goto L_1814ee9; }
    goto L_1814ee5;
L_1814ee5:
    x1_ = x12_;
    goto L_1814ee9;
L_1814ee9:
    x_ADDSS(&x1_, XLDS(0x1f6da9cull, 4));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x50ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(6));
    STS64((R(4)+0x60ull), R(2));
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x68ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1814f21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1814c70; }
    goto L_1814f27;
L_1814f27:
    x15_ = XLDS((R(4)+0x160ull), 16);
    x14_ = XLDS((R(4)+0x170ull), 16);
    x13_ = XLDS((R(4)+0x180ull), 16);
    x11_ = XLDS((R(4)+0x1a0ull), 16);
    x10_ = XLDS((R(4)+0x1b0ull), 16);
    x8_ = XLDS((R(4)+0x1d0ull), 16);
    x7_ = XLDS((R(4)+0x1e0ull), 16);
    x6_ = XLDS((R(4)+0x1f0ull), 16);
    R(14) = LDS64((R(4)+0x240ull));
    R(7) = LDS64((R(4)+0x230ull));
    goto L_1814f7d;
L_1814f7d:
    R(11) = (R(4)+0x200ull);
    R(3) = LD64((R(11)+0x48ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1814fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1814fa0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = 0x1d1c048ull;
    R(9) = R(1);
    if (CC_NE(&F)) {
    R(0) = R(8);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1814fc3; }
    goto L_1814fba;
L_1814fba:
    R(2) = 0x1d1c688ull;
    goto L_1814ff6;
L_1814fc3:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1814fd5; }
    goto L_1814fcc;
L_1814fcc:
    R(2) = 0x1d1c6b0ull;
    goto L_1814ff6;
L_1814fd5:
    { uint64_t a_ = LD16((R(9)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1814fe6; }
    goto L_1814fdd;
L_1814fdd:
    R(2) = 0x1d1c6f0ull;
    goto L_1814ff6;
L_1814fe6:
    { uint64_t a_ = LD32((R(1)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181500b; }
    goto L_1814fef;
L_1814fef:
    R(2) = 0x1d1c740ull;
    goto L_1814ff6;
L_1814ff6:
    R(8) = R(0);
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x1815003ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181500b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1815035; }
    goto L_181500f;
L_181500f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1815023; }
    goto L_1815014;
L_1815014:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1815023:
    R(0) = (uint32_t)(0x8ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1815035:
    R(0) = (uint32_t)(0x10ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1815050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_1815050:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(9);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = 0x1d1c048ull;
    if (CC_NE(&F)) {
    R(8) = R(10);
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1815085; }
    goto L_181506d;
L_181506d:
    R(2) = 0x1d1c688ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181507eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
L_1815085:
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18150a4; }
    goto L_181508e;
L_181508e:
    R(2) = 0x1d1c6b0ull;
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181509dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
L_18150a4:
    { uint64_t a_ = LD16((R(2)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18150c3; }
    goto L_18150ab;
L_18150ab:
    R(2) = 0x1d1c6f0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x18150bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
L_18150c3:
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18150e4; }
    goto L_18150cc;
L_18150cc:
    R(2) = 0x1d1c740ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x18150ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
L_18150e4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181510b; }
    goto L_18150e9;
L_18150e9:
    R(9) = 0x1d1d73cull;
    R(8) = R(10);
    R(2) = 0x1d1c038ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x1815104ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
L_181510b:
    x0_ = XLD((R(2)), 16);
    R(8) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(2) = (R(4)+0x20ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1815121ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_18190c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_1815130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_1815130:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18151da; }
    goto L_1815139;
L_1815139:
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(11) = (uint32_t)((R(2)+R(2)*2));
    STS64((R(4)+0x10ull), R(3));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    R(14) = R(9);
    R(6) = R(1);
    goto L_1815160;
L_1815160:
    R(0) = (uint32_t)(LD32((R(14)+R(10)*8)));
    R(8) = (uint32_t)(0xcull);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((R(0)+R(0)*2));
    R(0) = (uint32_t)(LD32((R(14)+R(10)*8+0x4ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_18151a0;
L_18151a0:
    R(2) = (uint32_t)(LD8((R(1))));
    R(0) = (uint32_t)(LD8((R(9)+R(1))));
    R(1) = (R(1)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST8((R(3)+R(1)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x18151bbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_18151a0; }
    goto L_18151bd;
L_18151bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x18151c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_1815160; }
    goto L_18151c9;
L_18151c9:
    R(3) = LDS64((R(4)+0x10ull));
    R(6) = LDS64((R(4)+0x18ull));
    R(7) = LDS64((R(4)+0x20ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    goto L_18151da;
L_18151da:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_18151e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18151e0:
    STS64((R(4)+0x8ull), R(3));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1815276; }
    goto L_18151f4;
L_18151f4:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (R(1)+0x10ull);
    R(2) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1815210;
L_1815210:
    R(0) = (uint32_t)(LD32((R(9)+R(10)*8)));
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x0_ = XLD((R(1)+R(0)*4), 16);
    R(2) = (R(1)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(9)+R(10)*8+0x4ull)));
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x_ADDPS(&x0_, XLD((R(1)+R(0)*4), 16));
    x_MULPS(&x0_, XLD(0x21030c0ull, 16));
    XST((R(8)+0xfffffffffffffff0ull), x0_, 16);
    x1_ = XLD((R(1)+R(0)*4+0x10ull), 16);
    x_ADDPS(&x1_, XLD((R(2)+0x10ull), 16));
    x_MULPS(&x1_, XLD(0x21030c0ull, 16));
    XST((R(8)), x1_, 16);
    x0_ = XLD((R(1)+R(0)*4+0x20ull), 16);
    x_ADDPS(&x0_, XLD((R(2)+0x20ull), 16));
    x_MULPS(&x0_, XLD(0x21030c0ull, 16));
    XST((R(8)+0x10ull), x0_, 16);
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1815274ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1815210; }
    goto L_1815276;
L_1815276:
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1815280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_1815280:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1815320; }
    goto L_1815289;
L_1815289:
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    STS64((R(4)+0x10ull), R(3));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x1bull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(14) = R(9);
    R(5) = R(1);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x18ull), R(7));
    goto L_18152b0;
L_18152b0:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(14)+R(10)*8)) * (int64_t)(int32_t)0x1bull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0x1bull);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)LD32((R(14)+R(10)*8+0x4ull)) * (int64_t)(int32_t)0x1bull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(11), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_18152e0;
L_18152e0:
    R(0) = (uint32_t)(LD8((R(11)+R(8))));
    R(1) = (uint32_t)(LD8((R(8))));
    R(8) = (R(8)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST8((R(7)+R(8)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x18152fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_18152e0; }
    goto L_18152ff;
L_18152ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1bull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x1815308ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_18152b0; }
    goto L_181530a;
L_181530a:
    R(7) = LDS64((R(4)+0x18ull));
    R(3) = LDS64((R(4)+0x10ull));
    R(5) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x28ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    goto L_1815320;
L_1815320:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_1815330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1815330:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1815465; }
    goto L_1815339;
L_1815339:
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    x3_ = XLDS(0x1f6da9cull, 4);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x10ull), R(3));
    R(5) = R(9);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x1bull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(6) = R(1);
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x18ull), R(7));
    goto L_1815370;
L_1815370:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(5)+R(10)*8)) * (int64_t)(int32_t)0x1bull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)LD32((R(5)+R(10)*8+0x4ull)) * (int64_t)(int32_t)0x1bull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(6)+R(1)*4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (R(6)+R(1)*4);
    R(1) = (R(6)+R(0)*4);
    R(0) = (R(2)+0x68ull);
    R(9) = (R(1)+0x68ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18153a6; }
    goto L_18153a1;
L_18153a1:
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1815409; }
    goto L_18153a6;
L_18153a6:
    R(0) = (R(8)+0x68ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18153b4; }
    goto L_18153af;
L_18153af:
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1815409; }
    goto L_18153b4;
L_18153b4:
    x2_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(2)+0x10ull);
    R(7) = (uint32_t)(0x3ull);
    R(9) = R(8);
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(11) = (uint32_t)((R(7)+0x15ull));
    goto L_18153d0;
L_18153d0:
    x1_ = XLD((R(9)+R(0)+0xfffffffffffffff0ull), 16);
    x0_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x1_, x0_);
    XST((R(1)), x1_, 16);
    x1_ = XLD((R(9)+R(0)), 16);
    x0_ = XLD((R(0)), 16);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x1_, x0_);
    XST((R(1)+0x10ull), x1_, 16);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1815407ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_18153d0; }
    goto L_1815409;
L_1815409:
    R(0) = (R(2)+R(11)*4);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(0x1bull);
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1815420;
L_1815420:
    x0_ = XLD((R(0)+R(8)), 4);
    x_ADDSS(&x0_, XLD((R(0)), 4));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, x3_);
    XST((R(1)), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x181543eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1815420; }
    goto L_1815440;
L_1815440:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1bull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1815449ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1815370; }
    goto L_181544f;
L_181544f:
    R(7) = LDS64((R(4)+0x18ull));
    R(3) = LDS64((R(4)+0x10ull));
    R(5) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x28ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    goto L_1815465;
L_1815465:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1815470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_1815470:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0xe0ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(15) = R(8);
    R(14) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18154ce; }
    goto L_18154a3;
L_18154a3:
    { uint64_t a_ = LD16((R(1)+0xecull)), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18154ba; }
    goto L_18154ad;
L_18154ad:
    R(2) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(4) -= 8; STS64(R(4), 0x18154b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_181c010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18154d0;
L_18154ba:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18154ce; }
    goto L_18154bf;
L_18154bf:
    { uint64_t a_ = LD16((R(1)+0xecull)), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18154ce; }
    goto L_18154c9;
L_18154c9:
    R(3) = (uint32_t)(LD32((R(0)+0x2cull)));
    goto L_18154d0;
L_18154ce:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18154d0;
L_18154d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181553b; }
    goto L_18154d4;
L_18154d4:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18154dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_181c090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181550f; }
    goto L_18154e1;
L_18154e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18154f8; }
    goto L_18154e6;
L_18154e6:
    R(9) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18154f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_18151e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_181553b;
L_18154f8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181553b; }
    goto L_18154fd;
L_18154fd:
    R(9) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x181550dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1815330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_181553b;
L_181550f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1815526; }
    goto L_1815514;
L_1815514:
    R(9) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1815524ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1815130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_181553b;
L_1815526:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181553b; }
    goto L_181552b;
L_181552b:
    R(9) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x181553bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1815280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_181553b;
L_181553b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1815560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1815560:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1815673; }
    goto L_1815569;
L_1815569:
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    x3_ = XLDS(0x1f6da9cull, 4);
    R(11) = (uint32_t)((R(2)+R(2)*2));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    R(14) = R(9);
    R(7) = R(1);
    STS64((R(4)+0x10ull), R(3));
    goto L_18155a0;
L_18155a0:
    R(0) = (uint32_t)(LD32((R(14)+R(10)*8)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = (R(7)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(14)+R(10)*8+0x4ull)));
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (R(7)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(7)+R(0)*4);
    R(0) = (R(2)+0x2cull);
    R(9) = (R(1)+0x2cull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18155dc; }
    goto L_18155d7;
L_18155d7:
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1815623; }
    goto L_18155dc;
L_18155dc:
    R(0) = (R(8)+0x2cull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18155ea; }
    goto L_18155e5;
L_18155e5:
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1815623; }
    goto L_18155ea;
L_18155ea:
    x2_ = XLDS(0x1f6f6c0ull, 16);
    R(3) = (uint32_t)(0x8ull);
    x1_ = XLD((R(8)), 16);
    x0_ = XLD((R(2)), 16);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x1_, x0_);
    XST((R(1)), x1_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x1_, x0_);
    XST((R(1)+0x10ull), x1_, 16);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1815623;
L_1815623:
    R(0) = (R(2)+R(3)*4);
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(0xcull);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1815632;
L_1815632:
    x0_ = XLD((R(8)+R(0)), 4);
    x_ADDSS(&x0_, XLD((R(0)), 4));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, x3_);
    XST((R(1)), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1815650ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1815632; }
    goto L_1815652;
L_1815652:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x181565cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_18155a0; }
    goto L_1815662;
L_1815662:
    R(3) = LDS64((R(4)+0x10ull));
    R(6) = LDS64((R(4)+0x18ull));
    R(7) = LDS64((R(4)+0x20ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    goto L_1815673;
L_1815673:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1815680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_1815680:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0xe0ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(15) = R(8);
    R(14) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18156de; }
    goto L_18156b3;
L_18156b3:
    { uint64_t a_ = LD16((R(1)+0xecull)), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18156ca; }
    goto L_18156bd;
L_18156bd:
    R(2) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(4) -= 8; STS64(R(4), 0x18156c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_181c010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18156e0;
L_18156ca:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18156de; }
    goto L_18156cf;
L_18156cf:
    { uint64_t a_ = LD16((R(1)+0xecull)), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18156de; }
    goto L_18156d9;
L_18156d9:
    R(3) = (uint32_t)(LD32((R(0)+0x2cull)));
    goto L_18156e0;
L_18156de:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18156e0;
L_18156e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181574b; }
    goto L_18156e4;
L_18156e4:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18156ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_181c090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181571f; }
    goto L_18156f1;
L_18156f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1815708; }
    goto L_18156f6;
L_18156f6:
    R(9) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1815706ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1815560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_181574b;
L_1815708:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181574b; }
    goto L_181570d;
L_181570d:
    R(9) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x181571dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1815330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_181574b;
L_181571f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1815736; }
    goto L_1815724;
L_1815724:
    R(9) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1815734ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1815130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_181574b;
L_1815736:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181574b; }
    goto L_181573b;
L_181573b:
    R(9) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x181574bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1815280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_181574b;
L_181574b:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1815770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1815770:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbf8ull);
    { uint64_t a_ = R(4), b_ = 0x4e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x320ull), R(0));
    R(11) = LD64((R(1)+0x18ull));
    x6_ = x3_;
    x0_ = XLD((R(1)+0x40ull), 4);
    R(3) = R(2);
    x9_ = XLDS(0x1d1dc20ull, 16);
    R(12) = R(1);
    R(0) = LD64((R(1)));
    x_XORPS(&x15_, x15_);
    x7_ = XLD((R(1)+0x48ull), 4);
    x_MULSS(&x7_, XLDS(0x1f6d950ull, 4));
    R(10) = LD64((R(1)+0x38ull));
    R(0) = LD64((R(0)+0xd0ull));
    x11_ = XLDS(0x1d1dbb0ull, 16);
    XST((R(5)+0x30ull), x0_, 4);
    x1_ = XLD((R(5)+0x30ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x9_, x1_);
    ST64((R(5)+0xa0ull), R(8));
    XST((R(5)+0xffffffffffffff94ull), x6_, 4);
    XST((R(5)+0x4ull), x7_, 4);
    ST64((R(5)+0x90ull), R(2));
    XST((R(5)+0xb0ull), x9_, 16);
    ST64((R(5)+0x98ull), R(1));
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    ST64((R(5)+0xffffffffffffffe8ull), R(10));
    ST64((R(5)+0x80ull), R(11));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1815857; }
    goto L_1815844;
L_1815844:
    R(4) -= 8; STS64(R(4), 0x1815849ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181b840(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LD64((R(5)+0xffffffffffffffe8ull));
    R(11) = R(0);
    ST64((R(5)+0x80ull), R(0));
    goto L_1815857;
L_1815857:
    R(9) = LD64((R(12)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1d1dc00ull, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x1_ = XLDS(0x1d1dc30ull, 16);
    XST((R(5)+0x300ull), x0_, 16);
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(6));
    XST((R(5)+0x310ull), x1_, 16);
    R(1) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x40ull)));
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x3full)));
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x3eull)));
    R(8) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x3dull)));
    x1_ = XLD((R(5)+R(1)*4+0x2fcull), 4);
    x0_ = XLD((R(5)+R(0)*4+0x2fcull), 4);
    x2_ = XLD((R(5)+R(2)*4+0x2fcull), 4);
    x3_ = XLD((R(5)+R(8)*4+0x2fcull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0xc0ull), x3_, 16);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x44ull)));
    R(1) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x43ull)));
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x42ull)));
    R(8) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x41ull)));
    x1_ = XLD((R(5)+R(0)*4+0x2fcull), 4);
    x0_ = XLD((R(5)+R(1)*4+0x2fcull), 4);
    x2_ = XLD((R(5)+R(2)*4+0x2fcull), 4);
    x3_ = XLD((R(5)+R(8)*4+0x2fcull), 4);
    R(9) = LD64((R(5)+0xffffffffffffffe0ull));
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0xd0ull), x3_, 16);
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(9)+0x8ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18173d0; }
    goto L_1815921;
L_1815921:
    R(1) = (uint32_t)(LD32((R(5)+0x430ull)));
    x_XORPS(&x2_, x2_);
    STS64((R(4)+0x520ull), R(13));
    R(13) = (R(9)+0x12ull);
    STS64((R(4)+0x4d8ull), R(14));
    STS64((R(4)+0x4d0ull), R(15));
    XSTS((R(4)+0x4a0ull), x8_, 16);
    XSTS((R(4)+0x480ull), x10_, 16);
    XSTS((R(4)+0x460ull), x12_, 16);
    XSTS((R(4)+0x450ull), x13_, 16);
    XSTS((R(4)+0x440ull), x14_, 16);
    ST64((R(5)+0x60ull), R(13));
    goto L_1815977;
L_1815977:
    R(0) = (uint32_t)(LD8((R(13)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_181598c; }
    goto L_1815980;
L_1815980:
    ST32((R(10)), 0x7f7fffffull);
    goto L_1817361;
L_181598c:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x6ull)));
    R(0) = (R(13)+0xfffffffffffffffeull);
    R(2) = (uint32_t)(LD16((R(13)+0xfffffffffffffffeull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x10_ = XLD(0x2103180ull, 16);
    ST64((R(5)+0x28ull), R(0));
    R(0) = (uint32_t)(LD16((R(13))));
    R(15) = (R(1)+0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (R(15)+R(0)*2);
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(6) = (R(15)+R(0)*4);
    R(0) = (uint32_t)(LD16((R(13)+0x2ull)));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(15)+R(0)*4);
    R(0) = (uint32_t)((R(8)+0x1ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (R(1)+0xeull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(5)+0x10ull), R(7));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(14) = (R(1)+0x11ull);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(10) = (R(1)+0xeull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(14), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x58ull), R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(9)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1815c5a; }
    goto L_1815a17;
L_1815a17:
    R(13) = LD64((R(5)+0xa0ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x15_ = XLDS(0x1d1db14ull, 4);
    R(3) = LD64((R(5)+0x28ull));
    R(0) = LD64((R(5)+0xffffffffffffffe0ull));
    goto L_1815a32;
L_1815a32:
    R(7) = LD64((R(13)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1815a79; }
    goto L_1815a3b;
L_1815a3b:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LD16((R(6))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1815c01; }
    goto L_1815a48;
L_1815a48:
    x_XORPS(&x0_, x0_);
    goto L_1815a50;
L_1815a50:
    XST((R(1)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    XST((R(1)+0x10ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(1)+0x20ull), x0_, 16);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    XST((R(1)+0x30ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1815a72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1815a50; }
    goto L_1815a74;
L_1815a74:
    goto L_1815bfd;
L_1815a79:
    R(9) = (uint32_t)(LD32((R(7)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1815a95; }
    goto L_1815a82;
L_1815a82:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1815a8d; }
    goto L_1815a88;
L_1815a88:
    R(9) = R(11);
    goto L_1815a9b;
L_1815a8d:
    R(9) = (uint32_t)(0x8ull);
    goto L_1815a9b;
L_1815a95:
    R(9) = (uint32_t)(0x10ull);
    goto L_1815a9b;
L_1815a9b:
    R(12) = (R(7)+0x20ull);
    x9_ = XLD(0x2103180ull, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LD16((R(6))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1815bcc; }
    goto L_1815ab4;
L_1815ab4:
    goto L_1815ac0;
L_1815ac0:
    R(0) = (uint32_t)(LD16((R(3)+R(2)*2)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x15_);
    XST((R(5)+0x68ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(15)+R(2)*4)));
    x8_ = XLD((R(5)+0x68ull), 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x8_, x8_, 0);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1815b04; }
    goto L_1815aee;
L_1815aee:
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1815afd; }
    goto L_1815af4;
L_1815af4:
    x7_ = XLD(0x2103180ull, 16);
    goto L_1815b7b;
L_1815afd:
    x7_ = XLD((R(0)+R(12)), 16);
    goto L_1815b7b;
L_1815b04:
    x4_ = XLD((R(0)+R(12)), 8);
    x_PUNPCKLWD(&x4_, XLD(0x20fe160ull, 16));
    x3_ = XLD(0x20fe170ull, 16);
    x6_ = x4_;
    x_PAND(&x6_, XLD(0x20fe240ull, 16));
    x5_ = XLD(0x20fe180ull, 16);
    x_PCMPGTD(&x3_, x6_);
    x_PANDN(&x3_, XLD(0x20fe220ull, 16));
    x_PCMPGTD(&x5_, x6_);
    x1_ = x6_;
    x_PXOR(&x6_, x4_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(13)); x1_ = t_; }
    x7_ = x1_;
    { XMM t_ = x6_; x_PSLLD(&t_, immx(16)); x6_ = t_; }
    x_PADDD(&x7_, XLD(0x20fe150ull, 16));
    x_SUBPS(&x7_, XLD(0x20fe150ull, 16));
    x_PADDD(&x1_, XLD(0x20fe220ull, 16));
    x_PADDD(&x3_, x1_);
    x_ANDPS(&x7_, x5_);
    x_ANDNPS(&x5_, x3_);
    x_ORPS(&x7_, x5_);
    x_ORPS(&x7_, x6_);
    goto L_1815b7b;
L_1815b7b:
    x_MULPS(&x8_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    XST((R(5)+0xe0ull), x7_, 16);
    XST((R(1)), x8_, 16);
    x_ADDPS(&x9_, x8_);
    x0_ = x8_;
    x1_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    XST((R(1)+0x10ull), x0_, 16);
    x0_ = x8_;
    x_SHUFPS(&x1_, x8_, 85);
    XST((R(1)+0x20ull), x1_, 16);
    x_SHUFPS(&x0_, x8_, 170);
    XST((R(1)+0x30ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1815bc6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1815ac0; }
    goto L_1815bcc;
L_1815bcc:
    R(0) = LD64((R(13)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1815bf9; }
    goto L_1815bd6;
L_1815bd6:
    x0_ = XLD(0x2103100ull, 16);
    ST32((R(5)+0x38ull), (uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(5)+0x38ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x9_);
    x9_ = x1_;
    x_ORPS(&x9_, x0_);
    goto L_1815bf9;
L_1815bf9:
    x_ADDPS(&x10_, x9_);
    goto L_1815bfd;
L_1815bfd:
    R(0) = LD64((R(5)+0xffffffffffffffe0ull));
    goto L_1815c01;
L_1815c01:
    R(9) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = R(6), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(0)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1815c1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1815a32; }
    goto L_1815c20;
L_1815c20:
    x9_ = XLD((R(5)+0xb0ull), 16);
    x_XORPS(&x15_, x15_);
    x6_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_XORPS(&x2_, x2_);
    x7_ = XLD((R(5)+0x4ull), 4);
    R(11) = LD64((R(5)+0x80ull));
    R(3) = LD64((R(5)+0x90ull));
    R(7) = LD64((R(5)+0x10ull));
    R(12) = LD64((R(5)+0x98ull));
    R(13) = LD64((R(5)+0x60ull));
    R(9) = LD64((R(5)+0xffffffffffffffe0ull));
    goto L_1815c5a;
L_1815c5a:
    R(15) = (uint32_t)(LD16((R(13))));
    R(6) = (uint32_t)((R(15)+0xfull));
    { uint64_t b_ = (uint64_t)(uint32_t)R(15), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1815cc5; }
    goto L_1815c7e;
L_1815c7e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1815c90;
L_1815c90:
    x0_ = XLD(0x2103180ull, 16);
    XST((R(1)), x0_, 16);
    R(1) = (R(1)+0x40ull);
    x1_ = XLD(0x2103180ull, 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD(0x2103180ull, 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD(0x2103180ull, 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1815cc3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1815c90; }
    goto L_1815cc5;
L_1815cc5:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1815d39; }
    goto L_1815cca;
L_1815cca:
    R(0) = (uint32_t)(LD8((R(13)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(12)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0xffffffffffffffe8ull));
    if (CC_L(&F)) { goto L_1815d33; }
    goto L_1815cda;
L_1815cda:
    x1_ = XLD(0x21030d0ull, 16);
    x_ANDPS(&x1_, XLD(0x2103070ull, 16));
    x_MULPS(&x1_, x10_);
    x_SHUFPS(&x10_, x10_, 255);
    XST((R(5)+0x44ull), x10_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x40ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(5)+0x40ull), 4);
    x_ADDSS(&x0_, XLD((R(5)+0x44ull), 4));
    x_ADDSS(&x1_, x7_);
    XST((R(0)), x0_, 4);
    x_DIVSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1817355; }
    goto L_1815d33;
L_1815d33:
    ST32((R(0)), 0x0ull);
    goto L_1815d39;
L_1815d39:
    R(9) = (uint32_t)(LD16((R(13))));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x6ull)));
    R(2) = (uint32_t)(LD16((R(13)+0x2ull)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x430ull)));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(9)+R(9));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(12)+0x34ull)));
    { uint64_t a_ = R(8), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(1)+R(2)*2);
    R(8) = (uint32_t)(LD16((R(8)+R(2)*2)));
    ST32((R(5)), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181667c; }
    goto L_1815d7d;
L_1815d7d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1817334; }
    goto L_1815d86;
L_1815d86:
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    ST64((R(5)+0x78ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST64((R(5)+0x70ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_XORPS(&x4_, x4_);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x28ull), R(2));
    goto L_1815db0;
L_1815db0:
    x8_ = x4_;
    x13_ = x4_;
    x14_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1816480; }
    goto L_1815dc4;
L_1815dc4:
    R(0) = (R(3)+0x70ull);
    ST64((R(5)+0xa8ull), R(0));
    R(1) = (R(3)+0x60ull);
    R(0) = (R(3)+0x50ull);
    ST64((R(5)+0x20ull), R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(2) = (R(3)+0x1f0ull);
    ST64((R(5)+0x18ull), R(0));
    R(8) = (R(3)+0x1e0ull);
    R(0) = (R(3)+0x1b0ull);
    ST64((R(5)+0x88ull), R(1));
    ST64((R(5)+0xffffffffffffffd8ull), R(0));
    R(9) = (R(3)+0x1d0ull);
    R(0) = (R(3)+0x1a0ull);
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    R(7) = (R(3)+0x170ull);
    R(0) = (R(3)+0x190ull);
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    R(6) = (R(3)+0x160ull);
    R(0) = (R(3)+0x130ull);
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(14) = (R(3)+0x150ull);
    R(0) = (R(3)+0x120ull);
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    R(15) = (R(3)+0xf0ull);
    R(0) = (R(3)+0x110ull);
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    R(12) = (R(3)+0xe0ull);
    R(0) = (R(3)+0xb0ull);
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    R(13) = (R(3)+0xd0ull);
    R(0) = (R(3)+0xa0ull);
    ST64((R(5)+0xfffffffffffffff8ull), R(0));
    R(0) = (R(3)+0x90ull);
    ST64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = (R(3)+0x30ull);
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = (R(3)+0x20ull);
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    R(0) = (R(3)+0x10ull);
    R(3) = LD64((R(5)+0xa8ull));
    STS64((R(4)+0x28ull), R(0));
    goto L_1815eb0;
L_1815eb0:
    R(0) = LD64((R(5)+0x10ull));
    R(1) = (uint32_t)(LD8((R(10))));
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x7_ = XLD((R(0)), 16);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x10ull), R(0));
    x3_ = XLD((R(11)+R(1)*8), 16);
    R(0) = LDS64((R(4)+0x28ull));
    R(1) = (uint32_t)(LD8((R(10)+0x2ull)));
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PUNPCKLBW(&x7_, x15_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x6_ = x7_;
    x_PAND(&x6_, x11_);
    { XMM t_ = x7_; x_PSRLW(&t_, immx(4)); x7_ = t_; }
    x_PMULLW(&x6_, x6_);
    x_PMULLW(&x7_, x7_);
    x0_ = x6_;
    x_PUNPCKLWD(&x0_, x15_);
    x_CVTDQ2PS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x1_, x2_, 0);
    x_MULPS(&x3_, x1_);
    x1_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(10)+0x4ull)));
    x_MULPS(&x1_, x0_);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    x4_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(10)+0x6ull)));
    x_MULPS(&x4_, x0_);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffa0ull));
    x5_ = XLD((R(11)+R(1)*8), 16);
    x_MULPS(&x5_, x2_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffff98ull));
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xfffffffffffffff0ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(0)), 16);
    x_ADDPS(&x14_, x3_);
    R(0) = LD64((R(5)+0xfffffffffffffff8ull));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffa8ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffb0ull));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x14_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffb8ull));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffc0ull));
    x_MULPS(&x0_, x4_);
    x_MULPS(&x4_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffc8ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(0)), 16);
    x_ADDPS(&x14_, x4_);
    R(0) = LD64((R(5)+0xffffffffffffffd0ull));
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffd8ull));
    x_ADDPS(&x13_, x0_);
    R(1) = (uint32_t)(LD8((R(10)+0x1ull)));
    { uint64_t a_ = LDS64((R(4)+0x28ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x28ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffa0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffa0ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0x20ull));
    x_MULPS(&x0_, x5_);
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff98ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffff98ull), r_);
    }
    x3_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(10)+0x3ull)));
    { uint64_t a_ = LD64((R(5)+0xfffffffffffffff0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xfffffffffffffff0ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x14_, x0_);
    { uint64_t a_ = LD64((R(5)+0xfffffffffffffff8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffa8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffa8ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffb0ull), r_);
    }
    x0_ = x7_;
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffb8ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffc0ull), r_);
    }
    x_PUNPCKLWD(&x0_, x15_);
    x_CVTDQ2PS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x1_, x2_, 0);
    x_MULPS(&x3_, x1_);
    x1_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(10)+0x5ull)));
    x_MULPS(&x1_, x0_);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    x4_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(10)+0x7ull)));
    x_MULPS(&x4_, x0_);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffc8ull), r_);
    }
    x0_ = x3_;
    x5_ = XLD((R(11)+R(1)*8), 16);
    R(1) = LD64((R(5)+0x18ull));
    x_MULPS(&x5_, x2_);
    x_MULPS(&x0_, XLD((R(1)), 16));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLD((R(3)), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(13)), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x14_, x3_);
    x_ADDPS(&x8_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(12)), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(15)), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x14_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(14)), 16));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(6)), 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(9)), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x14_, x4_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(8)), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(2)), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x14_, x0_);
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffd0ull), r_);
    }
    { uint64_t a_ = R(0), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffd8ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x18ull), R(1));
    R(1) = (uint32_t)(LD8((R(10)+0x8ull)));
    ST64((R(5)+0x20ull), R(0));
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PUNPCKHWD(&x6_, x15_);
    x_CVTDQ2PS(&x1_, x6_);
    x2_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(10)+0xaull)));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x2_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x3_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(10)+0xcull)));
    x_MULPS(&x3_, x0_);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SHUFPS(&x1_, x1_, 255);
    x4_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(10)+0xeull)));
    x_MULPS(&x4_, x0_);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffa0ull));
    x5_ = XLD((R(11)+R(1)*8), 16);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffff98ull));
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xfffffffffffffff0ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(0)), 16);
    x_ADDPS(&x14_, x2_);
    R(0) = LD64((R(5)+0xfffffffffffffff8ull));
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x8_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffa8ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffb0ull));
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffb8ull));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffc0ull));
    x_MULPS(&x0_, x4_);
    x_MULPS(&x4_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffc8ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(0)), 16);
    x_ADDPS(&x14_, x4_);
    R(0) = LD64((R(5)+0xffffffffffffffd0ull));
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffd8ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x14_, x0_);
    R(1) = (uint32_t)(LD8((R(10)+0x9ull)));
    R(0) = LD64((R(5)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x28ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x28ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffa0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffa0ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff98ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffff98ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0xfffffffffffffff0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xfffffffffffffff0ull), r_);
    }
    x2_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(10)+0xbull)));
    { uint64_t a_ = LD64((R(5)+0xfffffffffffffff8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffa8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffa8ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffb0ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffb8ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffc0ull), r_);
    }
    x3_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(10)+0xdull)));
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffc8ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffd0ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffd8ull), r_);
    }
    x_PUNPCKHWD(&x7_, x15_);
    x_CVTDQ2PS(&x1_, x7_);
    x4_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(10)+0xfull)));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x2_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x5_ = XLD((R(11)+R(1)*8), 16);
    R(1) = LD64((R(5)+0x18ull));
    x_MULPS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_MULPS(&x4_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x18ull), R(1));
    x_SHUFPS(&x1_, x1_, 255);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x2_);
    { uint64_t a_ = R(0), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x2_, XLD((R(3)+0x200ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(13)+0x200ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x2_);
    x_ADDPS(&x8_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(12)+0x200ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(15)+0x200ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(14)+0x200ull), 16));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(6)+0x200ull), 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x4_, XLD((R(7)+0x200ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(9)+0x200ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x14_, x4_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(8)+0x200ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(2)+0x200ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x14_, x0_);
    { uint64_t a_ = R(3), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(5)+0x20ull), R(0));
    { uint64_t a_ = R(13), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0x88ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0x88ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1816455ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1815eb0; }
    goto L_181645b;
L_181645b:
    R(3) = LD64((R(5)+0x90ull));
    x_XORPS(&x4_, x4_);
    R(7) = LD64((R(5)+0x10ull));
    R(14) = LD64((R(5)+0x58ull));
    R(12) = LD64((R(5)+0x98ull));
    R(8) = LD64((R(5)+0x70ull));
    R(1) = LD64((R(5)+0x78ull));
    R(2) = LD64((R(5)+0x28ull));
    goto L_1816480;
L_1816480:
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = LD64((R(12)+0x20ull));
    ST64((R(5)+0x10ull), R(7));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18164b3; }
    goto L_1816494;
L_1816494:
    R(0) = (uint32_t)(LD32((R(14))));
    R(1) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(2)+R(1)*8), x8_, 16);
    XST((R(2)+R(1)*8+0x10ull), x13_, 16);
    XST((R(2)+R(1)*8+0x20ull), x14_, 16);
    goto L_1816649;
L_18164b3:
    x11_ = XLD(0x21030f0ull, 16);
    x7_ = XLD(0x2103180ull, 16);
    x6_ = XLD(0x21030c0ull, 16);
    x_MULPS(&x8_, x9_);
    x_MULPS(&x13_, x9_);
    x_MULPS(&x14_, x9_);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 0);
    x5_ = x13_;
    x_RCPPS(&x1_, x2_);
    x_SHUFPS(&x5_, x13_, 0);
    x12_ = x14_;
    x0_ = x1_;
    x_SHUFPS(&x12_, x14_, 0);
    x_MULPS(&x0_, x2_);
    x_RCPPS(&x4_, x5_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_RCPPS(&x10_, x12_);
    x_SUBPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x1_, x8_);
    x8_ = XLD(0x2103220ull, 16);
    x3_ = x8_;
    x_ANDNPS(&x3_, x1_);
    x1_ = x11_;
    x_MINPS(&x1_, x2_);
    x_MAXPS(&x0_, x1_);
    x1_ = x11_;
    x_SQRTPS(&x2_, x0_);
    x0_ = x7_;
    x_ANDPS(&x2_, x8_);
    x_ORPS(&x3_, x2_);
    x_ADDPS(&x3_, XLDS(0x1d1dc10ull, 16));
    x_MAXPS(&x0_, x3_);
    x3_ = x8_;
    x_MINPS(&x1_, x0_);
    x0_ = x4_;
    x_MULPS(&x1_, XLDS(0x1d1dc50ull, 16));
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x1_, x6_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x4_, x4_);
    x_CVTTPS2DQ(&x9_, x1_);
    x_SUBPS(&x4_, x0_);
    x1_ = x11_;
    x_MINPS(&x1_, x5_);
    x_MULPS(&x4_, x13_);
    x_ANDNPS(&x3_, x4_);
    x_XORPS(&x4_, x4_);
    x0_ = x4_;
    x_MAXPS(&x0_, x1_);
    x1_ = x11_;
    x_SQRTPS(&x2_, x0_);
    x0_ = x7_;
    x_ANDPS(&x2_, x8_);
    x_ORPS(&x3_, x2_);
    x_ADDPS(&x3_, XLDS(0x1d1dc10ull, 16));
    x_MAXPS(&x0_, x3_);
    x3_ = x8_;
    x_MINPS(&x1_, x0_);
    x_MULPS(&x1_, XLDS(0x1d1dc50ull, 16));
    x_ADDPS(&x1_, x6_);
    x_CVTTPS2DQ(&x0_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x12_);
    x_PACKSSDW(&x9_, x0_);
    x0_ = x4_;
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x10_, x10_);
    x_SUBPS(&x10_, x1_);
    x1_ = x11_;
    x_MINPS(&x1_, x12_);
    x_MULPS(&x10_, x14_);
    x_MAXPS(&x0_, x1_);
    x_ANDNPS(&x3_, x10_);
    x_SQRTPS(&x2_, x0_);
    x_ANDPS(&x2_, x8_);
    x_ORPS(&x3_, x2_);
    x_ADDPS(&x3_, XLDS(0x1d1dc10ull, 16));
    x_MAXPS(&x7_, x3_);
    x_MINPS(&x11_, x7_);
    x_MULPS(&x11_, XLDS(0x1d1dc50ull, 16));
    x_ADDPS(&x11_, x6_);
    x_CVTTPS2DQ(&x0_, x11_);
    x_PACKSSDW(&x0_, x15_);
    x_PACKUSWB(&x9_, x0_);
    XST((R(5)+0xf0ull), x9_, 16);
    R(0) = (uint32_t)(LD32((R(14))));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(2), b_ = LD64((R(12)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(2)), x9_.q[0]);
    R(0) = (uint32_t)(LD32((R(5)+0xf4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xf8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    x11_ = XLDS(0x1d1dbb0ull, 16);
    goto L_1816649;
L_1816649:
    x9_ = XLD((R(5)+0xb0ull), 16);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(5)+0x78ull));
    R(2) = LD64((R(5)+0x28ull));
    ST64((R(5)+0x70ull), R(8));
    ST64((R(5)+0x58ull), R(14));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181666dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1815db0; }
    goto L_1816673;
L_1816673:
    R(13) = LD64((R(5)+0x60ull));
    goto L_1817328;
L_181667c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1817334; }
    goto L_1816685;
L_1816685:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1817334; }
    goto L_181668e;
L_181668e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(6) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x28ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_XORPS(&x8_, x8_);
    R(9) = (uint32_t)((R(2)+R(0)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    goto L_18166b0;
L_18166b0:
    XSTS((R(4)+0x50ull), x8_, 16);
    x7_ = x8_;
    XSTS((R(4)+0x60ull), x8_, 16);
    x9_ = x8_;
    XSTS((R(4)+0x70ull), x8_, 16);
    x10_ = x8_;
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    x11_ = x8_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x12_ = x8_;
    XSTS((R(4)+0x40ull), x8_, 16);
    x13_ = x8_;
    x14_ = x8_;
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1817267; }
    goto L_18166fb;
L_18166fb:
    x8_ = XLDS(0x1d1dbb0ull, 16);
    R(2) = R(9);
    goto L_1816710;
L_1816710:
    x6_ = XLD((R(7)), 16);
    R(0) = (uint32_t)(LD8((R(10))));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_PUNPCKLBW(&x6_, x15_);
    x5_ = x6_;
    { XMM t_ = x6_; x_PSRLW(&t_, immx(4)); x6_ = t_; }
    x_PAND(&x5_, x8_);
    x_PMULLW(&x6_, x6_);
    x_PMULLW(&x5_, x5_);
    x0_ = x5_;
    x_PUNPCKLWD(&x0_, x15_);
    x_CVTDQ2PS(&x4_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x1_ = x0_;
    x_MULPS(&x1_, XLD((R(0)+R(11)+0x1050ull), 16));
    XST((R(5)+0x100ull), x1_, 16);
    x2_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x110ull), x2_, 16);
    x_MULPS(&x0_, XLD((R(1)), 16));
    x_ADDPS(&x7_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(1)+0x10ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x10ull), 16));
    x_ADDPS(&x10_, x0_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x11_, x0_);
    XSTS((R(4)+0x70ull), x11_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_MULPS(&x1_, XLD((R(1)+0x30ull), 16));
    x_ADDPS(&x13_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x30ull), 16));
    x_ADDPS(&x14_, x2_);
    x2_ = x1_;
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0x2ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x2_, XLD((R(0)+R(11)+0x1050ull), 16));
    XST((R(5)+0x120ull), x2_, 16);
    x3_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x130ull), x3_, 16);
    x0_ = XLD((R(1)+0x80ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x90ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x90ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x60ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0xa0ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0xa0ull), 16));
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_MULPS(&x2_, XLD((R(1)+0xb0ull), 16));
    x_ADDPS(&x13_, x2_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x3_, XLD((R(1)+0xb0ull), 16));
    x_ADDPS(&x14_, x3_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0x4ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x2_ = x1_;
    x_SHUFPS(&x4_, x4_, 255);
    x_MULPS(&x2_, XLD((R(0)+R(11)+0x1050ull), 16));
    XST((R(5)+0x140ull), x2_, 16);
    x3_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x150ull), x3_, 16);
    x0_ = XLD((R(1)+0x100ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x110ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x110ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x60ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x120ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x120ull), 16));
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x130ull), 16));
    x_ADDPS(&x13_, x2_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x3_, XLD((R(1)+0x130ull), 16));
    x_ADDPS(&x14_, x3_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0x6ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x1_, XLD((R(0)+R(11)+0x1050ull), 16));
    XST((R(5)+0x160ull), x1_, 16);
    x2_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x2_, x4_);
    XST((R(5)+0x170ull), x2_, 16);
    x0_ = XLD((R(1)+0x180ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x7_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(1)+0x190ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x190ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x60ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1a0ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1a0ull), 16));
    x_ADDPS(&x12_, x0_);
    x0_ = x6_;
    x_PUNPCKLWD(&x0_, x15_);
    x_CVTDQ2PS(&x4_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_MULPS(&x1_, XLD((R(1)+0x1b0ull), 16));
    x_ADDPS(&x13_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 0);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x1b0ull), 16));
    x_ADDPS(&x14_, x2_);
    x2_ = x1_;
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0x1ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x2_, XLD((R(0)+R(11)+0x1050ull), 16));
    XST((R(5)+0x180ull), x2_, 16);
    x3_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x190ull), x3_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x50ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x50ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x60ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x60ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x60ull), 16));
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x70ull), 16));
    x_ADDPS(&x13_, x2_);
    x2_ = x1_;
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x3_, XLD((R(1)+0x70ull), 16));
    x_ADDPS(&x14_, x3_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0x3ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x2_, XLD((R(0)+R(11)+0x1050ull), 16));
    XST((R(5)+0x1a0ull), x2_, 16);
    x3_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x1b0ull), x3_, 16);
    x0_ = XLD((R(1)+0xc0ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0xd0ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0xd0ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x60ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0xe0ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0xe0ull), 16));
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_MULPS(&x2_, XLD((R(1)+0xf0ull), 16));
    x_ADDPS(&x13_, x2_);
    x2_ = x1_;
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x3_, XLD((R(1)+0xf0ull), 16));
    x_ADDPS(&x14_, x3_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0x5ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x2_, XLD((R(0)+R(11)+0x1050ull), 16));
    XST((R(5)+0x1c0ull), x2_, 16);
    x3_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x1d0ull), x3_, 16);
    x0_ = XLD((R(1)+0x140ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x150ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x150ull), 16));
    x_ADDPS(&x10_, x0_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x0_ = x2_;
    x_SHUFPS(&x4_, x4_, 255);
    x_MULPS(&x0_, XLD((R(1)+0x160ull), 16));
    x1_ = x4_;
    x_PUNPCKHWD(&x5_, x15_);
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x160ull), 16));
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x170ull), 16));
    x_ADDPS(&x13_, x2_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x3_, XLD((R(1)+0x170ull), 16));
    x_ADDPS(&x14_, x3_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0x7ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x1_, XLD((R(0)+R(11)+0x1050ull), 16));
    XST((R(5)+0x1e0ull), x1_, 16);
    x2_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x2_, x4_);
    XST((R(5)+0x1f0ull), x2_, 16);
    x0_ = XLD((R(1)+0x1c0ull), 16);
    x_MULPS(&x0_, x4_);
    x_CVTDQ2PS(&x4_, x5_);
    x_ADDPS(&x7_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(1)+0x1d0ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1d0ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x60ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1e0ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1e0ull), 16));
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_MULPS(&x1_, XLD((R(1)+0x1f0ull), 16));
    x_ADDPS(&x13_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 0);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x1f0ull), 16));
    { uint64_t a_ = R(1), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x14_, x2_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0x8ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(0)+R(11)+0x1050ull), 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x200ull), x2_, 16);
    x3_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x210ull), x3_, 16);
    x0_ = XLD((R(1)), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x10ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x10ull), 16));
    x_ADDPS(&x10_, x0_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x11_, x0_);
    XSTS((R(4)+0x70ull), x11_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_ADDPS(&x13_, x0_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x0_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0xaull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(0)+R(11)+0x1050ull), 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x220ull), x2_, 16);
    x3_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x230ull), x3_, 16);
    x0_ = XLD((R(1)+0x80ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(1)+0x90ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x9_, x0_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = XLD((R(1)+0x90ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x10_, x0_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x0_ = XLD((R(1)+0xa0ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x11_, x0_);
    XSTS((R(4)+0x70ull), x11_, 16);
    x0_ = XLD((R(1)+0xa0ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_MULPS(&x2_, XLD((R(1)+0xb0ull), 16));
    x_ADDPS(&x13_, x2_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x3_, XLD((R(1)+0xb0ull), 16));
    x_ADDPS(&x14_, x3_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0xcull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(0)+R(11)+0x1050ull), 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x240ull), x2_, 16);
    x3_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x250ull), x3_, 16);
    x0_ = XLD((R(1)+0x100ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x110ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x110ull), 16));
    x_ADDPS(&x10_, x0_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x0_ = XLD((R(1)+0x120ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x11_, x0_);
    XSTS((R(4)+0x70ull), x11_, 16);
    x0_ = XLD((R(1)+0x120ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x0_ = XLD((R(1)+0x130ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x13_, x0_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x0_ = XLD((R(1)+0x130ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x0_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0xeull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(11)+0x1050ull), 16);
    x_SHUFPS(&x4_, x4_, 255);
    x_MULPS(&x1_, x4_);
    x_PUNPCKHWD(&x6_, x15_);
    XST((R(5)+0x260ull), x1_, 16);
    x2_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x2_, x4_);
    XST((R(5)+0x270ull), x2_, 16);
    x0_ = XLD((R(1)+0x180ull), 16);
    x_MULPS(&x0_, x4_);
    x_CVTDQ2PS(&x4_, x6_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(1)+0x190ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x9_, x0_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = XLD((R(1)+0x190ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x10_, x0_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x0_ = XLD((R(1)+0x1a0ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x11_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1a0ull), 16));
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_MULPS(&x1_, XLD((R(1)+0x1b0ull), 16));
    x_ADDPS(&x13_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 0);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x1b0ull), 16));
    x_ADDPS(&x14_, x2_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0x9ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(0)+R(11)+0x1050ull), 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x280ull), x2_, 16);
    x3_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x290ull), x3_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(1)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x9_, x0_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = XLD((R(1)+0x50ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x60ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x60ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x60ull), 16));
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x70ull), 16));
    x_ADDPS(&x13_, x2_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x3_, XLD((R(1)+0x70ull), 16));
    x_ADDPS(&x14_, x3_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0xbull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(0)+R(11)+0x1050ull), 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x2a0ull), x2_, 16);
    x3_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x2b0ull), x3_, 16);
    x0_ = XLD((R(1)+0xc0ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x7_, x0_);
    x1_ = x4_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x0_, XLD((R(1)+0xd0ull), 16));
    x_SHUFPS(&x4_, x4_, 255);
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0xd0ull), 16));
    x_ADDPS(&x10_, x0_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x0_ = XLD((R(1)+0xe0ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x11_, x0_);
    XSTS((R(4)+0x70ull), x11_, 16);
    x0_ = XLD((R(1)+0xe0ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x0_ = XLD((R(1)+0xf0ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x13_, x0_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x0_ = XLD((R(1)+0xf0ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x0_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0xdull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(0)+R(11)+0x1050ull), 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x2c0ull), x2_, 16);
    x3_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x2d0ull), x3_, 16);
    x0_ = XLD((R(1)+0x140ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(1)+0x150ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x9_, x0_);
    XSTS((R(4)+0x50ull), x9_, 16);
    x0_ = XLD((R(1)+0x150ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x60ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x160ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x160ull), 16));
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x170ull), 16));
    x_ADDPS(&x13_, x2_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x3_, XLD((R(1)+0x170ull), 16));
    x_ADDPS(&x14_, x3_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(10)+0xfull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(11)+0x1050ull), 16);
    x_MULPS(&x1_, x4_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x2_ = XLD((R(0)+R(11)+0x1060ull), 16);
    x_MULPS(&x2_, x4_);
    XST((R(5)+0x2f0ull), x2_, 16);
    x0_ = XLD((R(1)+0x1c0ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x7_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(1)+0x1d0ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1d0ull), 16));
    x_ADDPS(&x10_, x0_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x0_ = XLD((R(1)+0x1e0ull), 16);
    x_MULPS(&x0_, x1_);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_ADDPS(&x11_, x0_);
    XSTS((R(4)+0x70ull), x11_, 16);
    x0_ = XLD((R(1)+0x1e0ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x12_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    x_MULPS(&x1_, XLD((R(1)+0x1f0ull), 16));
    x_ADDPS(&x13_, x1_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x1f0ull), 16));
    { uint64_t a_ = R(1), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x14_, x2_);
    XSTS((R(4)+0x40ull), x14_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181725dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1816710; }
    goto L_1817263;
L_1817263:
    x_XORPS(&x8_, x8_);
    goto L_1817267;
L_1817267:
    R(2) = LD64((R(12)+0x20ull));
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181731e; }
    goto L_181727b;
L_181727b:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(14))) * (int64_t)(int32_t)0x1bull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(5)+0x48ull), x7_, 4);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x0_ = XLD((R(5)+0x48ull), 4);
    XST((R(2)+R(0)*4), x0_, 4);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x1_, XLD((R(5)+0xc0ull), 16));
    R(0) = (R(2)+R(0)*4);
    XST((R(0)+0x4ull), x1_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = x7_;
    x_MULPS(&x0_, XLD((R(5)+0xd0ull), 16));
    x_SHUFPS(&x1_, x7_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    XST((R(0)+0x14ull), x0_, 16);
    XST((R(5)+0x4cull), x1_, 4);
    x0_ = XLD((R(5)+0x4cull), 4);
    XST((R(0)+0x24ull), x0_, 4);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x1_, XLD((R(5)+0xc0ull), 16));
    XST((R(0)+0x28ull), x1_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0xd0ull), 16));
    XST((R(0)+0x38ull), x0_, 16);
    XST((R(5)+0x50ull), x7_, 4);
    x0_ = XLD((R(5)+0x50ull), 4);
    XST((R(0)+0x48ull), x0_, 4);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x1_, XLD((R(5)+0xc0ull), 16));
    XST((R(0)+0x4cull), x1_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0xd0ull), 16));
    XST((R(0)+0x5cull), x0_, 16);
    goto L_181731e;
L_181731e:
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1817322ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18166b0; }
    goto L_1817328;
L_1817328:
    R(8) = (uint32_t)(LD32((R(5))));
    x_XORPS(&x2_, x2_);
    x6_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    goto L_1817334;
L_1817334:
    R(7) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    x11_ = XLDS(0x1d1dbb0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x7_ = XLD((R(5)+0x4ull), 4);
    R(9) = LD64((R(5)+0xffffffffffffffe0ull));
    R(10) = LD64((R(5)+0xffffffffffffffe8ull));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(7));
    goto L_181735b;
L_1817355:
    R(7) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    R(10) = R(0);
    goto L_181735b;
L_181735b:
    R(1) = (uint32_t)(LD32((R(5)+0x430ull)));
    goto L_1817361;
L_1817361:
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    { uint64_t a_ = R(13), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x9_ = XLD((R(5)+0xb0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x60ull), R(13));
    ST64((R(5)+0xffffffffffffffe8ull), R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1817385ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1815977; }
    goto L_181738b;
L_181738b:
    x14_ = XLDS((R(4)+0x440ull), 16);
    x13_ = XLDS((R(4)+0x450ull), 16);
    x12_ = XLDS((R(4)+0x460ull), 16);
    x10_ = XLDS((R(4)+0x480ull), 16);
    x8_ = XLDS((R(4)+0x4a0ull), 16);
    R(15) = LDS64((R(4)+0x4d0ull));
    R(14) = LDS64((R(4)+0x4d8ull));
    R(13) = LDS64((R(4)+0x520ull));
    goto L_18173d0;
L_18173d0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(5)+0x320ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18173e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x4e0ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff50ull), 16);
    R(4) = R(11);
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

void F_1817410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1817410:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbe8ull);
    { uint64_t a_ = R(4), b_ = 0x4f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x330ull), R(0));
    R(0) = LD64((R(1)));
    x6_ = x3_;
    R(10) = LD64((R(1)+0x18ull));
    R(3) = R(2);
    x0_ = XLD((R(1)+0x40ull), 4);
    R(7) = R(1);
    x9_ = XLDS(0x1d1dc20ull, 16);
    x_XORPS(&x15_, x15_);
    R(13) = LD64((R(0)+0xd0ull));
    x7_ = XLD((R(1)+0x48ull), 4);
    x_MULSS(&x7_, XLDS(0x1f6d950ull, 4));
    R(0) = LD64((R(1)+0x38ull));
    x11_ = XLDS(0x1d1dbb0ull, 16);
    XST((R(5)+0x30ull), x0_, 4);
    x1_ = XLD((R(5)+0x30ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x9_, x1_);
    ST64((R(5)+0xa8ull), R(8));
    XST((R(5)+0xffffffffffffff94ull), x6_, 4);
    XST((R(5)+0xfffffffffffffff8ull), x7_, 4);
    ST64((R(5)+0x98ull), R(2));
    XST((R(5)+0xc0ull), x9_, 16);
    ST64((R(5)+0xa0ull), R(1));
    ST64((R(5)+0x8ull), R(13));
    ST64((R(5)+0x68ull), R(0));
    ST64((R(5)+0x88ull), R(10));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18174f4; }
    goto L_18174e5;
L_18174e5:
    R(4) -= 8; STS64(R(4), 0x18174eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181b840(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = R(0);
    ST64((R(5)+0x88ull), R(0));
    goto L_18174f4;
L_18174f4:
    R(9) = LD64((R(7)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1d1dc00ull, 16);
    x1_ = XLDS(0x1d1dc30ull, 16);
    XST((R(5)+0x310ull), x0_, 16);
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(12));
    XST((R(5)+0x320ull), x1_, 16);
    R(1) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x40ull)));
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x3full)));
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x3eull)));
    R(8) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x3dull)));
    x1_ = XLD((R(5)+R(1)*4+0x30cull), 4);
    x0_ = XLD((R(5)+R(0)*4+0x30cull), 4);
    x2_ = XLD((R(5)+R(2)*4+0x30cull), 4);
    x3_ = XLD((R(5)+R(8)*4+0x30cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0xd0ull), x3_, 16);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x44ull)));
    R(1) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x43ull)));
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x42ull)));
    R(8) = (uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x41ull)));
    x1_ = XLD((R(5)+R(0)*4+0x30cull), 4);
    x0_ = XLD((R(5)+R(1)*4+0x30cull), 4);
    x2_ = XLD((R(5)+R(2)*4+0x30cull), 4);
    x3_ = XLD((R(5)+R(8)*4+0x30cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0xe0ull), x3_, 16);
    ST32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD32((R(13)+0x8ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1819037; }
    goto L_18175ba;
L_18175ba:
    STS64((R(4)+0x530ull), R(6));
    R(2) = (R(13)+0x12ull);
    STS64((R(4)+0x4e8ull), R(14));
    x_XORPS(&x2_, x2_);
    STS64((R(4)+0x4e0ull), R(15));
    XSTS((R(4)+0x4b0ull), x8_, 16);
    XSTS((R(4)+0x490ull), x10_, 16);
    XSTS((R(4)+0x470ull), x12_, 16);
    XSTS((R(4)+0x460ull), x13_, 16);
    XSTS((R(4)+0x450ull), x14_, 16);
    ST64((R(5)+0x10ull), R(2));
    goto L_1817610;
L_1817610:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x6ull)));
    R(0) = (R(2)+0xfffffffffffffffeull);
    x10_ = XLD(0x2103180ull, 16);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x28ull), R(0));
    R(0) = (uint32_t)(LD16((R(2))));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(15) = (R(0)*2+0x1ull);
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((R(9)+0x1ull));
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(15), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(6) = (R(15)+R(0)*4);
    R(0) = (uint32_t)(LD16((R(2)+0x2ull)));
    R(2) = (uint32_t)(LD16((R(2)+0xfffffffffffffffeull)));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (R(15)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (R(8)+0xeull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST64((R(5)), R(11));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = R(12);
    R(14) = (R(1)+0x11ull);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(8) = (R(1)+0xeull);
    { uint64_t a_ = R(14), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = R(3);
    { uint64_t a_ = LD32((R(13)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64((R(5)+0x60ull), R(14));
    if (CC_LE(&F)) { goto L_18178e6; }
    goto L_181769e;
L_181769e:
    R(13) = LD64((R(5)+0xa8ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x15_ = XLDS(0x1d1db14ull, 4);
    R(3) = LD64((R(5)+0x28ull));
    R(0) = LD64((R(5)+0x8ull));
    goto L_18176c0;
L_18176c0:
    R(7) = LD64((R(13)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1817709; }
    goto L_18176c9;
L_18176c9:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = LD16((R(6))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1817896; }
    goto L_18176d6;
L_18176d6:
    x_XORPS(&x0_, x0_);
    goto L_18176e0;
L_18176e0:
    XST((R(1)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    XST((R(1)+0x10ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    XST((R(1)+0x20ull), x0_, 16);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    XST((R(1)+0x30ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1817702ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18176e0; }
    goto L_1817704;
L_1817704:
    goto L_1817892;
L_1817709:
    R(11) = (uint32_t)(LD32((R(7)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1817725; }
    goto L_1817712;
L_1817712:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181771d; }
    goto L_1817718;
L_1817718:
    R(11) = R(10);
    goto L_181772b;
L_181771d:
    R(11) = (uint32_t)(0x8ull);
    goto L_181772b;
L_1817725:
    R(11) = (uint32_t)(0x10ull);
    goto L_181772b;
L_181772b:
    R(12) = (R(7)+0x20ull);
    x9_ = XLD(0x2103180ull, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = LD16((R(6))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_181785c; }
    goto L_1817744;
L_1817744:
    goto L_1817750;
L_1817750:
    R(0) = (uint32_t)(LD16((R(3)+R(2)*2)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x15_);
    XST((R(5)+0x38ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(15)+R(2)*4)));
    x8_ = XLD((R(5)+0x38ull), 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x8_, x8_, 0);
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1817794; }
    goto L_181777e;
L_181777e:
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181778d; }
    goto L_1817784;
L_1817784:
    x7_ = XLD(0x2103180ull, 16);
    goto L_181780b;
L_181778d:
    x7_ = XLD((R(0)+R(12)), 16);
    goto L_181780b;
L_1817794:
    x4_ = XLD((R(0)+R(12)), 8);
    x_PUNPCKLWD(&x4_, XLD(0x20fe160ull, 16));
    x3_ = XLD(0x20fe170ull, 16);
    x6_ = x4_;
    x_PAND(&x6_, XLD(0x20fe240ull, 16));
    x5_ = XLD(0x20fe180ull, 16);
    x_PCMPGTD(&x3_, x6_);
    x_PANDN(&x3_, XLD(0x20fe220ull, 16));
    x_PCMPGTD(&x5_, x6_);
    x1_ = x6_;
    x_PXOR(&x6_, x4_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(13)); x1_ = t_; }
    x7_ = x1_;
    { XMM t_ = x6_; x_PSLLD(&t_, immx(16)); x6_ = t_; }
    x_PADDD(&x7_, XLD(0x20fe150ull, 16));
    x_SUBPS(&x7_, XLD(0x20fe150ull, 16));
    x_PADDD(&x1_, XLD(0x20fe220ull, 16));
    x_PADDD(&x3_, x1_);
    x_ANDPS(&x7_, x5_);
    x_ANDNPS(&x5_, x3_);
    x_ORPS(&x7_, x5_);
    x_ORPS(&x7_, x6_);
    goto L_181780b;
L_181780b:
    x_MULPS(&x8_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    XST((R(5)+0xf0ull), x7_, 16);
    XST((R(1)), x8_, 16);
    x_ADDPS(&x9_, x8_);
    x0_ = x8_;
    x1_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    XST((R(1)+0x10ull), x0_, 16);
    x0_ = x8_;
    x_SHUFPS(&x1_, x8_, 85);
    XST((R(1)+0x20ull), x1_, 16);
    x_SHUFPS(&x0_, x8_, 170);
    XST((R(1)+0x30ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1817856ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1817750; }
    goto L_181785c;
L_181785c:
    R(0) = LD64((R(13)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1817889; }
    goto L_1817866;
L_1817866:
    x0_ = XLD(0x2103100ull, 16);
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(10));
    x1_ = XLD((R(5)+0x40ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x9_);
    x9_ = x1_;
    x_ORPS(&x9_, x0_);
    goto L_1817889;
L_1817889:
    R(12) = (uint32_t)(LDS32((R(4)+0x20ull)));
    x_ADDPS(&x10_, x9_);
    goto L_1817892;
L_1817892:
    R(0) = LD64((R(5)+0x8ull));
    goto L_1817896;
L_1817896:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(0)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18178aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18176c0; }
    goto L_18178b0;
L_18178b0:
    x9_ = XLD((R(5)+0xc0ull), 16);
    x_XORPS(&x15_, x15_);
    x6_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_XORPS(&x2_, x2_);
    x7_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    R(10) = LD64((R(5)+0x88ull));
    R(3) = LD64((R(5)+0x98ull));
    R(11) = LD64((R(5)));
    R(7) = LD64((R(5)+0xa0ull));
    R(13) = LD64((R(5)+0x8ull));
    goto L_18178e6;
L_18178e6:
    R(2) = LD64((R(5)+0x10ull));
    R(15) = (uint32_t)(LD16((R(2))));
    R(6) = (uint32_t)((R(15)+0xfull));
    { uint64_t b_ = (uint64_t)(uint32_t)R(15), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1817949; }
    goto L_181790a;
L_181790a:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1817910;
L_1817910:
    x0_ = XLD(0x2103180ull, 16);
    XST((R(1)), x0_, 16);
    R(1) = (R(1)+0x40ull);
    x1_ = XLD(0x2103180ull, 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD(0x2103180ull, 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD(0x2103180ull, 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1817943ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1817910; }
    goto L_1817945;
L_1817945:
    R(2) = LD64((R(5)+0x10ull));
    goto L_1817949;
L_1817949:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_18179b1; }
    goto L_181794e;
L_181794e:
    x1_ = XLD(0x21030d0ull, 16);
    x_ANDPS(&x1_, XLD(0x2103070ull, 16));
    R(0) = LD64((R(5)+0x68ull));
    x_MULPS(&x1_, x10_);
    x_SHUFPS(&x10_, x10_, 255);
    XST((R(5)+0x48ull), x10_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x70ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(5)+0x70ull), 4);
    x_ADDSS(&x0_, XLD((R(5)+0x48ull), 4));
    x_ADDSS(&x1_, x7_);
    XST((R(0)), x0_, 4);
    x_DIVSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1818101; }
    goto L_18179ab;
L_18179ab:
    ST32((R(0)), 0x0ull);
    goto L_18179b1;
L_18179b1:
    R(13) = (uint32_t)(LD16((R(2)+0xfffffffffffffffeull)));
    R(0) = (uint32_t)(LD32((R(7)+0x34ull)));
    ST32((R(5)+0x4cull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18182d5; }
    goto L_18179c6;
L_18179c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1818f9c; }
    goto L_18179cf;
L_18179cf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    ST64((R(5)+0x80ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST64((R(5)+0x78ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_XORPS(&x4_, x4_);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x28ull), R(2));
    goto L_1817a00;
L_1817a00:
    x8_ = x4_;
    x13_ = x4_;
    x14_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18180cf; }
    goto L_1817a14;
L_1817a14:
    R(0) = (R(3)+0x70ull);
    ST64((R(5)+0xb0ull), R(0));
    R(1) = (R(3)+0x60ull);
    R(0) = (R(3)+0x50ull);
    ST64((R(5)+0x20ull), R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(2) = (R(3)+0x1f0ull);
    ST64((R(5)+0x18ull), R(0));
    R(9) = (R(3)+0x1e0ull);
    R(0) = (R(3)+0x1b0ull);
    ST64((R(5)+0x90ull), R(1));
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    R(11) = (R(3)+0x1d0ull);
    R(0) = (R(3)+0x1a0ull);
    ST64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = (R(3)+0x170ull);
    R(0) = (R(3)+0x190ull);
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    R(6) = (R(3)+0x160ull);
    R(0) = (R(3)+0x130ull);
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    R(14) = (R(3)+0x150ull);
    R(0) = (R(3)+0x120ull);
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(15) = (R(3)+0xf0ull);
    R(0) = (R(3)+0x110ull);
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    R(12) = (R(3)+0xe0ull);
    R(0) = (R(3)+0xb0ull);
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    R(13) = (R(3)+0xd0ull);
    R(0) = (R(3)+0xa0ull);
    ST64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = (R(3)+0x90ull);
    ST64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = (R(3)+0x30ull);
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = (R(3)+0x20ull);
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    R(0) = (R(3)+0x10ull);
    R(3) = LD64((R(5)+0xb0ull));
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    goto L_1817b00;
L_1817b00:
    R(0) = LD64((R(5)));
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x7_ = XLD((R(0)), 16);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)), R(0));
    x3_ = XLD((R(10)+R(1)*8), 16);
    R(0) = LD64((R(5)+0xffffffffffffffa0ull));
    R(1) = (uint32_t)(LD8((R(8)+0x2ull)));
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PUNPCKLBW(&x7_, x15_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x6_ = x7_;
    x_PAND(&x6_, x11_);
    { XMM t_ = x7_; x_PSRLW(&t_, immx(4)); x7_ = t_; }
    x_PMULLW(&x6_, x6_);
    x_PMULLW(&x7_, x7_);
    x0_ = x6_;
    x_PUNPCKLWD(&x0_, x15_);
    x_CVTDQ2PS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x1_, x2_, 0);
    x_MULPS(&x3_, x1_);
    x1_ = XLD((R(10)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(8)+0x4ull)));
    x_MULPS(&x1_, x0_);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    x4_ = XLD((R(10)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(8)+0x6ull)));
    x_MULPS(&x4_, x0_);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffa8ull));
    x_MULPS(&x0_, x3_);
    x5_ = XLD((R(10)+R(1)*8), 16);
    x_MULPS(&x5_, x2_);
    x_ADDPS(&x8_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffff98ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffe8ull));
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xfffffffffffffff0ull));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffb0ull));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffb8ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(0)), 16);
    x_ADDPS(&x14_, x1_);
    R(0) = LD64((R(5)+0xffffffffffffffc0ull));
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x8_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffc8ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffd0ull));
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x14_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffd8ull));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffe0ull));
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    x_MULPS(&x0_, x5_);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffa0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffa0ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x5_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0x20ull));
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffa8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffa8ull), r_);
    }
    x3_ = XLD((R(10)+R(1)*8), 16);
    x_ADDPS(&x13_, x0_);
    R(1) = (uint32_t)(LD8((R(8)+0x3ull)));
    x0_ = x7_;
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff98ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffff98ull), r_);
    }
    x_ADDPS(&x14_, x5_);
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffe8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffe8ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xfffffffffffffff0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xfffffffffffffff0ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffb0ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffb8ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffc0ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffc8ull), r_);
    }
    x_PUNPCKLWD(&x0_, x15_);
    x_CVTDQ2PS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x1_, x2_, 0);
    x_MULPS(&x3_, x1_);
    x1_ = XLD((R(10)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(8)+0x5ull)));
    x_MULPS(&x1_, x0_);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    x_SHUFPS(&x2_, x2_, 255);
    x4_ = XLD((R(10)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(8)+0x7ull)));
    x_MULPS(&x4_, x0_);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffd0ull), r_);
    }
    x5_ = XLD((R(10)+R(1)*8), 16);
    R(1) = LD64((R(5)+0x18ull));
    x_MULPS(&x5_, x2_);
    x0_ = XLD((R(1)), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x8_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(13)), 16));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(12)), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLD((R(15)), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(14)), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x14_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(6)), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(7)), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x14_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(11)), 16));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(9)), 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x5_, XLD((R(2)), 16));
    x_ADDPS(&x13_, x0_);
    x_ADDPS(&x14_, x5_);
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffd8ull), r_);
    }
    { uint64_t a_ = R(0), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffe0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffe0ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x18ull), R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x8ull)));
    ST64((R(5)+0x20ull), R(0));
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PUNPCKHWD(&x6_, x15_);
    x_CVTDQ2PS(&x1_, x6_);
    x2_ = XLD((R(10)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(8)+0xaull)));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x2_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x3_ = XLD((R(10)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(8)+0xcull)));
    x_MULPS(&x3_, x0_);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SHUFPS(&x1_, x1_, 255);
    x4_ = XLD((R(10)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(8)+0xeull)));
    x_MULPS(&x4_, x0_);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffa8ull));
    x_MULPS(&x0_, x2_);
    x5_ = XLD((R(10)+R(1)*8), 16);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffff98ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffe8ull));
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x14_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xfffffffffffffff0ull));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffb0ull));
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffb8ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(0)), 16);
    x_ADDPS(&x14_, x3_);
    R(0) = LD64((R(5)+0xffffffffffffffc0ull));
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x8_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffc8ull));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffd0ull));
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x14_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(5)+0xffffffffffffffd8ull));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xffffffffffffffe0ull));
    x_MULPS(&x0_, x5_);
    x_MULPS(&x5_, XLD((R(0)), 16));
    x_ADDPS(&x13_, x0_);
    x_ADDPS(&x14_, x5_);
    R(1) = (uint32_t)(LD8((R(8)+0x9ull)));
    R(0) = LD64((R(5)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffa0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffa0ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffa8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffa8ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff98ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffff98ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffe8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffe8ull), r_);
    }
    x2_ = XLD((R(10)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(8)+0xbull)));
    { uint64_t a_ = LD64((R(5)+0xfffffffffffffff0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xfffffffffffffff0ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffb0ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffb8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffb8ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffc0ull), r_);
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffc8ull), r_);
    }
    x3_ = XLD((R(10)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(8)+0xdull)));
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffd0ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffd8ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffd8ull), r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffe0ull)), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffe0ull), r_);
    }
    x_PUNPCKHWD(&x7_, x15_);
    x_CVTDQ2PS(&x1_, x7_);
    x4_ = XLD((R(10)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(8)+0xfull)));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x2_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x5_ = XLD((R(10)+R(1)*8), 16);
    R(1) = LD64((R(5)+0x18ull));
    x_MULPS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(1)), 16);
    { uint64_t a_ = R(1), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x0_, x2_);
    ST64((R(5)+0x18ull), R(1));
    x_SHUFPS(&x1_, x1_, 255);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(0)), 16));
    { uint64_t a_ = R(0), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(3)+0x200ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x14_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(13)+0x200ull), 16));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(12)+0x200ull), 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLD((R(15)+0x200ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(14)+0x200ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x14_, x3_);
    x_ADDPS(&x8_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(6)+0x200ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = XLD((R(7)+0x200ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x14_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(11)+0x200ull), 16));
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(9)+0x200ull), 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x5_, XLD((R(2)+0x200ull), 16));
    x_ADDPS(&x13_, x0_);
    x_ADDPS(&x14_, x5_);
    { uint64_t a_ = R(3), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(5)+0x20ull), R(0));
    { uint64_t a_ = R(13), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0x90ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0x90ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18180a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1817b00; }
    goto L_18180a7;
L_18180a7:
    R(3) = LD64((R(5)+0x98ull));
    x_XORPS(&x4_, x4_);
    R(11) = LD64((R(5)));
    R(14) = LD64((R(5)+0x60ull));
    R(7) = LD64((R(5)+0xa0ull));
    R(9) = LD64((R(5)+0x78ull));
    R(1) = LD64((R(5)+0x80ull));
    R(2) = LD64((R(5)+0x28ull));
    goto L_18180cf;
L_18180cf:
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(2) = LD64((R(7)+0x20ull));
    ST64((R(5)), R(11));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181810a; }
    goto L_18180e2;
L_18180e2:
    R(0) = (uint32_t)(LD32((R(14))));
    R(1) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(2)+R(1)*8), x8_, 16);
    XST((R(2)+R(1)*8+0x10ull), x13_, 16);
    XST((R(2)+R(1)*8+0x20ull), x14_, 16);
    goto L_181829f;
L_1818101:
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    goto L_1818fbd;
L_181810a:
    x11_ = XLD(0x21030f0ull, 16);
    x7_ = XLD(0x2103180ull, 16);
    x6_ = XLD(0x21030c0ull, 16);
    x_MULPS(&x8_, x9_);
    x_MULPS(&x13_, x9_);
    x_MULPS(&x14_, x9_);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 0);
    x5_ = x13_;
    x_RCPPS(&x1_, x2_);
    x_SHUFPS(&x5_, x13_, 0);
    x12_ = x14_;
    x0_ = x1_;
    x_SHUFPS(&x12_, x14_, 0);
    x_MULPS(&x0_, x2_);
    x_RCPPS(&x4_, x5_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_RCPPS(&x10_, x12_);
    x_SUBPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x1_, x8_);
    x8_ = XLD(0x2103220ull, 16);
    x3_ = x8_;
    x_ANDNPS(&x3_, x1_);
    x1_ = x11_;
    x_MINPS(&x1_, x2_);
    x_MAXPS(&x0_, x1_);
    x1_ = x11_;
    x_SQRTPS(&x2_, x0_);
    x0_ = x7_;
    x_ANDPS(&x2_, x8_);
    x_ORPS(&x3_, x2_);
    x_ADDPS(&x3_, XLDS(0x1d1dc10ull, 16));
    x_MAXPS(&x0_, x3_);
    x3_ = x8_;
    x_MINPS(&x1_, x0_);
    x0_ = x4_;
    x_MULPS(&x1_, XLDS(0x1d1dc50ull, 16));
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x1_, x6_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x4_, x4_);
    x_CVTTPS2DQ(&x9_, x1_);
    x_SUBPS(&x4_, x0_);
    x1_ = x11_;
    x_MINPS(&x1_, x5_);
    x_MULPS(&x4_, x13_);
    x_ANDNPS(&x3_, x4_);
    x_XORPS(&x4_, x4_);
    x0_ = x4_;
    x_MAXPS(&x0_, x1_);
    x1_ = x11_;
    x_SQRTPS(&x2_, x0_);
    x0_ = x7_;
    x_ANDPS(&x2_, x8_);
    x_ORPS(&x3_, x2_);
    x_ADDPS(&x3_, XLDS(0x1d1dc10ull, 16));
    x_MAXPS(&x0_, x3_);
    x3_ = x8_;
    x_MINPS(&x1_, x0_);
    x_MULPS(&x1_, XLDS(0x1d1dc50ull, 16));
    x_ADDPS(&x1_, x6_);
    x_CVTTPS2DQ(&x0_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x12_);
    x_PACKSSDW(&x9_, x0_);
    x0_ = x4_;
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x10_, x10_);
    x_SUBPS(&x10_, x1_);
    x1_ = x11_;
    x_MINPS(&x1_, x12_);
    x_MULPS(&x10_, x14_);
    x_MAXPS(&x0_, x1_);
    x_ANDNPS(&x3_, x10_);
    x_SQRTPS(&x2_, x0_);
    x_ANDPS(&x2_, x8_);
    x_ORPS(&x3_, x2_);
    x_ADDPS(&x3_, XLDS(0x1d1dc10ull, 16));
    x_MAXPS(&x7_, x3_);
    x_MINPS(&x11_, x7_);
    x_MULPS(&x11_, XLDS(0x1d1dc50ull, 16));
    x_ADDPS(&x11_, x6_);
    x_CVTTPS2DQ(&x0_, x11_);
    x_PACKSSDW(&x0_, x15_);
    x_PACKUSWB(&x9_, x0_);
    XST((R(5)+0x100ull), x9_, 16);
    R(0) = (uint32_t)(LD32((R(14))));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(2)), x9_.q[0]);
    R(0) = (uint32_t)(LD32((R(5)+0x104ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x108ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    x11_ = XLDS(0x1d1dbb0ull, 16);
    goto L_181829f;
L_181829f:
    x9_ = XLD((R(5)+0xc0ull), 16);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = LD64((R(5)+0x80ull));
    R(2) = LD64((R(5)+0x28ull));
    ST64((R(5)+0x78ull), R(9));
    ST64((R(5)+0x60ull), R(14));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18182c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1817a00; }
    goto L_18182cc;
L_18182cc:
    R(13) = (uint32_t)(LD32((R(5)+0x4cull)));
    goto L_1818f90;
L_18182d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1818f9c; }
    goto L_18182de;
L_18182de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1818f9c; }
    goto L_18182e7;
L_18182e7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_XORPS(&x8_, x8_);
    R(9) = R(13);
    R(6) = (uint32_t)((R(2)+R(0)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    goto L_1818300;
L_1818300:
    XSTS((R(4)+0x70ull), x8_, 16);
    x7_ = x8_;
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    x9_ = x8_;
    XSTS((R(4)+0x50ull), x8_, 16);
    x10_ = x8_;
    XSTS((R(4)+0x60ull), x8_, 16);
    x11_ = x8_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x12_ = x8_;
    XSTS((R(4)+0x40ull), x8_, 16);
    x13_ = x8_;
    x14_ = x8_;
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1818ed0; }
    goto L_181834a;
L_181834a:
    x8_ = XLDS(0x1d1dbb0ull, 16);
    R(2) = R(6);
    goto L_1818360;
L_1818360:
    x6_ = XLD((R(11)), 16);
    R(0) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_PUNPCKLBW(&x6_, x15_);
    x5_ = x6_;
    { XMM t_ = x6_; x_PSRLW(&t_, immx(4)); x6_ = t_; }
    x_PAND(&x5_, x8_);
    x_PMULLW(&x6_, x6_);
    x_PMULLW(&x5_, x5_);
    x0_ = x5_;
    x_PUNPCKLWD(&x0_, x15_);
    x_CVTDQ2PS(&x4_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x1_ = x0_;
    x_MULPS(&x1_, XLD((R(0)+R(10)+0x1050ull), 16));
    XST((R(5)+0x110ull), x1_, 16);
    x2_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x120ull), x2_, 16);
    x_MULPS(&x0_, XLD((R(1)), 16));
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x9_, x0_);
    XSTS((R(4)+0x70ull), x9_, 16);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x10_, x0_);
    x0_ = x1_;
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x_MULPS(&x1_, XLD((R(1)+0x30ull), 16));
    x_ADDPS(&x13_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x30ull), 16));
    x_ADDPS(&x14_, x2_);
    x2_ = x1_;
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0x2ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x2_, XLD((R(0)+R(10)+0x1050ull), 16));
    XST((R(5)+0x130ull), x2_, 16);
    x3_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x140ull), x3_, 16);
    x0_ = XLD((R(1)+0x80ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x90ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x90ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0xa0ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0xa0ull), 16));
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x0_ = XLD((R(1)+0xb0ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x13_, x0_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x0_ = XLD((R(1)+0xb0ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x0_);
    XSTS((R(4)+0x40ull), x14_, 16);
    x1_ = x4_;
    R(0) = (uint32_t)(LD8((R(8)+0x4ull)));
    x_SHUFPS(&x1_, x4_, 170);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = x1_;
    x_SHUFPS(&x4_, x4_, 255);
    x_MULPS(&x2_, XLD((R(0)+R(10)+0x1050ull), 16));
    XST((R(5)+0x150ull), x2_, 16);
    x3_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x160ull), x3_, 16);
    x0_ = XLD((R(1)+0x100ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x110ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x110ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x120ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x120ull), 16));
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x130ull), 16));
    x_ADDPS(&x13_, x2_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x3_, XLD((R(1)+0x130ull), 16));
    x_ADDPS(&x14_, x3_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0x6ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x1_, XLD((R(0)+R(10)+0x1050ull), 16));
    XST((R(5)+0x170ull), x1_, 16);
    x2_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x2_, x4_);
    XST((R(5)+0x180ull), x2_, 16);
    x0_ = XLD((R(1)+0x180ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x7_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(1)+0x190ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x190ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x1_;
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1a0ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1a0ull), 16));
    x_ADDPS(&x12_, x0_);
    x0_ = x6_;
    x_PUNPCKLWD(&x0_, x15_);
    x_CVTDQ2PS(&x4_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x_MULPS(&x1_, XLD((R(1)+0x1b0ull), 16));
    x_ADDPS(&x13_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 0);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x1b0ull), 16));
    x_ADDPS(&x14_, x2_);
    x2_ = x1_;
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0x1ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x2_, XLD((R(0)+R(10)+0x1050ull), 16));
    XST((R(5)+0x190ull), x2_, 16);
    x3_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x1a0ull), x3_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x50ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x50ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x60ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x60ull), 16));
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x70ull), 16));
    x_ADDPS(&x13_, x2_);
    x2_ = x1_;
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x3_, XLD((R(1)+0x70ull), 16));
    x_ADDPS(&x14_, x3_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0x3ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x2_, XLD((R(0)+R(10)+0x1050ull), 16));
    XST((R(5)+0x1b0ull), x2_, 16);
    x3_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x1c0ull), x3_, 16);
    x0_ = XLD((R(1)+0xc0ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0xd0ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0xd0ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0xe0ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0xe0ull), 16));
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x_MULPS(&x2_, XLD((R(1)+0xf0ull), 16));
    x_ADDPS(&x13_, x2_);
    x2_ = x1_;
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x3_, XLD((R(1)+0xf0ull), 16));
    x_ADDPS(&x14_, x3_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0x5ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x2_, XLD((R(0)+R(10)+0x1050ull), 16));
    XST((R(5)+0x1d0ull), x2_, 16);
    x3_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x1e0ull), x3_, 16);
    x0_ = XLD((R(1)+0x140ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x150ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x150ull), 16));
    x_ADDPS(&x10_, x0_);
    x_SHUFPS(&x4_, x4_, 255);
    x0_ = x2_;
    x_PUNPCKHWD(&x5_, x15_);
    x1_ = x4_;
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x160ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x160ull), 16));
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x170ull), 16));
    x_ADDPS(&x13_, x2_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x3_, XLD((R(1)+0x170ull), 16));
    x_ADDPS(&x14_, x3_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0x7ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x1_, XLD((R(0)+R(10)+0x1050ull), 16));
    XST((R(5)+0x1f0ull), x1_, 16);
    x2_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x2_, x4_);
    XST((R(5)+0x200ull), x2_, 16);
    x0_ = XLD((R(1)+0x1c0ull), 16);
    x_MULPS(&x0_, x4_);
    x_CVTDQ2PS(&x4_, x5_);
    x_ADDPS(&x7_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(1)+0x1d0ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1d0ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x1_;
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1e0ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1e0ull), 16));
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x_MULPS(&x1_, XLD((R(1)+0x1f0ull), 16));
    x_ADDPS(&x13_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 0);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x1f0ull), 16));
    { uint64_t a_ = R(1), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x14_, x2_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0x8ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(0)+R(10)+0x1050ull), 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x210ull), x2_, 16);
    x3_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x220ull), x3_, 16);
    x0_ = XLD((R(1)), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x9_, x0_);
    XSTS((R(4)+0x70ull), x9_, 16);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x10_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x11_, x0_);
    XSTS((R(4)+0x50ull), x11_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x1_ = x4_;
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x1_, x4_, 85);
    x_ADDPS(&x13_, x0_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x0_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0xaull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(0)+R(10)+0x1050ull), 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x230ull), x2_, 16);
    x3_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x240ull), x3_, 16);
    x0_ = XLD((R(1)+0x80ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(1)+0x90ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x9_, x0_);
    XSTS((R(4)+0x70ull), x9_, 16);
    x0_ = XLD((R(1)+0x90ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0xa0ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0xa0ull), 16));
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x0_ = XLD((R(1)+0xb0ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x13_, x0_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x0_ = XLD((R(1)+0xb0ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x0_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0xcull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(0)+R(10)+0x1050ull), 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x250ull), x2_, 16);
    x3_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x260ull), x3_, 16);
    x0_ = XLD((R(1)+0x100ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(1)+0x110ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x9_, x0_);
    XSTS((R(4)+0x70ull), x9_, 16);
    x0_ = XLD((R(1)+0x110ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x10_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x0_ = XLD((R(1)+0x120ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x11_, x0_);
    XSTS((R(4)+0x50ull), x11_, 16);
    x0_ = XLD((R(1)+0x120ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x0_ = XLD((R(1)+0x130ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x13_, x0_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x0_ = XLD((R(1)+0x130ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x0_);
    x_SHUFPS(&x4_, x4_, 255);
    x_PUNPCKHWD(&x6_, x15_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0xeull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(10)+0x1050ull), 16);
    x_MULPS(&x1_, x4_);
    XST((R(5)+0x270ull), x1_, 16);
    x2_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x2_, x4_);
    XST((R(5)+0x280ull), x2_, 16);
    x0_ = XLD((R(1)+0x180ull), 16);
    x_MULPS(&x0_, x4_);
    x_CVTDQ2PS(&x4_, x6_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(1)+0x190ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x9_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x190ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x1_;
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1a0ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1a0ull), 16));
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x0_ = XLD((R(1)+0x1b0ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 0);
    x_ADDPS(&x13_, x0_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x0_ = XLD((R(1)+0x1b0ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x14_, x0_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0x9ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(0)+R(10)+0x1050ull), 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x290ull), x2_, 16);
    x3_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x2a0ull), x3_, 16);
    x0_ = XLD((R(1)+0x40ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x50ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x50ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x60ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x60ull), 16));
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x0_ = XLD((R(1)+0x70ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x13_, x0_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x0_ = XLD((R(1)+0x70ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x0_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0xbull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(0)+R(10)+0x1050ull), 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x2b0ull), x2_, 16);
    x3_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x2c0ull), x3_, 16);
    x0_ = XLD((R(1)+0xc0ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_SHUFPS(&x4_, x4_, 255);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(1)+0xd0ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x9_, x0_);
    XSTS((R(4)+0x70ull), x9_, 16);
    x0_ = XLD((R(1)+0xd0ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x10_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x0_ = XLD((R(1)+0xe0ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x11_, x0_);
    XSTS((R(4)+0x50ull), x11_, 16);
    x0_ = XLD((R(1)+0xe0ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x_MULPS(&x2_, XLD((R(1)+0xf0ull), 16));
    x_ADDPS(&x13_, x2_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x3_, XLD((R(1)+0xf0ull), 16));
    x_ADDPS(&x14_, x3_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0xdull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(0)+R(10)+0x1050ull), 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x2d0ull), x2_, 16);
    x3_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x2e0ull), x3_, 16);
    x0_ = XLD((R(1)+0x140ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x150ull), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x150ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x160ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x160ull), 16));
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x0_ = XLD((R(1)+0x170ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x13_, x0_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x0_ = XLD((R(1)+0x170ull), 16);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x14_, x0_);
    XSTS((R(4)+0x40ull), x14_, 16);
    R(0) = (uint32_t)(LD8((R(8)+0xfull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x1_ = XLD((R(0)+R(10)+0x1050ull), 16);
    x_MULPS(&x1_, x4_);
    XST((R(5)+0x2f0ull), x1_, 16);
    x2_ = XLD((R(0)+R(10)+0x1060ull), 16);
    x_MULPS(&x2_, x4_);
    XST((R(5)+0x300ull), x2_, 16);
    x0_ = XLD((R(1)+0x1c0ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLD((R(1)+0x1d0ull), 16);
    x_MULPS(&x0_, x1_);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_ADDPS(&x9_, x0_);
    XSTS((R(4)+0x70ull), x9_, 16);
    x0_ = XLD((R(1)+0x1d0ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x10_, x0_);
    x0_ = x1_;
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1e0ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x2_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(1)+0x1e0ull), 16));
    x_ADDPS(&x12_, x0_);
    XSTS((R(4)+0x60ull), x12_, 16);
    x_MULPS(&x1_, XLD((R(1)+0x1f0ull), 16));
    x_ADDPS(&x13_, x1_);
    XSTS((R(4)+0x30ull), x13_, 16);
    x_MULPS(&x2_, XLD((R(1)+0x1f0ull), 16));
    { uint64_t a_ = R(1), b_ = 0x200ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x14_, x2_);
    XSTS((R(4)+0x40ull), x14_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1818ec6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1818360; }
    goto L_1818ecc;
L_1818ecc:
    x_XORPS(&x8_, x8_);
    goto L_1818ed0;
L_1818ed0:
    R(2) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(11), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1818f86; }
    goto L_1818ee3;
L_1818ee3:
    { int64_t p_ = (int64_t)(int32_t)LD32((R(14))) * (int64_t)(int32_t)0x1bull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(5)+0x50ull), x7_, 4);
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x0_ = XLD((R(5)+0x50ull), 4);
    XST((R(2)+R(0)*4), x0_, 4);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x1_, XLD((R(5)+0xd0ull), 16));
    R(0) = (R(2)+R(0)*4);
    XST((R(0)+0x4ull), x1_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x1_ = x7_;
    x_MULPS(&x0_, XLD((R(5)+0xe0ull), 16));
    x_SHUFPS(&x1_, x7_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    XST((R(0)+0x14ull), x0_, 16);
    XST((R(5)+0x54ull), x1_, 4);
    x0_ = XLD((R(5)+0x54ull), 4);
    XST((R(0)+0x24ull), x0_, 4);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x1_, XLD((R(5)+0xd0ull), 16));
    XST((R(0)+0x28ull), x1_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0xe0ull), 16));
    XST((R(0)+0x38ull), x0_, 16);
    XST((R(5)+0x58ull), x7_, 4);
    x0_ = XLD((R(5)+0x58ull), 4);
    XST((R(0)+0x48ull), x0_, 4);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x1_, XLD((R(5)+0xd0ull), 16));
    XST((R(0)+0x4cull), x1_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0xe0ull), 16));
    XST((R(0)+0x5cull), x0_, 16);
    goto L_1818f86;
L_1818f86:
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1818f8aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1818300; }
    goto L_1818f90;
L_1818f90:
    R(2) = LD64((R(5)+0x10ull));
    x_XORPS(&x2_, x2_);
    x6_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    goto L_1818f9c;
L_1818f9c:
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    x11_ = XLDS(0x1d1dbb0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x7_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    R(13) = LD64((R(5)+0x8ull));
    R(0) = LD64((R(5)+0x68ull));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(8));
    goto L_1818fbd;
L_1818fbd:
    R(1) = (uint32_t)(LD32((R(5)+0xfffffffffffffffcull)));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x9_ = XLD((R(5)+0xc0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    R(12) = (uint32_t)(0x0ull);
    ST64((R(5)+0x10ull), R(2));
    ST64((R(5)+0x68ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(13)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1818fe7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1817610; }
    goto L_1818fed;
L_1818fed:
    x14_ = XLDS((R(4)+0x450ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x13_ = XLDS((R(4)+0x460ull), 16);
    x12_ = XLDS((R(4)+0x470ull), 16);
    x10_ = XLDS((R(4)+0x490ull), 16);
    x8_ = XLDS((R(4)+0x4b0ull), 16);
    R(15) = LDS64((R(4)+0x4e0ull));
    R(14) = LDS64((R(4)+0x4e8ull));
    R(6) = LDS64((R(4)+0x530ull));
    goto L_181903a;
L_1819037:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_181903a;
L_181903a:
    R(1) = LD64((R(5)+0x330ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1819049ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x4f0ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff50ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
